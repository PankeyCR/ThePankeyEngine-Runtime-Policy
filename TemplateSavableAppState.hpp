
#pragma once

#if defined(pankey_Log) && (defined(TemplateSavableAppState_Log) || defined(pankey_Global_Log) || defined(pankey_Runtime_Policy_Log))
	#include "Logger_status.hpp"
	#define TemplateSavableAppStateLog(status,method,mns) pankey_Log(status,"TemplateSavableAppState",method,mns)
#else
	#define TemplateSavableAppStateLog(status,method,mns)
#endif

namespace pankey{

	namespace Runtime{

		namespace Policy{

			template<typename Policy, class A>
			class TemplateSavableAppState{
				public:

					using APP_TYPE = A;

					using STATE_TYPE = typename Policy::STATE_TYPE;

					using INITIALIZEMODEL_TYPE = typename Policy::INITIALIZEMODEL_TYPE;
					using UPDATEMODEL_TYPE = typename Policy::UPDATEMODEL_TYPE;

					using WRITEMODEL_TYPE = typename Policy::WRITEMODEL_TYPE;
					using EXPORTER_TYPE = typename Policy::EXPORTER_TYPE;

					using READMODEL_TYPE = typename Policy::READMODEL_TYPE;
					using IMPORTER_TYPE = typename Policy::IMPORTER_TYPE;

					STATE_TYPE m_state;
					
					void initialize(APP_TYPE& a_app){
						TemplateSavableAppStateLog(pankey_Log_StartMethod, "initialize", "");
						initializeState(INITIALIZEMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app);
						TemplateSavableAppStateLog(pankey_Log_EndMethod, "initialize", "");
					}
					
					void update(APP_TYPE& a_app){
						TemplateSavableAppStateLog(pankey_Log_StartMethod, "update", "");
						updateState(UPDATEMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app);
						TemplateSavableAppStateLog(pankey_Log_EndMethod, "update", "");
					}
					
					void write(APP_TYPE& a_app, EXPORTER_TYPE& a_exporter){
						TemplateSavableAppStateLog(pankey_Log_StartMethod, "update", "");
						writeState(WRITEMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app, a_exporter);
						TemplateSavableAppStateLog(pankey_Log_EndMethod, "update", "");
					}
					
					void read(APP_TYPE& a_app, IMPORTER_TYPE& a_importer){
						TemplateSavableAppStateLog(pankey_Log_StartMethod, "update", "");
						readState(READMODEL_TYPE(), static_cast<STATE_TYPE&>(m_state), a_app, a_importer);
						TemplateSavableAppStateLog(pankey_Log_EndMethod, "update", "");
					}

			};

		}
	}
}

