#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define IGDJOPOJKDO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6A750)
#define IGDJOPOJKDO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBD63540)
#define IGDJOPOJKDO_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xBD64290)
#define IGDJOPOJKDO_EAJLHLEHALG_OFFSET UNITYSDK_OFFSET(0xBD6A0A0)
#define IGDJOPOJKDO_OMMGINEECHA_OFFSET UNITYSDK_OFFSET(0xBD635D0)
#define IGDJOPOJKDO_JKJKBKLEGNL_OFFSET UNITYSDK_OFFSET(0xBD642E0)
#define IGDJOPOJKDO_OCIMHAIMNEP_OFFSET UNITYSDK_OFFSET(0xBD6A450)
#define IGDJOPOJKDO_OJDOOHBJGLB_OFFSET UNITYSDK_OFFSET(0xBD6A150)
#define IGDJOPOJKDO_CJHIDNDOBNJ_OFFSET UNITYSDK_OFFSET(0xBD63C90)
#define IGDJOPOJKDO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBD6A0E0)

namespace offsets {
struct IGDJOPOJKDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73551u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKFOGINOJAB = 0x18u;
    static constexpr ::std::size_t kField_ACACAMHFFJM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6A750u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBD63540u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xBD64290u;
    static constexpr ::std::uintptr_t kRva_EAJLHLEHALG = 0xBD6A0A0u;
    static constexpr ::std::uintptr_t kRva_OMMGINEECHA = 0xBD635D0u;
    static constexpr ::std::uintptr_t kRva_JKJKBKLEGNL = 0xBD642E0u;
    static constexpr ::std::uintptr_t kRva_OCIMHAIMNEP = 0xBD6A450u;
    static constexpr ::std::uintptr_t kRva_OJDOOHBJGLB = 0xBD6A150u;
    static constexpr ::std::uintptr_t kRva_CJHIDNDOBNJ = 0xBD63C90u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBD6A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGDJOPOJKDO_TypeDefinitionIndex = 73551u;
#pragma pack(push, 1)
class IGDJOPOJKDO : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppArray<::System::Single>* LKFOGINOJAB; // 0x18
    ::Il2CppArray<::RPG::Client::MonoDBBridgeControl*>* ACACAMHFFJM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBD63540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xBD64290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAJLHLEHALG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAJLHLEHALG { static constexpr ::std::uintptr_t rva = 0xBD6A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJLHLEHALG"; using Fn = Fn_EAJLHLEHALG; };
    ::System::Void EAJLHLEHALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_EAJLHLEHALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_EAJLHLEHALG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMMGINEECHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMMGINEECHA { static constexpr ::std::uintptr_t rva = 0xBD635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMGINEECHA"; using Fn = Fn_OMMGINEECHA; };
    ::System::Void OMMGINEECHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_OMMGINEECHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_OMMGINEECHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKJKBKLEGNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKJKBKLEGNL { static constexpr ::std::uintptr_t rva = 0xBD642E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJKBKLEGNL"; using Fn = Fn_JKJKBKLEGNL; };
    ::System::Void JKJKBKLEGNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_JKJKBKLEGNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_JKJKBKLEGNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIMHAIMNEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCIMHAIMNEP { static constexpr ::std::uintptr_t rva = 0xBD6A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIMHAIMNEP"; using Fn = Fn_OCIMHAIMNEP; };
    ::System::Void OCIMHAIMNEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_OCIMHAIMNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_OCIMHAIMNEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJDOOHBJGLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJDOOHBJGLB { static constexpr ::std::uintptr_t rva = 0xBD6A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDOOHBJGLB"; using Fn = Fn_OJDOOHBJGLB; };
    ::System::Void OJDOOHBJGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_OJDOOHBJGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_OJDOOHBJGLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHIDNDOBNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJHIDNDOBNJ { static constexpr ::std::uintptr_t rva = 0xBD63C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHIDNDOBNJ"; using Fn = Fn_CJHIDNDOBNJ; };
    ::System::Void CJHIDNDOBNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_CJHIDNDOBNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_CJHIDNDOBNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoDBBridgeManager* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBD6A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoDBBridgeManager* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDJOPOJKDO_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoDBBridgeManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDJOPOJKDO_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGDJOPOJKDO) == 0x28, "IGDJOPOJKDO size mismatch");
static_assert(offsetof(IGDJOPOJKDO, LKFOGINOJAB) == 0x18, "IGDJOPOJKDO.LKFOGINOJAB offset mismatch");
static_assert(offsetof(IGDJOPOJKDO, ACACAMHFFJM) == 0x20, "IGDJOPOJKDO.ACACAMHFFJM offset mismatch");
UNITYSDK_DIAG_POP
