#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPMNBIGNDMO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define BJMIEJPKBPA_CTOR_OFFSET UNITYSDK_OFFSET(0xC80A430)
#define BJMIEJPKBPA_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC809CF0)
#define BJMIEJPKBPA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC809D40)
#define BJMIEJPKBPA_POMAEIJODAB_OFFSET UNITYSDK_OFFSET(0xC80A010)
#define BJMIEJPKBPA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC80A090)
#define BJMIEJPKBPA_EMKKBNIPBCH_OFFSET UNITYSDK_OFFSET(0xC809DA0)
#define BJMIEJPKBPA_KPBOMHKLJMM_OFFSET UNITYSDK_OFFSET(0xC80A1D0)
#define BJMIEJPKBPA_PIJGJLABIFO_OFFSET UNITYSDK_OFFSET(0xC80A120)
#define BJMIEJPKBPA_HLAMABIMDLN_OFFSET UNITYSDK_OFFSET(0xC80A3A0)

namespace offsets {
struct BJMIEJPKBPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74063u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x50u;
    static constexpr ::std::size_t kField_MFHLLHDECAC = 0x58u;
    static constexpr ::std::size_t kField_LDLIFHFJFLJ = 0x60u;
    static constexpr ::std::size_t kField_OFMIHKBOOHH = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80A430u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC809CF0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC809D40u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_POMAEIJODAB = 0xC80A010u;
    static constexpr int kSlot_POMAEIJODAB = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC80A090u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EMKKBNIPBCH = 0xC809DA0u;
    static constexpr ::std::uintptr_t kRva_KPBOMHKLJMM = 0xC80A1D0u;
    static constexpr ::std::uintptr_t kRva_PIJGJLABIFO = 0xC80A120u;
    static constexpr ::std::uintptr_t kRva_HLAMABIMDLN = 0xC80A3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJMIEJPKBPA_TypeDefinitionIndex = 74063u;
#pragma pack(push, 1)
class BJMIEJPKBPA : public ::NPMNBIGNDMO {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x50
    ::UnityEngine::ParticleSystem* MFHLLHDECAC; // 0x58
    ::System::Boolean LDLIFHFJFLJ; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 OFMIHKBOOHH; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC809CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC809D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_POMAEIJODAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POMAEIJODAB { static constexpr ::std::uintptr_t rva = 0xC80A010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "POMAEIJODAB"; using Fn = Fn_POMAEIJODAB; };
    ::System::Void POMAEIJODAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_POMAEIJODAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_POMAEIJODAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POMAEIJODAB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC80A090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EMKKBNIPBCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMKKBNIPBCH { static constexpr ::std::uintptr_t rva = 0xC809DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKKBNIPBCH"; using Fn = Fn_EMKKBNIPBCH; };
    ::System::Void EMKKBNIPBCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_EMKKBNIPBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_EMKKBNIPBCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPBOMHKLJMM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPBOMHKLJMM { static constexpr ::std::uintptr_t rva = 0xC80A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBOMHKLJMM"; using Fn = Fn_KPBOMHKLJMM; };
    ::System::Void KPBOMHKLJMM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_KPBOMHKLJMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_KPBOMHKLJMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIJGJLABIFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIJGJLABIFO { static constexpr ::std::uintptr_t rva = 0xC80A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJGJLABIFO"; using Fn = Fn_PIJGJLABIFO; };
    ::System::Void PIJGJLABIFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_PIJGJLABIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_PIJGJLABIFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLAMABIMDLN = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_HLAMABIMDLN { static constexpr ::std::uintptr_t rva = 0xC80A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAMABIMDLN"; using Fn = Fn_HLAMABIMDLN; };
    ::System::Void HLAMABIMDLN(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMIEJPKBPA_HLAMABIMDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMIEJPKBPA_HLAMABIMDLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJMIEJPKBPA) == 0x68, "BJMIEJPKBPA size mismatch");
static_assert(offsetof(BJMIEJPKBPA, KAKEIDJDNHJ) == 0x50, "BJMIEJPKBPA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BJMIEJPKBPA, MFHLLHDECAC) == 0x58, "BJMIEJPKBPA.MFHLLHDECAC offset mismatch");
static_assert(offsetof(BJMIEJPKBPA, LDLIFHFJFLJ) == 0x60, "BJMIEJPKBPA.LDLIFHFJFLJ offset mismatch");
static_assert(offsetof(BJMIEJPKBPA, OFMIHKBOOHH) == 0x64, "BJMIEJPKBPA.OFMIHKBOOHH offset mismatch");
UNITYSDK_DIAG_POP
