#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPFADGBOJJ_BHODBHGCDAM_OFFSET UNITYSDK_OFFSET(0x178BFB80)
#define HPPFADGBOJJ_CPDLGBDNDPB_OFFSET UNITYSDK_OFFSET(0x178C01D0)
#define HPPFADGBOJJ_IEMHBKINDKL_OFFSET UNITYSDK_OFFSET(0x178BFC80)
#define HPPFADGBOJJ_KHJABNFNHJM_OFFSET UNITYSDK_OFFSET(0x178C0270)
#define HPPFADGBOJJ_IEEFFMEOOPA_OFFSET UNITYSDK_OFFSET(0x178C0300)
#define HPPFADGBOJJ_IEEFFMEOOPA_OFFSET_2 UNITYSDK_OFFSET(0x178C0360)
#define HPPFADGBOJJ_IIIFPLPDKPA_OFFSET UNITYSDK_OFFSET(0x178C0440)
#define HPPFADGBOJJ_LDAKELHCLJG_OFFSET UNITYSDK_OFFSET(0x178C09F0)
#define HPPFADGBOJJ_DCDLKOIBNNN_OFFSET UNITYSDK_OFFSET(0x178C0AA0)
#define HPPFADGBOJJ_FBCIBDFJMKE_OFFSET UNITYSDK_OFFSET(0x178C0B50)
#define HPPFADGBOJJ_LBMKLKCEFJD_OFFSET UNITYSDK_OFFSET(0x178C0C00)
#define HPPFADGBOJJ_KLDCIOGIKNA_OFFSET UNITYSDK_OFFSET(0x178C0CB0)
#define HPPFADGBOJJ_KDPNAGHCGFM_OFFSET UNITYSDK_OFFSET(0x178C0D60)
#define HPPFADGBOJJ_EPCMAGGKKLL_OFFSET UNITYSDK_OFFSET(0x178C0E10)
#define HPPFADGBOJJ_FHHBGANDFPI_OFFSET UNITYSDK_OFFSET(0x178C0EC0)
#define HPPFADGBOJJ_LIDKGFDCKGO_OFFSET UNITYSDK_OFFSET(0x178BFC30)
#define HPPFADGBOJJ_EHCDAHIMCLE_OFFSET UNITYSDK_OFFSET(0x178C0520)

