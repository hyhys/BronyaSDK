#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCKOOLOFPGK_BHODBHGCDAM_OFFSET UNITYSDK_OFFSET(0xC2ABE40)
#define KCKOOLOFPGK_CPDLGBDNDPB_OFFSET UNITYSDK_OFFSET(0xC2ABF90)
#define KCKOOLOFPGK_IEEFFMEOOPA_OFFSET UNITYSDK_OFFSET(0xC2AC030)
#define KCKOOLOFPGK_IEEFFMEOOPA_OFFSET_2 UNITYSDK_OFFSET(0xC2AC090)
#define KCKOOLOFPGK_IIIFPLPDKPA_OFFSET UNITYSDK_OFFSET(0xC2AC170)
#define KCKOOLOFPGK_LDAKELHCLJG_OFFSET UNITYSDK_OFFSET(0xC2AC7B0)
#define KCKOOLOFPGK_DCDLKOIBNNN_OFFSET UNITYSDK_OFFSET(0xC2AC840)
#define KCKOOLOFPGK_FBCIBDFJMKE_OFFSET UNITYSDK_OFFSET(0xC2AC8D0)
#define KCKOOLOFPGK_LBMKLKCEFJD_OFFSET UNITYSDK_OFFSET(0xC2AC960)
#define KCKOOLOFPGK_KLDCIOGIKNA_OFFSET UNITYSDK_OFFSET(0xC2AC9F0)
#define KCKOOLOFPGK_KDPNAGHCGFM_OFFSET UNITYSDK_OFFSET(0xC2ACA80)
#define KCKOOLOFPGK_EPCMAGGKKLL_OFFSET UNITYSDK_OFFSET(0xC2ACB10)
#define KCKOOLOFPGK_FHHBGANDFPI_OFFSET UNITYSDK_OFFSET(0xC2ACBA0)
#define KCKOOLOFPGK_LIDKGFDCKGO_OFFSET UNITYSDK_OFFSET(0xC2ABEE0)
#define KCKOOLOFPGK_EHCDAHIMCLE_OFFSET UNITYSDK_OFFSET(0xC2AC2E0)

