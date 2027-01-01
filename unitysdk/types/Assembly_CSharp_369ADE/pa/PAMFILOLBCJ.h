#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAMFILOLBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E3C80)
#define PAMFILOLBCJ_GET_QUERY_OFFSET UNITYSDK_OFFSET(0xD0E3C00)
#define PAMFILOLBCJ_GET_CONTEXTGETTER_OFFSET UNITYSDK_OFFSET(0xD0E3C10)
#define PAMFILOLBCJ_JFFEBOFGCJL_OFFSET UNITYSDK_OFFSET(0xD0E3C20)
#define PAMFILOLBCJ_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD0E3C90)
#define PAMFILOLBCJ_KELHKNFGOMD_OFFSET UNITYSDK_OFFSET(0xD0E4190)
#define PAMFILOLBCJ_FMIJJOJCDIJ_OFFSET UNITYSDK_OFFSET(0xD0E6270)
#define PAMFILOLBCJ_AOELELKONJH_OFFSET UNITYSDK_OFFSET(0xD0E4880)
#define PAMFILOLBCJ_FGDJNCAMOKB_OFFSET UNITYSDK_OFFSET(0xD0E4930)
#define PAMFILOLBCJ_MNJGJNLHLNF_OFFSET UNITYSDK_OFFSET(0xD0E4B90)
#define PAMFILOLBCJ_JEHKBKPOKKP_OFFSET UNITYSDK_OFFSET(0xD0E58E0)
#define PAMFILOLBCJ_NALPNBNJNGH_OFFSET UNITYSDK_OFFSET(0xD0E6DC0)
#define PAMFILOLBCJ_FCNHMGELMGJ_OFFSET UNITYSDK_OFFSET(0xD0E5BB0)
#define PAMFILOLBCJ_KLPJAMJKEJJ_OFFSET UNITYSDK_OFFSET(0xD0E5CA0)
#define PAMFILOLBCJ_GIAANGKLNFI_OFFSET UNITYSDK_OFFSET(0xD0E5E40)
#define PAMFILOLBCJ_OFKHHGFFNPB_OFFSET UNITYSDK_OFFSET(0xD0E5F50)
#define PAMFILOLBCJ_JFCPGNCOPPM_OFFSET UNITYSDK_OFFSET(0xD0E6200)
#define PAMFILOLBCJ_NPDJFLJPMKO_OFFSET UNITYSDK_OFFSET(0xD0E6440)
#define PAMFILOLBCJ_NOCPJPJGJKE_OFFSET UNITYSDK_OFFSET(0xD0E6500)
#define PAMFILOLBCJ_NBAPFLACJGC_OFFSET UNITYSDK_OFFSET(0xD0E6B50)