namespace offsets {
struct HPPFADGBOJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BHODBHGCDAM = 0x178BFB80u;
    static constexpr ::std::uintptr_t kRva_CPDLGBDNDPB = 0x178C01D0u;
    static constexpr ::std::uintptr_t kRva_IEMHBKINDKL = 0x178BFC80u;
    static constexpr ::std::uintptr_t kRva_KHJABNFNHJM = 0x178C0270u;
    static constexpr ::std::uintptr_t kRva_IEEFFMEOOPA = 0x178C0300u;
    static constexpr ::std::uintptr_t kRva_IEEFFMEOOPA_2 = 0x178C0360u;
    static constexpr ::std::uintptr_t kRva_IIIFPLPDKPA = 0x178C0440u;
    static constexpr ::std::uintptr_t kRva_LDAKELHCLJG = 0x178C09F0u;
    static constexpr ::std::uintptr_t kRva_DCDLKOIBNNN = 0x178C0AA0u;
    static constexpr ::std::uintptr_t kRva_FBCIBDFJMKE = 0x178C0B50u;
    static constexpr ::std::uintptr_t kRva_LBMKLKCEFJD = 0x178C0C00u;
    static constexpr ::std::uintptr_t kRva_KLDCIOGIKNA = 0x178C0CB0u;
    static constexpr ::std::uintptr_t kRva_KDPNAGHCGFM = 0x178C0D60u;
    static constexpr ::std::uintptr_t kRva_EPCMAGGKKLL = 0x178C0E10u;
    static constexpr ::std::uintptr_t kRva_FHHBGANDFPI = 0x178C0EC0u;
    static constexpr ::std::uintptr_t kRva_LIDKGFDCKGO = 0x178BFC30u;
    static constexpr ::std::uintptr_t kRva_EHCDAHIMCLE = 0x178C0520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPFADGBOJJ_TypeDefinitionIndex = 56139u;
#pragma pack(push, 1)
class HPPFADGBOJJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHODBHGCDAM = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BHODBHGCDAM { static constexpr ::std::uintptr_t rva = 0x178BFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHODBHGCDAM"; using Fn = Fn_BHODBHGCDAM; };
    static ::RPG::GameCore::AttackDamageType BHODBHGCDAM(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_BHODBHGCDAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_BHODBHGCDAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CPDLGBDNDPB = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CPDLGBDNDPB { static constexpr ::std::uintptr_t rva = 0x178C01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPDLGBDNDPB"; using Fn = Fn_CPDLGBDNDPB; };
    static ::RPG::GameCore::AttackDamageType CPDLGBDNDPB(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_CPDLGBDNDPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_CPDLGBDNDPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IEMHBKINDKL = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageTypeConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_IEMHBKINDKL { static constexpr ::std::uintptr_t rva = 0x178BFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEMHBKINDKL"; using Fn = Fn_IEMHBKINDKL; };
    static ::RPG::GameCore::AttackDamageType IEMHBKINDKL(::RPG::GameCore::AttackDamageTypeConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_IEMHBKINDKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageTypeConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_IEMHBKINDKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHJABNFNHJM = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KHJABNFNHJM { static constexpr ::std::uintptr_t rva = 0x178C0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJABNFNHJM"; using Fn = Fn_KHJABNFNHJM; };
    static ::RPG::GameCore::AttackDamageType KHJABNFNHJM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_KHJABNFNHJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_KHJABNFNHJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEEFFMEOOPA = ::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::RtAttackData*, const ::MethodInfo*);
    struct Hook_IEEFFMEOOPA { static constexpr ::std::uintptr_t rva = 0x178C0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEFFMEOOPA"; using Fn = Fn_IEEFFMEOOPA; };
    static ::RPG::GameCore::DamageBehaviorTemplate* IEEFFMEOOPA(::RPG::GameCore::RtAttackData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_IEEFFMEOOPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::RtAttackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_IEEFFMEOOPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEEFFMEOOPA_2 = ::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_IEEFFMEOOPA_2 { static constexpr ::std::uintptr_t rva = 0x178C0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEFFMEOOPA"; using Fn = Fn_IEEFFMEOOPA_2; };
    static ::RPG::GameCore::DamageBehaviorTemplate* IEEFFMEOOPA_2(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::AttackType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_IEEFFMEOOPA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageBehaviorTemplate* (*)(::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_IEEFFMEOOPA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIIFPLPDKPA = ::System::String* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IIIFPLPDKPA { static constexpr ::std::uintptr_t rva = 0x178C0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIIFPLPDKPA"; using Fn = Fn_IIIFPLPDKPA; };
    static ::System::String* IIIFPLPDKPA(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_IIIFPLPDKPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_IIIFPLPDKPA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LDAKELHCLJG = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LDAKELHCLJG { static constexpr ::std::uintptr_t rva = 0x178C09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAKELHCLJG"; using Fn = Fn_LDAKELHCLJG; };
    static ::System::Single LDAKELHCLJG(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_LDAKELHCLJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_LDAKELHCLJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCDLKOIBNNN = ::System::Boolean (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_DCDLKOIBNNN { static constexpr ::std::uintptr_t rva = 0x178C0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDLKOIBNNN"; using Fn = Fn_DCDLKOIBNNN; };
    static ::System::Boolean DCDLKOIBNNN(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_DCDLKOIBNNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_DCDLKOIBNNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FBCIBDFJMKE = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FBCIBDFJMKE { static constexpr ::std::uintptr_t rva = 0x178C0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCIBDFJMKE"; using Fn = Fn_FBCIBDFJMKE; };
    static ::System::Single FBCIBDFJMKE(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_FBCIBDFJMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_FBCIBDFJMKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBMKLKCEFJD = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LBMKLKCEFJD { static constexpr ::std::uintptr_t rva = 0x178C0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMKLKCEFJD"; using Fn = Fn_LBMKLKCEFJD; };
    static ::System::Single LBMKLKCEFJD(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_LBMKLKCEFJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_LBMKLKCEFJD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLDCIOGIKNA = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KLDCIOGIKNA { static constexpr ::std::uintptr_t rva = 0x178C0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDCIOGIKNA"; using Fn = Fn_KLDCIOGIKNA; };
    static ::System::Single KLDCIOGIKNA(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_KLDCIOGIKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_KLDCIOGIKNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KDPNAGHCGFM = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_KDPNAGHCGFM { static constexpr ::std::uintptr_t rva = 0x178C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPNAGHCGFM"; using Fn = Fn_KDPNAGHCGFM; };
    static ::System::Single KDPNAGHCGFM(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_KDPNAGHCGFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_KDPNAGHCGFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EPCMAGGKKLL = ::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EPCMAGGKKLL { static constexpr ::std::uintptr_t rva = 0x178C0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCMAGGKKLL"; using Fn = Fn_EPCMAGGKKLL; };
    static ::System::Single EPCMAGGKKLL(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_EPCMAGGKKLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_EPCMAGGKKLL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHHBGANDFPI = ::System::String* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_FHHBGANDFPI { static constexpr ::std::uintptr_t rva = 0x178C0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHBGANDFPI"; using Fn = Fn_FHHBGANDFPI; };
    static ::System::String* FHHBGANDFPI(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_FHHBGANDFPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_FHHBGANDFPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LIDKGFDCKGO = ::NOKJBIHAOCM* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LIDKGFDCKGO { static constexpr ::std::uintptr_t rva = 0x178BFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKGFDCKGO"; using Fn = Fn_LIDKGFDCKGO; };
    static ::NOKJBIHAOCM* LIDKGFDCKGO(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_LIDKGFDCKGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOKJBIHAOCM* (*)(::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_LIDKGFDCKGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHCDAHIMCLE = ::System::String* (*)(::RPG::GameCore::RtAttackData*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EHCDAHIMCLE { static constexpr ::std::uintptr_t rva = 0x178C0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCDAHIMCLE"; using Fn = Fn_EHCDAHIMCLE; };
    static ::System::String* EHCDAHIMCLE(::RPG::GameCore::RtAttackData* a1, ::Il2CppArray<::System::String*>* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPFADGBOJJ_EHCDAHIMCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::RtAttackData*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPFADGBOJJ_EHCDAHIMCLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPFADGBOJJ) == 0x10, "HPPFADGBOJJ size mismatch");
UNITYSDK_DIAG_POP