namespace offsets {
struct KCKOOLOFPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BHODBHGCDAM = 0xC2ABE40u;
    static constexpr ::std::uintptr_t kRva_CPDLGBDNDPB = 0xC2ABF90u;
    static constexpr ::std::uintptr_t kRva_IEEFFMEOOPA = 0xC2AC030u;
    static constexpr ::std::uintptr_t kRva_IEEFFMEOOPA_2 = 0xC2AC090u;
    static constexpr ::std::uintptr_t kRva_IIIFPLPDKPA = 0xC2AC170u;
    static constexpr ::std::uintptr_t kRva_LDAKELHCLJG = 0xC2AC7B0u;
    static constexpr ::std::uintptr_t kRva_DCDLKOIBNNN = 0xC2AC840u;
    static constexpr ::std::uintptr_t kRva_FBCIBDFJMKE = 0xC2AC8D0u;
    static constexpr ::std::uintptr_t kRva_LBMKLKCEFJD = 0xC2AC960u;
    static constexpr ::std::uintptr_t kRva_KLDCIOGIKNA = 0xC2AC9F0u;
    static constexpr ::std::uintptr_t kRva_KDPNAGHCGFM = 0xC2ACA80u;
    static constexpr ::std::uintptr_t kRva_EPCMAGGKKLL = 0xC2ACB10u;
    static constexpr ::std::uintptr_t kRva_FHHBGANDFPI = 0xC2ACBA0u;
    static constexpr ::std::uintptr_t kRva_LIDKGFDCKGO = 0xC2ABEE0u;
    static constexpr ::std::uintptr_t kRva_EHCDAHIMCLE = 0xC2AC2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCKOOLOFPGK_TypeDefinitionIndex = 58845u;
#pragma pack(push, 1)
class KCKOOLOFPGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHODBHGCDAM = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BHODBHGCDAM { static constexpr ::std::uintptr_t rva = 0xC2ABE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHODBHGCDAM"; using Fn = Fn_BHODBHGCDAM; };
    static ::RPG::GameCore::AttackDamageType BHODBHGCDAM(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_BHODBHGCDAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_BHODBHGCDAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CPDLGBDNDPB = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CPDLGBDNDPB { static constexpr ::std::uintptr_t rva = 0xC2ABF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPDLGBDNDPB"; using Fn = Fn_CPDLGBDNDPB; };
    static ::RPG::GameCore::AttackDamageType CPDLGBDNDPB(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_CPDLGBDNDPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_CPDLGBDNDPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IEEFFMEOOPA = ::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::AttackData*, const ::MethodInfo*);
    struct Hook_IEEFFMEOOPA { static constexpr ::std::uintptr_t rva = 0xC2AC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEFFMEOOPA"; using Fn = Fn_IEEFFMEOOPA; };
    static ::RPG::GameCore::DamageBehaviorTemplate* IEEFFMEOOPA(::RPG::GameCore::AttackData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_IEEFFMEOOPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::AttackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_IEEFFMEOOPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEEFFMEOOPA_2 = ::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_IEEFFMEOOPA_2 { static constexpr ::std::uintptr_t rva = 0xC2AC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEFFMEOOPA"; using Fn = Fn_IEEFFMEOOPA_2; };
    static ::RPG::GameCore::DamageBehaviorTemplate* IEEFFMEOOPA_2(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_IEEFFMEOOPA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_IEEFFMEOOPA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIIFPLPDKPA = ::System::String* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IIIFPLPDKPA { static constexpr ::std::uintptr_t rva = 0xC2AC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIIFPLPDKPA"; using Fn = Fn_IIIFPLPDKPA; };
    static ::System::String* IIIFPLPDKPA(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_IIIFPLPDKPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_IIIFPLPDKPA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LDAKELHCLJG = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LDAKELHCLJG { static constexpr ::std::uintptr_t rva = 0xC2AC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAKELHCLJG"; using Fn = Fn_LDAKELHCLJG; };
    static ::System::Single LDAKELHCLJG(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_LDAKELHCLJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_LDAKELHCLJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCDLKOIBNNN = ::System::Boolean (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_DCDLKOIBNNN { static constexpr ::std::uintptr_t rva = 0xC2AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDLKOIBNNN"; using Fn = Fn_DCDLKOIBNNN; };
    static ::System::Boolean DCDLKOIBNNN(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_DCDLKOIBNNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_DCDLKOIBNNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FBCIBDFJMKE = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FBCIBDFJMKE { static constexpr ::std::uintptr_t rva = 0xC2AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCIBDFJMKE"; using Fn = Fn_FBCIBDFJMKE; };
    static ::System::Single FBCIBDFJMKE(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_FBCIBDFJMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_FBCIBDFJMKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBMKLKCEFJD = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LBMKLKCEFJD { static constexpr ::std::uintptr_t rva = 0xC2AC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMKLKCEFJD"; using Fn = Fn_LBMKLKCEFJD; };
    static ::System::Single LBMKLKCEFJD(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_LBMKLKCEFJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_LBMKLKCEFJD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLDCIOGIKNA = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KLDCIOGIKNA { static constexpr ::std::uintptr_t rva = 0xC2AC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDCIOGIKNA"; using Fn = Fn_KLDCIOGIKNA; };
    static ::System::Single KLDCIOGIKNA(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_KLDCIOGIKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_KLDCIOGIKNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KDPNAGHCGFM = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KDPNAGHCGFM { static constexpr ::std::uintptr_t rva = 0xC2ACA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPNAGHCGFM"; using Fn = Fn_KDPNAGHCGFM; };
    static ::System::Single KDPNAGHCGFM(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_KDPNAGHCGFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_KDPNAGHCGFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EPCMAGGKKLL = ::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EPCMAGGKKLL { static constexpr ::std::uintptr_t rva = 0xC2ACB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCMAGGKKLL"; using Fn = Fn_EPCMAGGKKLL; };
    static ::System::Single EPCMAGGKKLL(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_EPCMAGGKKLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_EPCMAGGKKLL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHHBGANDFPI = ::System::String* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FHHBGANDFPI { static constexpr ::std::uintptr_t rva = 0xC2ACBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHBGANDFPI"; using Fn = Fn_FHHBGANDFPI; };
    static ::System::String* FHHBGANDFPI(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_FHHBGANDFPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_FHHBGANDFPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LIDKGFDCKGO = ::DJEDIOOMGCE* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LIDKGFDCKGO { static constexpr ::std::uintptr_t rva = 0xC2ABEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKGFDCKGO"; using Fn = Fn_LIDKGFDCKGO; };
    static ::DJEDIOOMGCE* LIDKGFDCKGO(::RPG::GameCore::AttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_LIDKGFDCKGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJEDIOOMGCE* (*)(::RPG::GameCore::AttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_LIDKGFDCKGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHCDAHIMCLE = ::System::String* (*)(::RPG::GameCore::AttackData*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EHCDAHIMCLE { static constexpr ::std::uintptr_t rva = 0xC2AC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCDAHIMCLE"; using Fn = Fn_EHCDAHIMCLE; };
    static ::System::String* EHCDAHIMCLE(::RPG::GameCore::AttackData* a1, ::Il2CppArray<::System::String*>* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKOOLOFPGK_EHCDAHIMCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AttackData*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKOOLOFPGK_EHCDAHIMCLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCKOOLOFPGK) == 0x10, "KCKOOLOFPGK size mismatch");
UNITYSDK_DIAG_POP
