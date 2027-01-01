#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define IFJDGGCKEOA_CTOR_OFFSET UNITYSDK_OFFSET(0x17A19140)
#define IFJDGGCKEOA_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17A17AB0)
#define IFJDGGCKEOA_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x17A17DD0)
#define IFJDGGCKEOA_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0x17A18080)
#define IFJDGGCKEOA_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0x17A18CC0)
#define IFJDGGCKEOA_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0x17A17B00)
#define IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET UNITYSDK_OFFSET(0x17A17FB0)
#define IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET_2 UNITYSDK_OFFSET(0x17A18180)
#define IFJDGGCKEOA_GGDAGFMDNMG_OFFSET UNITYSDK_OFFSET(0x17A18D10)
#define IFJDGGCKEOA_AEJNMMILMBL_OFFSET UNITYSDK_OFFSET(0x17A18FC0)
#define IFJDGGCKEOA_AGABOKGBIED_OFFSET UNITYSDK_OFFSET(0x17A19060)

namespace offsets {
struct IFJDGGCKEOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62128u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBJHKEFOMKN = 0x20u;
    static constexpr ::std::size_t kField_EMEIEIDPNLI = 0x28u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x30u;
    static constexpr ::std::size_t kField_BLOELFIJHHE = 0x38u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A19140u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17A17AB0u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x17A17DD0u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0x17A18080u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0x17A18CC0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0x17A17B00u;
    static constexpr ::std::uintptr_t kRva_ACCDEOPJGCJ = 0x17A17FB0u;
    static constexpr ::std::uintptr_t kRva_ACCDEOPJGCJ_2 = 0x17A18180u;
    static constexpr ::std::uintptr_t kRva_GGDAGFMDNMG = 0x17A18D10u;
    static constexpr ::std::uintptr_t kRva_AEJNMMILMBL = 0x17A18FC0u;
    static constexpr ::std::uintptr_t kRva_AGABOKGBIED = 0x17A19060u;
    static constexpr int kSlot_AGABOKGBIED = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJDGGCKEOA_TypeDefinitionIndex = 62128u;
#pragma pack(push, 1)
class IFJDGGCKEOA : public ::LJKHPOHKIIF {
public:
    ::Il2CppObject* KBJHKEFOMKN; // 0x20
    ::Il2CppObject* EMEIEIDPNLI; // 0x28
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x30
    ::Il2CppList<::RPG::GameCore::SkillData*>* BLOELFIJHHE; // 0x38
    ::RPG::Client::BattleGamePhase* NOHNKAIALPJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A19140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17A17AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x17A17DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0x17A18080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0x17A18CC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0x17A17B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACCDEOPJGCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACCDEOPJGCJ { static constexpr ::std::uintptr_t rva = 0x17A17FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCDEOPJGCJ"; using Fn = Fn_ACCDEOPJGCJ; };
    ::System::Void ACCDEOPJGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACCDEOPJGCJ_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACCDEOPJGCJ_2 { static constexpr ::std::uintptr_t rva = 0x17A18180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCDEOPJGCJ"; using Fn = Fn_ACCDEOPJGCJ_2; };
    ::System::Void ACCDEOPJGCJ_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_ACCDEOPJGCJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGDAGFMDNMG = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*);
    struct Hook_GGDAGFMDNMG { static constexpr ::std::uintptr_t rva = 0x17A18D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDAGFMDNMG"; using Fn = Fn_GGDAGFMDNMG; };
    ::System::Void GGDAGFMDNMG(::RPG::GameCore::SkillData* a1, ::PFACHJFCILN__PreloadType a2, ::RPG::Client::UpdatePreloadTypeMethod a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_GGDAGFMDNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::PFACHJFCILN__PreloadType, ::RPG::Client::UpdatePreloadTypeMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_GGDAGFMDNMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJNMMILMBL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AEJNMMILMBL { static constexpr ::std::uintptr_t rva = 0x17A18FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJNMMILMBL"; using Fn = Fn_AEJNMMILMBL; };
    ::System::Void AEJNMMILMBL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_AEJNMMILMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_AEJNMMILMBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGABOKGBIED = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AGABOKGBIED { static constexpr ::std::uintptr_t rva = 0x17A19060u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AGABOKGBIED"; using Fn = Fn_AGABOKGBIED; };
    ::Il2CppArray<::System::Type*>* AGABOKGBIED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJDGGCKEOA_AGABOKGBIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJDGGCKEOA_AGABOKGBIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_AGABOKGBIED() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJDGGCKEOA) == 0x48, "IFJDGGCKEOA size mismatch");
static_assert(offsetof(IFJDGGCKEOA, KBJHKEFOMKN) == 0x20, "IFJDGGCKEOA.KBJHKEFOMKN offset mismatch");
static_assert(offsetof(IFJDGGCKEOA, EMEIEIDPNLI) == 0x28, "IFJDGGCKEOA.EMEIEIDPNLI offset mismatch");
static_assert(offsetof(IFJDGGCKEOA, CKPCDFOHJIE) == 0x30, "IFJDGGCKEOA.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(IFJDGGCKEOA, BLOELFIJHHE) == 0x38, "IFJDGGCKEOA.BLOELFIJHHE offset mismatch");
static_assert(offsetof(IFJDGGCKEOA, NOHNKAIALPJ) == 0x40, "IFJDGGCKEOA.NOHNKAIALPJ offset mismatch");
UNITYSDK_DIAG_POP
