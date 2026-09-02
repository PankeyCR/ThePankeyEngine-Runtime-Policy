
#pragma once

#if defined(pankey_Log) && (defined(PolicyStateManager_Log) || defined(pankey_Global_Log) || defined(pankey_Runtime_Policy_Log))
	#include "Logger_status.hpp"
	#define PolicyStateManagerLog(status,method,mns) pankey_Log(status,"PolicyStateManager",method,mns)
#else
	#define PolicyStateManagerLog(status,method,mns)
#endif

namespace pankey{

	namespace Runtime{

		namespace Policy{
		
			template< typename A, typename... P >
			struct PolicyStateManager: public P::template BASESTATE_TYPE<P, A>... {

				template<typename Policy>
				using BaseState = typename Policy::template BASESTATE_TYPE<Policy,A>;

				void initialize(A& a_app) {
					PolicyStateManagerLog(pankey_Log_StartMethod, "initialize", "");
					int dummy[] = {
						(static_cast<BaseState<P>&>(*this).initialize(a_app), 0)...
					};
					(void)dummy;
					PolicyStateManagerLog(pankey_Log_EndMethod, "initialize", "");
				}

				void update(A& a_app) {
					PolicyStateManagerLog(pankey_Log_StartMethod, "update", "");
					int dummy[] = {
						(static_cast<BaseState<P>&>(*this).update(a_app), 0)...
					};
					(void)dummy;
					PolicyStateManagerLog(pankey_Log_EndMethod, "update", "");
				}
				
				template<class SP>
				typename SP::STATE_TYPE& get(){
					auto& i_state = static_cast<BaseState<SP>&>(*this);
					return static_cast<typename SP::STATE_TYPE&>(i_state.m_state);
				}
			};

		}
	}
}
	

