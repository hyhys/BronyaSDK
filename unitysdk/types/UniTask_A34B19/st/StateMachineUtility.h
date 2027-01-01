#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_STATEMACHINEUTILITY_GETSTATE_OFFSET UNITYSDK_OFFSET(0x212C1230)

namespace Cysharp::Threading::Tasks::CompilerServices {
namespace offsets {
struct StateMachineUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetState = 0x212C1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateMachineUtility_TypeDefinitionIndex = 40296u;
#pragma pack(push, 1)
class StateMachineUtility : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::CompilerServices::StateMachineUtility__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetState = ::System::Int32 (*)(::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x212C1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    static ::System::Int32 GetState(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_STATEMACHINEUTILITY_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_STATEMACHINEUTILITY_GETSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateMachineUtility) == 0x10, "StateMachineUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::CompilerServices
