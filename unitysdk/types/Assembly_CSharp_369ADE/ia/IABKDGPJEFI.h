#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANACIPLIMDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IABKDGPJEFI_CTOR_OFFSET UNITYSDK_OFFSET(0x178EA810)
#define IABKDGPJEFI_OKEHOHPFJGC_OFFSET UNITYSDK_OFFSET(0x178E99C0)
#define IABKDGPJEFI_OCFKCJMKJII_OFFSET UNITYSDK_OFFSET(0x178E9A30)
#define IABKDGPJEFI_JNMEGHCLKGL_OFFSET UNITYSDK_OFFSET(0x178E9B10)
#define IABKDGPJEFI_BIMHJBMOOAA_OFFSET UNITYSDK_OFFSET(0x178E9D70)
#define IABKDGPJEFI_HCFPNOLMHKK_OFFSET UNITYSDK_OFFSET(0x178E9F80)
#define IABKDGPJEFI_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x178EA090)
#define IABKDGPJEFI_JHOFAJPNGJK_OFFSET UNITYSDK_OFFSET(0x178EA140)
#define IABKDGPJEFI_GBPGLOGLDKB_OFFSET UNITYSDK_OFFSET(0x178EA1E0)
#define IABKDGPJEFI_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x178EA2C0)
#define IABKDGPJEFI_FNOLADGMENA_OFFSET UNITYSDK_OFFSET(0x178EA3F0)
#define IABKDGPJEFI_LKCLMJKHDAO_OFFSET UNITYSDK_OFFSET(0x178EA470)
#define IABKDGPJEFI_AGPHBLGBODG_OFFSET UNITYSDK_OFFSET(0x178EA5F0)
#define IABKDGPJEFI_PMGAIODGIIA_OFFSET UNITYSDK_OFFSET(0x178EA730)
#define IABKDGPJEFI_JMEGMOMICHD_OFFSET UNITYSDK_OFFSET(0x178EA7C0)

