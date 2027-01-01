#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CONDITIONALACTIVATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDE71B20)
#define RPG_CLIENT_CONDITIONALACTIVATOR_START_OFFSET UNITYSDK_OFFSET(0xDE71530)
#define RPG_CLIENT_CONDITIONALACTIVATOR_KEHABKAPAGH_OFFSET UNITYSDK_OFFSET(0xDE71610)
#define RPG_CLIENT_CONDITIONALACTIVATOR_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDE71580)
#define RPG_CLIENT_CONDITIONALACTIVATOR_OBPMIDIEPCB_OFFSET UNITYSDK_OFFSET(0xDE71760)
#define RPG_CLIENT_CONDITIONALACTIVATOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDE71AD0)
#define RPG_CLIENT_CONDITIONALACTIVATOR_WAITSTATESWITCH_B_3_0_OFFSET UNITYSDK_OFFSET(0xDE71B80)

namespace RPG::Client {
namespace offsets {
struct ConditionalActivator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDs = 0x18u;
    static constexpr ::std::size_t kField_DMEOPMGBAGL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE71B20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDE71530u;
    static constexpr ::std::uintptr_t kRva_KEHABKAPAGH = 0xDE71610u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDE71580u;
    static constexpr ::std::uintptr_t kRva_OBPMIDIEPCB = 0xDE71760u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDE71AD0u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitStateSwitch_b_u_3_0 = 0xDE71B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionalActivator_TypeDefinitionIndex = 75774u;
#pragma pack(push, 1)
class ConditionalActivator : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::System::UInt32>* UnlockIDs; // 0x18
    ::RPG::Client::ConditionCheckerHandle* DMEOPMGBAGL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE71B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDE71530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEHABKAPAGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEHABKAPAGH { static constexpr ::std::uintptr_t rva = 0xDE71610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEHABKAPAGH"; using Fn = Fn_KEHABKAPAGH; };
    ::System::Boolean KEHABKAPAGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_KEHABKAPAGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_KEHABKAPAGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDE71580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPMIDIEPCB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBPMIDIEPCB { static constexpr ::std::uintptr_t rva = 0xDE71760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPMIDIEPCB"; using Fn = Fn_OBPMIDIEPCB; };
    ::System::Void OBPMIDIEPCB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_OBPMIDIEPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_OBPMIDIEPCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDE71AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitStateSwitch_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitStateSwitch_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDE71B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitStateSwitch>b__3_0"; using Fn = Fn_u_u_WaitStateSwitch_b_u_3_0; };
    ::System::Void u_u_WaitStateSwitch_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONALACTIVATOR_WAITSTATESWITCH_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONALACTIVATOR_WAITSTATESWITCH_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionalActivator) == 0x28, "ConditionalActivator size mismatch");
static_assert(offsetof(ConditionalActivator, UnlockIDs) == 0x18, "ConditionalActivator.UnlockIDs offset mismatch");
static_assert(offsetof(ConditionalActivator, DMEOPMGBAGL) == 0x20, "ConditionalActivator.DMEOPMGBAGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