namespace offsets {
struct PAMFILOLBCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_ContextGetter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Query_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E3C80u;
    static constexpr ::std::uintptr_t kRva_get_u_Query = 0xD0E3C00u;
    static constexpr ::std::uintptr_t kRva_get_u_ContextGetter = 0xD0E3C10u;
    static constexpr ::std::uintptr_t kRva_JFFEBOFGCJL = 0xD0E3C20u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xD0E3C90u;
    static constexpr ::std::uintptr_t kRva_KELHKNFGOMD = 0xD0E4190u;
    static constexpr ::std::uintptr_t kRva_FMIJJOJCDIJ = 0xD0E6270u;
    static constexpr ::std::uintptr_t kRva_AOELELKONJH = 0xD0E4880u;
    static constexpr ::std::uintptr_t kRva_FGDJNCAMOKB = 0xD0E4930u;
    static constexpr ::std::uintptr_t kRva_MNJGJNLHLNF = 0xD0E4B90u;
    static constexpr ::std::uintptr_t kRva_JEHKBKPOKKP = 0xD0E58E0u;
    static constexpr ::std::uintptr_t kRva_NALPNBNJNGH = 0xD0E6DC0u;
    static constexpr ::std::uintptr_t kRva_FCNHMGELMGJ = 0xD0E5BB0u;
    static constexpr ::std::uintptr_t kRva_KLPJAMJKEJJ = 0xD0E5CA0u;
    static constexpr ::std::uintptr_t kRva_GIAANGKLNFI = 0xD0E5E40u;
    static constexpr ::std::uintptr_t kRva_OFKHHGFFNPB = 0xD0E5F50u;
    static constexpr ::std::uintptr_t kRva_JFCPGNCOPPM = 0xD0E6200u;
    static constexpr ::std::uintptr_t kRva_NPDJFLJPMKO = 0xD0E6440u;
    static constexpr ::std::uintptr_t kRva_NOCPJPJGJKE = 0xD0E6500u;
    static constexpr ::std::uintptr_t kRva_NBAPFLACJGC = 0xD0E6B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAMFILOLBCJ_TypeDefinitionIndex = 81895u;
#pragma pack(push, 1)
class PAMFILOLBCJ : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_ContextGetter_k_u_BackingField; // 0x10
    ::HAJDFCHFBGN* u_u_Query_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Query = ::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Query { static constexpr ::std::uintptr_t rva = 0xD0E3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Query"; using Fn = Fn_get_u_Query; };
    ::HAJDFCHFBGN* get_u_Query(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_GET_QUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_GET_QUERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ContextGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ContextGetter { static constexpr ::std::uintptr_t rva = 0xD0E3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ContextGetter"; using Fn = Fn_get_u_ContextGetter; };
    ::Il2CppObject* get_u_ContextGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_GET_CONTEXTGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_GET_CONTEXTGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFFEBOFGCJL = ::GMGHBGLNMFF* (*)(void*, const ::MethodInfo*);
    struct Hook_JFFEBOFGCJL { static constexpr ::std::uintptr_t rva = 0xD0E3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFEBOFGCJL"; using Fn = Fn_JFFEBOFGCJL; };
    ::GMGHBGLNMFF* JFFEBOFGCJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_JFFEBOFGCJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMGHBGLNMFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_JFFEBOFGCJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(void*, ::RPG::GameCore::BaseChimeraDuelValueGetter*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xD0E3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Single KFGJEKJHIMB(::RPG::GameCore::BaseChimeraDuelValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::BaseChimeraDuelValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KELHKNFGOMD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KELHKNFGOMD { static constexpr ::std::uintptr_t rva = 0xD0E4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELHKNFGOMD"; using Fn = Fn_KELHKNFGOMD; };
    ::System::Single KELHKNFGOMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_KELHKNFGOMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_KELHKNFGOMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMIJJOJCDIJ = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelWaitSummonUnitQueueCountValueGetter*, const ::MethodInfo*);
    struct Hook_FMIJJOJCDIJ { static constexpr ::std::uintptr_t rva = 0xD0E6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIJJOJCDIJ"; using Fn = Fn_FMIJJOJCDIJ; };
    ::System::Single FMIJJOJCDIJ(::RPG::GameCore::ChimeraDuelWaitSummonUnitQueueCountValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_FMIJJOJCDIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelWaitSummonUnitQueueCountValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_FMIJJOJCDIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOELELKONJH = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter*, const ::MethodInfo*);
    struct Hook_AOELELKONJH { static constexpr ::std::uintptr_t rva = 0xD0E4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOELELKONJH"; using Fn = Fn_AOELELKONJH; };
    ::System::Single AOELELKONJH(::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_AOELELKONJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelCasterAttributeValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_AOELELKONJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGDJNCAMOKB = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter*, const ::MethodInfo*);
    struct Hook_FGDJNCAMOKB { static constexpr ::std::uintptr_t rva = 0xD0E4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDJNCAMOKB"; using Fn = Fn_FGDJNCAMOKB; };
    ::System::Single FGDJNCAMOKB(::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_FGDJNCAMOKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_FGDJNCAMOKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNJGJNLHLNF = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelExcelValueGetter*, const ::MethodInfo*);
    struct Hook_MNJGJNLHLNF { static constexpr ::std::uintptr_t rva = 0xD0E4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJGJNLHLNF"; using Fn = Fn_MNJGJNLHLNF; };
    ::System::Single MNJGJNLHLNF(::RPG::GameCore::ChimeraDuelExcelValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_MNJGJNLHLNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelExcelValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_MNJGJNLHLNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEHKBKPOKKP = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelGlobalDynamicValueGetter*, const ::MethodInfo*);
    struct Hook_JEHKBKPOKKP { static constexpr ::std::uintptr_t rva = 0xD0E58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEHKBKPOKKP"; using Fn = Fn_JEHKBKPOKKP; };
    ::System::Single JEHKBKPOKKP(::RPG::GameCore::ChimeraDuelGlobalDynamicValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_JEHKBKPOKKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelGlobalDynamicValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_JEHKBKPOKKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NALPNBNJNGH = ::System::String* (*)(::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelAppendKeyType, const ::MethodInfo*);
    struct Hook_NALPNBNJNGH { static constexpr ::std::uintptr_t rva = 0xD0E6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALPNBNJNGH"; using Fn = Fn_NALPNBNJNGH; };
    static ::System::String* NALPNBNJNGH(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelAppendKeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_NALPNBNJNGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelAppendKeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_NALPNBNJNGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCNHMGELMGJ = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelSelectionCountValueGetter*, const ::MethodInfo*);
    struct Hook_FCNHMGELMGJ { static constexpr ::std::uintptr_t rva = 0xD0E5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNHMGELMGJ"; using Fn = Fn_FCNHMGELMGJ; };
    ::System::Single FCNHMGELMGJ(::RPG::GameCore::ChimeraDuelSelectionCountValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_FCNHMGELMGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelSelectionCountValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_FCNHMGELMGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLPJAMJKEJJ = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelStatusGetter*, const ::MethodInfo*);
    struct Hook_KLPJAMJKEJJ { static constexpr ::std::uintptr_t rva = 0xD0E5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPJAMJKEJJ"; using Fn = Fn_KLPJAMJKEJJ; };
    ::System::Single KLPJAMJKEJJ(::RPG::GameCore::ChimeraDuelStatusGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_KLPJAMJKEJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelStatusGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_KLPJAMJKEJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIAANGKLNFI = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelSumValueGetter*, const ::MethodInfo*);
    struct Hook_GIAANGKLNFI { static constexpr ::std::uintptr_t rva = 0xD0E5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAANGKLNFI"; using Fn = Fn_GIAANGKLNFI; };
    ::System::Single GIAANGKLNFI(::RPG::GameCore::ChimeraDuelSumValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_GIAANGKLNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelSumValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_GIAANGKLNFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFKHHGFFNPB = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelValueCalculator*, const ::MethodInfo*);
    struct Hook_OFKHHGFFNPB { static constexpr ::std::uintptr_t rva = 0xD0E5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKHHGFFNPB"; using Fn = Fn_OFKHHGFFNPB; };
    ::System::Single OFKHHGFFNPB(::RPG::GameCore::ChimeraDuelValueCalculator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_OFKHHGFFNPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelValueCalculator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_OFKHHGFFNPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFCPGNCOPPM = ::System::Single (*)(void*, ::RPG::GameCore::SimpleChimeraDuelValueGetter*, const ::MethodInfo*);
    struct Hook_JFCPGNCOPPM { static constexpr ::std::uintptr_t rva = 0xD0E6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCPGNCOPPM"; using Fn = Fn_JFCPGNCOPPM; };
    ::System::Single JFCPGNCOPPM(::RPG::GameCore::SimpleChimeraDuelValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_JFCPGNCOPPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::SimpleChimeraDuelValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_JFCPGNCOPPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPDJFLJPMKO = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelTurnIndexValueGetter*, const ::MethodInfo*);
    struct Hook_NPDJFLJPMKO { static constexpr ::std::uintptr_t rva = 0xD0E6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDJFLJPMKO"; using Fn = Fn_NPDJFLJPMKO; };
    ::System::Single NPDJFLJPMKO(::RPG::GameCore::ChimeraDuelTurnIndexValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_NPDJFLJPMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelTurnIndexValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_NPDJFLJPMKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOCPJPJGJKE = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelMasterIDValueGetter*, const ::MethodInfo*);
    struct Hook_NOCPJPJGJKE { static constexpr ::std::uintptr_t rva = 0xD0E6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCPJPJGJKE"; using Fn = Fn_NOCPJPJGJKE; };
    ::System::Single NOCPJPJGJKE(::RPG::GameCore::ChimeraDuelMasterIDValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_NOCPJPJGJKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelMasterIDValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_NOCPJPJGJKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBAPFLACJGC = ::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter*, const ::MethodInfo*);
    struct Hook_NBAPFLACJGC { static constexpr ::std::uintptr_t rva = 0xD0E6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBAPFLACJGC"; using Fn = Fn_NBAPFLACJGC; };
    ::System::Single NBAPFLACJGC(::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMFILOLBCJ_NBAPFLACJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMFILOLBCJ_NBAPFLACJGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAMFILOLBCJ) == 0x20, "PAMFILOLBCJ size mismatch");
static_assert(offsetof(PAMFILOLBCJ, u_u_ContextGetter_k_u_BackingField) == 0x10, "PAMFILOLBCJ.u_u_ContextGetter_k_u_BackingField offset mismatch");
static_assert(offsetof(PAMFILOLBCJ, u_u_Query_k_u_BackingField) == 0x18, "PAMFILOLBCJ.u_u_Query_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
