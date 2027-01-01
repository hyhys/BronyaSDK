#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BindInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ELDKEKGOENH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimelineType.h"

#define BEGFNBKEBPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEEFF70)
#define BEGFNBKEBPK_IPMFEOJKEGA_OFFSET UNITYSDK_OFFSET(0xBEEEFC0)
#define BEGFNBKEBPK_DPADCJPDADK_OFFSET UNITYSDK_OFFSET(0xBEEF640)
#define BEGFNBKEBPK_KGOICHFICLG_OFFSET UNITYSDK_OFFSET(0xBEEF8E0)
#define BEGFNBKEBPK_CGGPGFMCDLC_OFFSET UNITYSDK_OFFSET(0xBEEFBD0)
#define BEGFNBKEBPK_FOKMDJHNDIM_OFFSET UNITYSDK_OFFSET(0xBEEFE60)
#define BEGFNBKEBPK_PJKGPFLHDMF_OFFSET UNITYSDK_OFFSET(0xBEEF3C0)
#define BEGFNBKEBPK_MAKLFEOPNMC_OFFSET UNITYSDK_OFFSET(0xBEEF430)
#define BEGFNBKEBPK_GBLLFFCFJED_OFFSET UNITYSDK_OFFSET(0xBEEF550)
#define BEGFNBKEBPK_HCFKFPGIJAK_OFFSET UNITYSDK_OFFSET(0xBEEF5B0)
#define BEGFNBKEBPK_NMGBFGFIMPG_OFFSET UNITYSDK_OFFSET(0xBEEF7D0)

