#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB5FD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB5B40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB5B80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAB5BE0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftUnlockConditionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x28u;
    static constexpr ::std::size_t kField_m_StateUnlocked = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB5FD0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEAB5B40u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEAB5B80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEAB5BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftUnlockConditionControl_TypeDefinitionIndex = 84752u;
#pragma pack(push, 1)
class MechCraftUnlockConditionControl : public ::UnityEngine::MonoBehaviour {
public:
    ::AHDANEIIJML* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftUnlockConditionControlBinder* m_Binder; // 0x20
    ::System::String* m_StateLocked; // 0x28
    ::System::String* m_StateUnlocked; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::AHDANEIIJML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEAB5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::AHDANEIIJML* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHDANEIIJML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::AHDANEIIJML*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEAB5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::AHDANEIIJML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHDANEIIJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::AHDANEIIJML*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEAB5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::AHDANEIIJML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHDANEIIJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTUNLOCKCONDITIONCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftUnlockConditionControl) == 0x38, "MechCraftUnlockConditionControl size mismatch");
static_assert(offsetof(MechCraftUnlockConditionControl, LFGMLJCCPCH) == 0x18, "MechCraftUnlockConditionControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftUnlockConditionControl, m_Binder) == 0x20, "MechCraftUnlockConditionControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftUnlockConditionControl, m_StateLocked) == 0x28, "MechCraftUnlockConditionControl.m_StateLocked offset mismatch");
static_assert(offsetof(MechCraftUnlockConditionControl, m_StateUnlocked) == 0x30, "MechCraftUnlockConditionControl.m_StateUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
