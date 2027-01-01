#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/ALKHIHHGNKG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIDRAGREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xF801FB0)
#define RPG_CLIENT_UIDRAGREGION_GET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0xF801620)
#define RPG_CLIENT_UIDRAGREGION_SET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0xF801630)
#define RPG_CLIENT_UIDRAGREGION_ADD_ENTERED_OFFSET UNITYSDK_OFFSET(0xF801640)
#define RPG_CLIENT_UIDRAGREGION_REMOVE_ENTERED_OFFSET UNITYSDK_OFFSET(0xF8016A0)
#define RPG_CLIENT_UIDRAGREGION_ADD_EXITED_OFFSET UNITYSDK_OFFSET(0xF801700)
#define RPG_CLIENT_UIDRAGREGION_REMOVE_EXITED_OFFSET UNITYSDK_OFFSET(0xF801760)
#define RPG_CLIENT_UIDRAGREGION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8017C0)
#define RPG_CLIENT_UIDRAGREGION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF801830)
#define RPG_CLIENT_UIDRAGREGION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF801AC0)
#define RPG_CLIENT_UIDRAGREGION_MEJJMICFKCF_OFFSET UNITYSDK_OFFSET(0xF801D60)
#define RPG_CLIENT_UIDRAGREGION_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0xF801F10)
#define RPG_CLIENT_UIDRAGREGION_BJILDLBDGHD_OFFSET UNITYSDK_OFFSET(0xF801CE0)

namespace RPG::Client {
namespace offsets {
struct UIDragRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76406u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInside_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Entered = 0x20u;
    static constexpr ::std::size_t kField_Exited = 0x28u;
    static constexpr ::std::size_t kField_OAMCDOCACHG = 0x30u;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF801FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsInside = 0xF801620u;
    static constexpr ::std::uintptr_t kRva_set_IsInside = 0xF801630u;
    static constexpr ::std::uintptr_t kRva_add_Entered = 0xF801640u;
    static constexpr ::std::uintptr_t kRva_remove_Entered = 0xF8016A0u;
    static constexpr ::std::uintptr_t kRva_add_Exited = 0xF801700u;
    static constexpr ::std::uintptr_t kRva_remove_Exited = 0xF801760u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8017C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF801830u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF801AC0u;
    static constexpr ::std::uintptr_t kRva_MEJJMICFKCF = 0xF801D60u;
    static constexpr ::std::uintptr_t kRva_HJFABBKGBFG = 0xF801F10u;
    static constexpr ::std::uintptr_t kRva_BJILDLBDGHD = 0xF801CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragRegion_TypeDefinitionIndex = 76406u;
#pragma pack(push, 1)
class UIDragRegion : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsInside_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::Action* Entered; // 0x20
    ::System::Action* Exited; // 0x28
    ::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x30
    ::UnityEngine::RectTransform* JAKMENOCECF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF801FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInside = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInside { static constexpr ::std::uintptr_t rva = 0xF801620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInside"; using Fn = Fn_get_IsInside; };
    ::System::Boolean get_IsInside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_GET_ISINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_GET_ISINSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInside = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInside { static constexpr ::std::uintptr_t rva = 0xF801630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInside"; using Fn = Fn_set_IsInside; };
    ::System::Void set_IsInside(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_SET_ISINSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_SET_ISINSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Entered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Entered { static constexpr ::std::uintptr_t rva = 0xF801640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Entered"; using Fn = Fn_add_Entered; };
    ::System::Void add_Entered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_ADD_ENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_ADD_ENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Entered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Entered { static constexpr ::std::uintptr_t rva = 0xF8016A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Entered"; using Fn = Fn_remove_Entered; };
    ::System::Void remove_Entered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_REMOVE_ENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_REMOVE_ENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Exited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Exited { static constexpr ::std::uintptr_t rva = 0xF801700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Exited"; using Fn = Fn_add_Exited; };
    ::System::Void add_Exited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_ADD_EXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_ADD_EXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Exited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Exited { static constexpr ::std::uintptr_t rva = 0xF801760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Exited"; using Fn = Fn_remove_Exited; };
    ::System::Void remove_Exited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_REMOVE_EXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_REMOVE_EXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8017C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF801830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF801AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJJMICFKCF = ::System::Void (*)(void*, ::ALKHIHHGNKG, const ::MethodInfo*);
    struct Hook_MEJJMICFKCF { static constexpr ::std::uintptr_t rva = 0xF801D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJJMICFKCF"; using Fn = Fn_MEJJMICFKCF; };
    ::System::Void MEJJMICFKCF(::ALKHIHHGNKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_MEJJMICFKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALKHIHHGNKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_MEJJMICFKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJFABBKGBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJFABBKGBFG { static constexpr ::std::uintptr_t rva = 0xF801F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFABBKGBFG"; using Fn = Fn_HJFABBKGBFG; };
    ::System::Void HJFABBKGBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_HJFABBKGBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_HJFABBKGBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJILDLBDGHD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJILDLBDGHD { static constexpr ::std::uintptr_t rva = 0xF801CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJILDLBDGHD"; using Fn = Fn_BJILDLBDGHD; };
    ::System::Void BJILDLBDGHD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGREGION_BJILDLBDGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGREGION_BJILDLBDGHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragRegion) == 0x40, "UIDragRegion size mismatch");
static_assert(offsetof(UIDragRegion, m_IsInside_k_u_BackingField) == 0x18, "UIDragRegion.m_IsInside_k_u_BackingField offset mismatch");
static_assert(offsetof(UIDragRegion, Entered) == 0x20, "UIDragRegion.Entered offset mismatch");
static_assert(offsetof(UIDragRegion, Exited) == 0x28, "UIDragRegion.Exited offset mismatch");
static_assert(offsetof(UIDragRegion, OAMCDOCACHG) == 0x30, "UIDragRegion.OAMCDOCACHG offset mismatch");
static_assert(offsetof(UIDragRegion, JAKMENOCECF) == 0x38, "UIDragRegion.JAKMENOCECF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