namespace offsets {
struct BEGFNBKEBPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50415u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLELGHBNNMG = 0x18u;
    static constexpr ::std::size_t kField_JKNJMAOECBA = 0x20u;
    static constexpr ::std::size_t kField_MAFFDHHFKEM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEEFF70u;
    static constexpr ::std::uintptr_t kRva_IPMFEOJKEGA = 0xBEEEFC0u;
    static constexpr int kSlot_IPMFEOJKEGA = 5;
    static constexpr ::std::uintptr_t kRva_DPADCJPDADK = 0xBEEF640u;
    static constexpr int kSlot_DPADCJPDADK = 7;
    static constexpr ::std::uintptr_t kRva_KGOICHFICLG = 0xBEEF8E0u;
    static constexpr int kSlot_KGOICHFICLG = 4;
    static constexpr ::std::uintptr_t kRva_CGGPGFMCDLC = 0xBEEFBD0u;
    static constexpr int kSlot_CGGPGFMCDLC = 6;
    static constexpr ::std::uintptr_t kRva_FOKMDJHNDIM = 0xBEEFE60u;
    static constexpr int kSlot_FOKMDJHNDIM = 8;
    static constexpr ::std::uintptr_t kRva_PJKGPFLHDMF = 0xBEEF3C0u;
    static constexpr ::std::uintptr_t kRva_MAKLFEOPNMC = 0xBEEF430u;
    static constexpr ::std::uintptr_t kRva_GBLLFFCFJED = 0xBEEF550u;
    static constexpr ::std::uintptr_t kRva_HCFKFPGIJAK = 0xBEEF5B0u;
    static constexpr ::std::uintptr_t kRva_NMGBFGFIMPG = 0xBEEF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEGFNBKEBPK_TypeDefinitionIndex = 50415u;
#pragma pack(push, 1)
class BEGFNBKEBPK : public ::ELDKEKGOENH {
public:
    ::System::String* DLELGHBNNMG; // 0x18
    ::Il2CppList<::UnityEngine::Animator*>* JKNJMAOECBA; // 0x20
    ::RPG::GameCore::TimelineType MAFFDHHFKEM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEEFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPMFEOJKEGA = ::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_IPMFEOJKEGA { static constexpr ::std::uintptr_t rva = 0xBEEEFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IPMFEOJKEGA"; using Fn = Fn_IPMFEOJKEGA; };
    ::UnityEngine::Object* IPMFEOJKEGA(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_IPMFEOJKEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_IPMFEOJKEGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_IPMFEOJKEGA(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DPADCJPDADK = ::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_DPADCJPDADK { static constexpr ::std::uintptr_t rva = 0xBEEF640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DPADCJPDADK"; using Fn = Fn_DPADCJPDADK; };
    ::System::Void DPADCJPDADK(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_DPADCJPDADK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_DPADCJPDADK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DPADCJPDADK(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KGOICHFICLG = ::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_KGOICHFICLG { static constexpr ::std::uintptr_t rva = 0xBEEF8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KGOICHFICLG"; using Fn = Fn_KGOICHFICLG; };
    ::UnityEngine::Object* KGOICHFICLG(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_KGOICHFICLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_KGOICHFICLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_KGOICHFICLG(::UnityEngine::Transform* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CGGPGFMCDLC = ::System::Void (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CGGPGFMCDLC { static constexpr ::std::uintptr_t rva = 0xBEEFBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CGGPGFMCDLC"; using Fn = Fn_CGGPGFMCDLC; };
    ::System::Void CGGPGFMCDLC(::RPGTools::Timeline::BindInfo a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_CGGPGFMCDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::BindInfo, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_CGGPGFMCDLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CGGPGFMCDLC(::RPGTools::Timeline::BindInfo a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FOKMDJHNDIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKMDJHNDIM { static constexpr ::std::uintptr_t rva = 0xBEEFE60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FOKMDJHNDIM"; using Fn = Fn_FOKMDJHNDIM; };
    ::System::Void FOKMDJHNDIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_FOKMDJHNDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_FOKMDJHNDIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FOKMDJHNDIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PJKGPFLHDMF = ::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveCharacter*, const ::MethodInfo*);
    struct Hook_PJKGPFLHDMF { static constexpr ::std::uintptr_t rva = 0xBEEF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKGPFLHDMF"; using Fn = Fn_PJKGPFLHDMF; };
    ::UnityEngine::Object* PJKGPFLHDMF(::RPGTools::Timeline::ArchiveCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_PJKGPFLHDMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::RPGTools::Timeline::ArchiveCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_PJKGPFLHDMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAKLFEOPNMC = ::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveLevelBlock*, const ::MethodInfo*);
    struct Hook_MAKLFEOPNMC { static constexpr ::std::uintptr_t rva = 0xBEEF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAKLFEOPNMC"; using Fn = Fn_MAKLFEOPNMC; };
    ::UnityEngine::GameObject* MAKLFEOPNMC(::RPGTools::Timeline::ArchiveLevelBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_MAKLFEOPNMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveLevelBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_MAKLFEOPNMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBLLFFCFJED = ::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveStoryArea*, const ::MethodInfo*);
    struct Hook_GBLLFFCFJED { static constexpr ::std::uintptr_t rva = 0xBEEF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBLLFFCFJED"; using Fn = Fn_GBLLFFCFJED; };
    ::UnityEngine::GameObject* GBLLFFCFJED(::RPGTools::Timeline::ArchiveStoryArea* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_GBLLFFCFJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveStoryArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_GBLLFFCFJED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCFKFPGIJAK = ::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveCamera*, const ::MethodInfo*);
    struct Hook_HCFKFPGIJAK { static constexpr ::std::uintptr_t rva = 0xBEEF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFKFPGIJAK"; using Fn = Fn_HCFKFPGIJAK; };
    ::UnityEngine::GameObject* HCFKFPGIJAK(::RPGTools::Timeline::ArchiveCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_HCFKFPGIJAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPGTools::Timeline::ArchiveCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_HCFKFPGIJAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMGBFGFIMPG = ::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveCharacter*, const ::MethodInfo*);
    struct Hook_NMGBFGFIMPG { static constexpr ::std::uintptr_t rva = 0xBEEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGBFGFIMPG"; using Fn = Fn_NMGBFGFIMPG; };
    ::System::Void NMGBFGFIMPG(::RPGTools::Timeline::ArchiveCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEGFNBKEBPK_NMGBFGFIMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ArchiveCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEGFNBKEBPK_NMGBFGFIMPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEGFNBKEBPK) == 0x30, "BEGFNBKEBPK size mismatch");
static_assert(offsetof(BEGFNBKEBPK, DLELGHBNNMG) == 0x18, "BEGFNBKEBPK.DLELGHBNNMG offset mismatch");
static_assert(offsetof(BEGFNBKEBPK, JKNJMAOECBA) == 0x20, "BEGFNBKEBPK.JKNJMAOECBA offset mismatch");
static_assert(offsetof(BEGFNBKEBPK, MAFFDHHFKEM) == 0x28, "BEGFNBKEBPK.MAFFDHHFKEM offset mismatch");
UNITYSDK_DIAG_POP
