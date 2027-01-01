#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define KGKAHEAENAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC372A60)
#define KGKAHEAENAI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC372AA0)
#define KGKAHEAENAI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC371D90)
#define KGKAHEAENAI_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC371E00)
#define KGKAHEAENAI_AODAHAFDMKM_OFFSET UNITYSDK_OFFSET(0xC3720B0)
#define KGKAHEAENAI_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC372110)
#define KGKAHEAENAI_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xC372150)
#define KGKAHEAENAI_TICK_OFFSET UNITYSDK_OFFSET(0xC372350)
#define KGKAHEAENAI_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xC371E50)
#define KGKAHEAENAI_OCIHINMJMBE_OFFSET UNITYSDK_OFFSET(0xC3723B0)
#define KGKAHEAENAI_LCKCGFBGBMN_OFFSET UNITYSDK_OFFSET(0xC3721A0)
#define KGKAHEAENAI_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0xC372A20)

namespace offsets {
struct KGKAHEAENAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49427u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAAOPLPBMN = 0x38u;
    static constexpr ::std::size_t kField_LMFMICDLONA = 0x40u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x48u;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0x50u;
    static constexpr ::std::size_t kField_CHGCLHODPDC = 0x58u;
    static constexpr ::std::size_t kField_IOFGBBIMKJN = 0x68u;
    static constexpr ::std::uint32_t kStatic_MBIMFOFDJEB = 0x9B70u;
    static constexpr ::std::uint32_t kStatic_HINLHNAPEGA = 0x9B74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC372A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC372AA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC371D90u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xC371E00u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_AODAHAFDMKM = 0xC3720B0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC372110u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xC372150u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC372350u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xC371E50u;
    static constexpr ::std::uintptr_t kRva_OCIHINMJMBE = 0xC3723B0u;
    static constexpr ::std::uintptr_t kRva_LCKCGFBGBMN = 0xC3721A0u;
    static constexpr ::std::uintptr_t kRva_PNIEFOONFOP = 0xC372A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGKAHEAENAI_TypeDefinitionIndex = 49427u;
#pragma pack(push, 1)
class KGKAHEAENAI : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* NKAAOPLPBMN; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* LMFMICDLONA; // 0x40
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x48
    ::UnityEngine::RectTransform* JAKMENOCECF; // 0x50
    ::UnityEngine::Vector4 CHGCLHODPDC; // 0x58
    ::UnityEngine::Rect IOFGBBIMKJN; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MBIMFOFDJEB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KGKAHEAENAI_TypeDefinitionIndex, 0x9B70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HINLHNAPEGA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KGKAHEAENAI_TypeDefinitionIndex, 0x9B74u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC372A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC372AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC371D90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xC371E00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AODAHAFDMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AODAHAFDMKM { static constexpr ::std::uintptr_t rva = 0xC3720B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODAHAFDMKM"; using Fn = Fn_AODAHAFDMKM; };
    ::System::Void AODAHAFDMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_AODAHAFDMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_AODAHAFDMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC372110u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xC372150u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC372350u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xC371E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIHINMJMBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCIHINMJMBE { static constexpr ::std::uintptr_t rva = 0xC3723B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIHINMJMBE"; using Fn = Fn_OCIHINMJMBE; };
    ::System::Void OCIHINMJMBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_OCIHINMJMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_OCIHINMJMBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCGFBGBMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCGFBGBMN { static constexpr ::std::uintptr_t rva = 0xC3721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCGFBGBMN"; using Fn = Fn_LCKCGFBGBMN; };
    ::System::Void LCKCGFBGBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_LCKCGFBGBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_LCKCGFBGBMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIEFOONFOP = ::RPG::Client::UIParticleClippable* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIEFOONFOP { static constexpr ::std::uintptr_t rva = 0xC372A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIEFOONFOP"; using Fn = Fn_PNIEFOONFOP; };
    ::RPG::Client::UIParticleClippable* PNIEFOONFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKAHEAENAI_PNIEFOONFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIParticleClippable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKAHEAENAI_PNIEFOONFOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGKAHEAENAI) == 0x78, "KGKAHEAENAI size mismatch");
static_assert(offsetof(KGKAHEAENAI, NKAAOPLPBMN) == 0x38, "KGKAHEAENAI.NKAAOPLPBMN offset mismatch");
static_assert(offsetof(KGKAHEAENAI, LMFMICDLONA) == 0x40, "KGKAHEAENAI.LMFMICDLONA offset mismatch");
static_assert(offsetof(KGKAHEAENAI, MOECGMPCECP) == 0x48, "KGKAHEAENAI.MOECGMPCECP offset mismatch");
static_assert(offsetof(KGKAHEAENAI, JAKMENOCECF) == 0x50, "KGKAHEAENAI.JAKMENOCECF offset mismatch");
static_assert(offsetof(KGKAHEAENAI, CHGCLHODPDC) == 0x58, "KGKAHEAENAI.CHGCLHODPDC offset mismatch");
static_assert(offsetof(KGKAHEAENAI, IOFGBBIMKJN) == 0x68, "KGKAHEAENAI.IOFGBBIMKJN offset mismatch");
UNITYSDK_DIAG_POP
