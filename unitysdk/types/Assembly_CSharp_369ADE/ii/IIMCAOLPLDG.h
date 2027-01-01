#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMCAOLPLDG_CTOR_OFFSET UNITYSDK_OFFSET(0xBDD0AB0)
#define IIMCAOLPLDG_AGLGIOIIMJO_OFFSET UNITYSDK_OFFSET(0xBDCD6B0)
#define IIMCAOLPLDG_KLAOMAIDAMI_OFFSET UNITYSDK_OFFSET(0xBDCD7B0)
#define IIMCAOLPLDG_NKEAFKIJDLH_OFFSET UNITYSDK_OFFSET(0xBDCD900)
#define IIMCAOLPLDG_LDMGJDBIHPE_OFFSET UNITYSDK_OFFSET(0xBDCD940)
#define IIMCAOLPLDG_MMOBBCKANEI_OFFSET UNITYSDK_OFFSET(0xBDCE4E0)
#define IIMCAOLPLDG_AKMDBELINKJ_OFFSET UNITYSDK_OFFSET(0xBDCEA20)
#define IIMCAOLPLDG_PMPGLJADDNB_OFFSET UNITYSDK_OFFSET(0xBDCEE00)
#define IIMCAOLPLDG_BBPICLJKMEB_OFFSET UNITYSDK_OFFSET(0xBDCF830)
#define IIMCAOLPLDG_MKHOKILACGF_OFFSET UNITYSDK_OFFSET(0xBDCFB00)
#define IIMCAOLPLDG_GFPMJDDHHII_OFFSET UNITYSDK_OFFSET(0xBDCFC00)
#define IIMCAOLPLDG_MPIEJDOMCKM_OFFSET UNITYSDK_OFFSET(0xBDD01F0)
#define IIMCAOLPLDG_HLHCPLLOFFB_OFFSET UNITYSDK_OFFSET(0xBDD08A0)
#define IIMCAOLPLDG_KNIOFJKLDCF_OFFSET UNITYSDK_OFFSET(0xBDD0990)
#define IIMCAOLPLDG_MNFOAMPMJIL_OFFSET UNITYSDK_OFFSET(0xBDCE410)

