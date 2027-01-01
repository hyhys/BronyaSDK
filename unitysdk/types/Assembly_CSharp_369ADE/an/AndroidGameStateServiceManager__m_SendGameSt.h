#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncVoidMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskAwaiter.h"

#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFA440)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xFA450)

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79202u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonClass = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFA440u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0xFA450u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85_TypeDefinitionIndex = 79202u;
#pragma pack(push, 1)
struct AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85 {
    ::SimpleJSON::JSONClass* jsonClass; // 0x0
    ::RPG::Client::GameStateService::AndroidGameStateServiceManager* u_u_4_u_this; // 0x8
    ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder u_u_t_u_builder; // 0x10
    ::System::Runtime::CompilerServices::TaskAwaiter u_u_u_u_1; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFA440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0xFA450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_M_SENDGAMESTATEINFO_D_U_85_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85) == 0x40, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85 size mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85, jsonClass) == 0x0, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85.jsonClass offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85, u_u_4_u_this) == 0x8, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85.u_u_4_u_this offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85, u_u_t_u_builder) == 0x10, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85.u_u_t_u_builder offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85, u_u_u_u_1) == 0x30, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85.u_u_u_u_1 offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85, u_u_1_u_state) == 0x38, "AndroidGameStateServiceManager__m_SendGameStateInfo_d_u_85.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::GameStateService
