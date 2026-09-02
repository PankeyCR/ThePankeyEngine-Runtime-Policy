
#pragma once

#include "TemplateSavableAppState.hpp"

#if defined(pankey_Log) && (defined(EmptyStateModel_Log) || defined(pankey_Global_Log) || defined(pankey_Network_Log))
	#include "Logger_status.hpp"
	#define EmptyStateModelLog(status,method,mns) pankey_Log(status,"EmptyStateModel",method,mns)
#else
	#define EmptyStateModelLog(status,method,mns)
#endif

namespace pankey{

	namespace Runtime{

		namespace Policy{
			

			struct EmptyStateModel{
				template<typename P, typename A>
				using BASESTATE_TYPE = TemplateSavableAppState<P, A>;

				using STATE_TYPE = int;
				
				using INITIALIZEMODEL_TYPE = EmptyStateModel;
				using UPDATEMODEL_TYPE = EmptyStateModel;

				using WRITEMODEL_TYPE = EmptyStateModel;
				using EXPORTER_TYPE = EmptyStateModel;

				using READMODEL_TYPE = EmptyStateModel;
				using IMPORTER_TYPE = EmptyStateModel;
			};

			template<class S, class A>
			void initializeState(EmptyStateModel a_model, S& a_state, A& a_ip){}

			template<class S, class A, class... Args>
			void updateState(EmptyStateModel a_model, S& a_state, A& a_app, Args... a_values){}

			template<class S, class A, class E>
			void writeState(EmptyStateModel a_model, S& a_state, A& a_ip, E& a_exporter){}

			template<class S, class A, class I>
			void readState(EmptyStateModel a_model, S& a_state, A& a_ip, I& a_importer){}

		}

	}

}