namespace offsets {
struct IABKDGPJEFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84849u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHOIDIDFFMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EA810u;
    static constexpr ::std::uintptr_t kRva_OKEHOHPFJGC = 0x178E99C0u;
    static constexpr int kSlot_OKEHOHPFJGC = 4;
    static constexpr ::std::uintptr_t kRva_OCFKCJMKJII = 0x178E9A30u;
    static constexpr int kSlot_OCFKCJMKJII = 5;
    static constexpr ::std::uintptr_t kRva_JNMEGHCLKGL = 0x178E9B10u;
    static constexpr int kSlot_JNMEGHCLKGL = 6;
    static constexpr ::std::uintptr_t kRva_BIMHJBMOOAA = 0x178E9D70u;
    static constexpr int kSlot_BIMHJBMOOAA = 7;
    static constexpr ::std::uintptr_t kRva_HCFPNOLMHKK = 0x178E9F80u;
    static constexpr int kSlot_HCFPNOLMHKK = 8;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x178EA090u;
    static constexpr int kSlot_PAFCMAMJENB = 9;
    static constexpr ::std::uintptr_t kRva_JHOFAJPNGJK = 0x178EA140u;
    static constexpr int kSlot_JHOFAJPNGJK = 10;
    static constexpr ::std::uintptr_t kRva_GBPGLOGLDKB = 0x178EA1E0u;
    static constexpr int kSlot_GBPGLOGLDKB = 11;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x178EA2C0u;
    static constexpr int kSlot_NHPDCPKMNAM = 12;
    static constexpr ::std::uintptr_t kRva_FNOLADGMENA = 0x178EA3F0u;
    static constexpr int kSlot_FNOLADGMENA = 13;
    static constexpr ::std::uintptr_t kRva_LKCLMJKHDAO = 0x178EA470u;
    static constexpr int kSlot_LKCLMJKHDAO = 14;
    static constexpr ::std::uintptr_t kRva_AGPHBLGBODG = 0x178EA5F0u;
    static constexpr int kSlot_AGPHBLGBODG = 15;
    static constexpr ::std::uintptr_t kRva_PMGAIODGIIA = 0x178EA730u;
    static constexpr int kSlot_PMGAIODGIIA = 16;
    static constexpr ::std::uintptr_t kRva_JMEGMOMICHD = 0x178EA7C0u;
    static constexpr int kSlot_JMEGMOMICHD = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABKDGPJEFI_TypeDefinitionIndex = 84849u;
#pragma pack(push, 1)
class IABKDGPJEFI : public ::Il2CppObject {
public:
    using DDEKAJAJHGA = ::IABKDGPJEFI__DDEKAJAJHGA;
    using MNMDAHMFCOI = ::IABKDGPJEFI__MNMDAHMFCOI;
    ::ANACIPLIMDE FHOIDIDFFMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKEHOHPFJGC = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKEHOHPFJGC { static constexpr ::std::uintptr_t rva = 0x178E99C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKEHOHPFJGC"; using Fn = Fn_OKEHOHPFJGC; };
    ::RPG::GameCore::GameEntity* OKEHOHPFJGC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_OKEHOHPFJGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_OKEHOHPFJGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_OKEHOHPFJGC(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OCFKCJMKJII = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OCFKCJMKJII { static constexpr ::std::uintptr_t rva = 0x178E9A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OCFKCJMKJII"; using Fn = Fn_OCFKCJMKJII; };
    ::System::Boolean OCFKCJMKJII(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_OCFKCJMKJII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_OCFKCJMKJII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OCFKCJMKJII(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JNMEGHCLKGL = ::System::IDisposable* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNMEGHCLKGL { static constexpr ::std::uintptr_t rva = 0x178E9B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JNMEGHCLKGL"; using Fn = Fn_JNMEGHCLKGL; };
    ::System::IDisposable* JNMEGHCLKGL(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_JNMEGHCLKGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_JNMEGHCLKGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_JNMEGHCLKGL(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_BIMHJBMOOAA = ::System::IDisposable* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIMHJBMOOAA { static constexpr ::std::uintptr_t rva = 0x178E9D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BIMHJBMOOAA"; using Fn = Fn_BIMHJBMOOAA; };
    ::System::IDisposable* BIMHJBMOOAA(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_BIMHJBMOOAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_BIMHJBMOOAA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_BIMHJBMOOAA(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_HCFPNOLMHKK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_HCFPNOLMHKK { static constexpr ::std::uintptr_t rva = 0x178E9F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HCFPNOLMHKK"; using Fn = Fn_HCFPNOLMHKK; };
    ::System::Void HCFPNOLMHKK(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_HCFPNOLMHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_HCFPNOLMHKK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HCFPNOLMHKK(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x178EA090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAFCMAMJENB(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_JHOFAJPNGJK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JHOFAJPNGJK { static constexpr ::std::uintptr_t rva = 0x178EA140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JHOFAJPNGJK"; using Fn = Fn_JHOFAJPNGJK; };
    ::System::Void JHOFAJPNGJK(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_JHOFAJPNGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_JHOFAJPNGJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JHOFAJPNGJK(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GBPGLOGLDKB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GBPGLOGLDKB { static constexpr ::std::uintptr_t rva = 0x178EA1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GBPGLOGLDKB"; using Fn = Fn_GBPGLOGLDKB; };
    ::System::Void GBPGLOGLDKB(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_GBPGLOGLDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_GBPGLOGLDKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GBPGLOGLDKB(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x178EA2C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NHPDCPKMNAM(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_FNOLADGMENA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNOLADGMENA { static constexpr ::std::uintptr_t rva = 0x178EA3F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNOLADGMENA"; using Fn = Fn_FNOLADGMENA; };
    ::System::Void FNOLADGMENA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_FNOLADGMENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_FNOLADGMENA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FNOLADGMENA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_LKCLMJKHDAO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKCLMJKHDAO { static constexpr ::std::uintptr_t rva = 0x178EA470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LKCLMJKHDAO"; using Fn = Fn_LKCLMJKHDAO; };
    ::System::Void LKCLMJKHDAO(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_LKCLMJKHDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_LKCLMJKHDAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LKCLMJKHDAO(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_AGPHBLGBODG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGPHBLGBODG { static constexpr ::std::uintptr_t rva = 0x178EA5F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AGPHBLGBODG"; using Fn = Fn_AGPHBLGBODG; };
    ::System::Void AGPHBLGBODG(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_AGPHBLGBODG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_AGPHBLGBODG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AGPHBLGBODG(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_PMGAIODGIIA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_PMGAIODGIIA { static constexpr ::std::uintptr_t rva = 0x178EA730u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PMGAIODGIIA"; using Fn = Fn_PMGAIODGIIA; };
    ::System::Void PMGAIODGIIA(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_PMGAIODGIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_PMGAIODGIIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PMGAIODGIIA(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_JMEGMOMICHD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_JMEGMOMICHD { static constexpr ::std::uintptr_t rva = 0x178EA7C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JMEGMOMICHD"; using Fn = Fn_JMEGMOMICHD; };
    ::System::Void JMEGMOMICHD(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_JMEGMOMICHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_JMEGMOMICHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JMEGMOMICHD(::RPG::GameCore::GameEntity* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABKDGPJEFI) == 0x20, "IABKDGPJEFI size mismatch");
static_assert(offsetof(IABKDGPJEFI, FHOIDIDFFMP) == 0x10, "IABKDGPJEFI.FHOIDIDFFMP offset mismatch");
UNITYSDK_DIAG_POP
