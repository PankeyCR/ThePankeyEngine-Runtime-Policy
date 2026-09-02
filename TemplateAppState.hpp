
#pragma once

#if defined(pankey_Log) && (defined(TemplateAppState_Log) || defined(pankey_Global_Log) || defined(pankey_Runtime_Policy_Log))
	#include "Logger_status.hpp"
	#define TemplateAppStateLog(status,method,mns) pankey_Log(status,"TemplateAppState",method,mns)
#else
	#define TemplateAppStateLog(status,method,mns)
#endif

namespace pankey{

	namespace Runtime{

		namespace Policy{

			template<typename Policy, class A, class... Args>
			class TemplateAppState{
				public:

					using STATE_TYPE = typename Policy::STATE_TYPE;

					using INITIALIZEMODEL_TYPE = typename Policy::INITIALIZEMODEL_TYPE;
					using UPDATEMODEL_TYPE = typename Policy::UPDATEMODEL_TYPE;

					STATE_TYPE m_state;
					
					void initialize(A& a_app){
						TemplateAppStateLog(pankey_Log_StartMethod, "initialize", "");
						initializeState(INITIALIZEMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app);
						TemplateAppStateLog(pankey_Log_EndMethod, "initialize", "");
					}
					
					void update(A& a_app, Args... a_values){
						TemplateAppStateLog(pankey_Log_StartMethod, "update", "");
						updateState(UPDATEMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app, a_values...);
						TemplateAppStateLog(pankey_Log_EndMethod, "update", "");
					}

			};

		}

	}

}