namespace offsets {
struct IIMCAOLPLDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDD0AB0u;
    static constexpr ::std::uintptr_t kRva_AGLGIOIIMJO = 0xBDCD6B0u;
    static constexpr ::std::uintptr_t kRva_KLAOMAIDAMI = 0xBDCD7B0u;
    static constexpr ::std::uintptr_t kRva_NKEAFKIJDLH = 0xBDCD900u;
    static constexpr ::std::uintptr_t kRva_LDMGJDBIHPE = 0xBDCD940u;
    static constexpr ::std::uintptr_t kRva_MMOBBCKANEI = 0xBDCE4E0u;
    static constexpr ::std::uintptr_t kRva_AKMDBELINKJ = 0xBDCEA20u;
    static constexpr ::std::uintptr_t kRva_PMPGLJADDNB = 0xBDCEE00u;
    static constexpr ::std::uintptr_t kRva_BBPICLJKMEB = 0xBDCF830u;
    static constexpr ::std::uintptr_t kRva_MKHOKILACGF = 0xBDCFB00u;
    static constexpr ::std::uintptr_t kRva_GFPMJDDHHII = 0xBDCFC00u;
    static constexpr ::std::uintptr_t kRva_MPIEJDOMCKM = 0xBDD01F0u;
    static constexpr ::std::uintptr_t kRva_HLHCPLLOFFB = 0xBDD08A0u;
    static constexpr ::std::uintptr_t kRva_KNIOFJKLDCF = 0xBDD0990u;
    static constexpr ::std::uintptr_t kRva_MNFOAMPMJIL = 0xBDCE410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMCAOLPLDG_TypeDefinitionIndex = 76617u;
#pragma pack(push, 1)
class IIMCAOLPLDG : public ::Il2CppObject {
public:
    using u_u_c = ::IIMCAOLPLDG__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::IIMCAOLPLDG__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::IIMCAOLPLDG__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDD0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGLGIOIIMJO = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AGLGIOIIMJO { static constexpr ::std::uintptr_t rva = 0xBDCD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLGIOIIMJO"; using Fn = Fn_AGLGIOIIMJO; };
    static ::System::Boolean AGLGIOIIMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_AGLGIOIIMJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_AGLGIOIIMJO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KLAOMAIDAMI = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_KLAOMAIDAMI { static constexpr ::std::uintptr_t rva = 0xBDCD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAOMAIDAMI"; using Fn = Fn_KLAOMAIDAMI; };
    static ::System::UInt32 KLAOMAIDAMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_KLAOMAIDAMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_KLAOMAIDAMI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NKEAFKIJDLH = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_NKEAFKIJDLH { static constexpr ::std::uintptr_t rva = 0xBDCD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEAFKIJDLH"; using Fn = Fn_NKEAFKIJDLH; };
    static ::System::UInt64 NKEAFKIJDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_NKEAFKIJDLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_NKEAFKIJDLH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDMGJDBIHPE = ::Il2CppArray<::AENGOKAEEOA*>* (*)(const ::MethodInfo*);
    struct Hook_LDMGJDBIHPE { static constexpr ::std::uintptr_t rva = 0xBDCD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMGJDBIHPE"; using Fn = Fn_LDMGJDBIHPE; };
    static ::Il2CppArray<::AENGOKAEEOA*>* LDMGJDBIHPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_LDMGJDBIHPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AENGOKAEEOA*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_LDMGJDBIHPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MMOBBCKANEI = ::System::Void (*)(::AENGOKAEEOA*, ::Il2CppArray<::JEFCCHAPOLA*>*, ::Il2CppArray<::GJEMBJDCAPG*>*, const ::MethodInfo*);
    struct Hook_MMOBBCKANEI { static constexpr ::std::uintptr_t rva = 0xBDCE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMOBBCKANEI"; using Fn = Fn_MMOBBCKANEI; };
    static ::System::Void MMOBBCKANEI(::AENGOKAEEOA* a1, ::Il2CppArray<::JEFCCHAPOLA*>* a2, ::Il2CppArray<::GJEMBJDCAPG*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_MMOBBCKANEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AENGOKAEEOA*, ::Il2CppArray<::JEFCCHAPOLA*>*, ::Il2CppArray<::GJEMBJDCAPG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_MMOBBCKANEI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AKMDBELINKJ = ::Il2CppArray<::ADCHCEGJPFN*>* (*)(::Il2CppArray<::AENGOKAEEOA*>*, const ::MethodInfo*);
    struct Hook_AKMDBELINKJ { static constexpr ::std::uintptr_t rva = 0xBDCEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMDBELINKJ"; using Fn = Fn_AKMDBELINKJ; };
    static ::Il2CppArray<::ADCHCEGJPFN*>* AKMDBELINKJ(::Il2CppArray<::AENGOKAEEOA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_AKMDBELINKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ADCHCEGJPFN*>* (*)(::Il2CppArray<::AENGOKAEEOA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_AKMDBELINKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMPGLJADDNB = ::Il2CppArray<::GJEMBJDCAPG*>* (*)(const ::MethodInfo*);
    struct Hook_PMPGLJADDNB { static constexpr ::std::uintptr_t rva = 0xBDCEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPGLJADDNB"; using Fn = Fn_PMPGLJADDNB; };
    static ::Il2CppArray<::GJEMBJDCAPG*>* PMPGLJADDNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_PMPGLJADDNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GJEMBJDCAPG*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_PMPGLJADDNB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BBPICLJKMEB = ::Il2CppArray<::JEFCCHAPOLA*>* (*)(const ::MethodInfo*);
    struct Hook_BBPICLJKMEB { static constexpr ::std::uintptr_t rva = 0xBDCF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPICLJKMEB"; using Fn = Fn_BBPICLJKMEB; };
    static ::Il2CppArray<::JEFCCHAPOLA*>* BBPICLJKMEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_BBPICLJKMEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::JEFCCHAPOLA*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_BBPICLJKMEB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MKHOKILACGF = ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_MKHOKILACGF { static constexpr ::std::uintptr_t rva = 0xBDCFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHOKILACGF"; using Fn = Fn_MKHOKILACGF; };
    static ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* MKHOKILACGF(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_MKHOKILACGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_MKHOKILACGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFPMJDDHHII = ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*);
    struct Hook_GFPMJDDHHII { static constexpr ::std::uintptr_t rva = 0xBDCFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPMJDDHHII"; using Fn = Fn_GFPMJDDHHII; };
    static ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* GFPMJDDHHII(::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_GFPMJDDHHII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_GFPMJDDHHII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPIEJDOMCKM = ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(const ::MethodInfo*);
    struct Hook_MPIEJDOMCKM { static constexpr ::std::uintptr_t rva = 0xBDD01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIEJDOMCKM"; using Fn = Fn_MPIEJDOMCKM; };
    static ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* MPIEJDOMCKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_MPIEJDOMCKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_MPIEJDOMCKM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HLHCPLLOFFB = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_HLHCPLLOFFB { static constexpr ::std::uintptr_t rva = 0xBDD08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHCPLLOFFB"; using Fn = Fn_HLHCPLLOFFB; };
    static ::Il2CppArray<::System::UInt32>* HLHCPLLOFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_HLHCPLLOFFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_HLHCPLLOFFB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KNIOFJKLDCF = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_KNIOFJKLDCF { static constexpr ::std::uintptr_t rva = 0xBDD0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIOFJKLDCF"; using Fn = Fn_KNIOFJKLDCF; };
    static ::Il2CppArray<::System::UInt32>* KNIOFJKLDCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_KNIOFJKLDCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_KNIOFJKLDCF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MNFOAMPMJIL = ::RPG::GameCore::RtAbilityProperty (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_MNFOAMPMJIL { static constexpr ::std::uintptr_t rva = 0xBDCE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFOAMPMJIL"; using Fn = Fn_MNFOAMPMJIL; };
    static ::RPG::GameCore::RtAbilityProperty MNFOAMPMJIL(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMCAOLPLDG_MNFOAMPMJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtAbilityProperty (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMCAOLPLDG_MNFOAMPMJIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMCAOLPLDG) == 0x10, "IIMCAOLPLDG size mismatch");
UNITYSDK_DIAG_POP
