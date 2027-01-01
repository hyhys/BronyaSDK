#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGJKHDLOGEP_CTOR_OFFSET UNITYSDK_OFFSET(0x177656C0)
#define HGJKHDLOGEP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x17764F00)
#define HGJKHDLOGEP_ELFCOAEOMMN_OFFSET UNITYSDK_OFFSET(0x177653E0)
#define HGJKHDLOGEP_KLJHCKPDDAL_OFFSET UNITYSDK_OFFSET(0x17765370)
#define HGJKHDLOGEP_GET_CURSTAGEID_OFFSET UNITYSDK_OFFSET(0x17765440)
#define HGJKHDLOGEP_SET_CURSTAGEID_OFFSET UNITYSDK_OFFSET(0x17765450)
#define HGJKHDLOGEP_GET_CURAREAID_OFFSET UNITYSDK_OFFSET(0x17765460)
#define HGJKHDLOGEP_SET_CURAREAID_OFFSET UNITYSDK_OFFSET(0x17765470)
#define HGJKHDLOGEP_GET_CURNODEID_OFFSET UNITYSDK_OFFSET(0x17765480)
#define HGJKHDLOGEP_SET_CURNODEID_OFFSET UNITYSDK_OFFSET(0x17765490)
#define HGJKHDLOGEP_GET_CURPLANEID_OFFSET UNITYSDK_OFFSET(0x177654A0)
#define HGJKHDLOGEP_SET_CURPLANEID_OFFSET UNITYSDK_OFFSET(0x177654B0)
#define HGJKHDLOGEP_LJBEAENNBBI_OFFSET UNITYSDK_OFFSET(0x177654C0)
#define HGJKHDLOGEP_IAOCONCPMAJ_OFFSET UNITYSDK_OFFSET(0x177655D0)
#define HGJKHDLOGEP_BJNOAIPNJKB_OFFSET UNITYSDK_OFFSET(0x17765620)
#define HGJKHDLOGEP_LMMJLJJDMGD_OFFSET UNITYSDK_OFFSET(0x17765670)
#define HGJKHDLOGEP_JCGFLBGBIHJ_OFFSET UNITYSDK_OFFSET(0x17765510)

namespace offsets {
struct HGJKHDLOGEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKAPPLBLJCE = 0x10u;
    static constexpr ::std::size_t kField_m_CurAreaID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurStageID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurPlaneID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurNodeID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177656C0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x17764F00u;
    static constexpr ::std::uintptr_t kRva_ELFCOAEOMMN = 0x177653E0u;
    static constexpr ::std::uintptr_t kRva_KLJHCKPDDAL = 0x17765370u;
    static constexpr ::std::uintptr_t kRva_get_CurStageID = 0x17765440u;
    static constexpr ::std::uintptr_t kRva_set_CurStageID = 0x17765450u;
    static constexpr ::std::uintptr_t kRva_get_CurAreaID = 0x17765460u;
    static constexpr ::std::uintptr_t kRva_set_CurAreaID = 0x17765470u;
    static constexpr ::std::uintptr_t kRva_get_CurNodeID = 0x17765480u;
    static constexpr ::std::uintptr_t kRva_set_CurNodeID = 0x17765490u;
    static constexpr ::std::uintptr_t kRva_get_CurPlaneID = 0x177654A0u;
    static constexpr ::std::uintptr_t kRva_set_CurPlaneID = 0x177654B0u;
    static constexpr ::std::uintptr_t kRva_LJBEAENNBBI = 0x177654C0u;
    static constexpr ::std::uintptr_t kRva_IAOCONCPMAJ = 0x177655D0u;
    static constexpr ::std::uintptr_t kRva_BJNOAIPNJKB = 0x17765620u;
    static constexpr ::std::uintptr_t kRva_LMMJLJJDMGD = 0x17765670u;
    static constexpr ::std::uintptr_t kRva_JCGFLBGBIHJ = 0x17765510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGJKHDLOGEP_TypeDefinitionIndex = 83906u;
#pragma pack(push, 1)
class HGJKHDLOGEP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* PKAPPLBLJCE; // 0x10
    ::System::UInt32 m_CurAreaID_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurStageID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurPlaneID_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurNodeID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177656C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x17764F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::HGNAHHFBMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELFCOAEOMMN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELFCOAEOMMN { static constexpr ::std::uintptr_t rva = 0x177653E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELFCOAEOMMN"; using Fn = Fn_ELFCOAEOMMN; };
    ::System::Void ELFCOAEOMMN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_ELFCOAEOMMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_ELFCOAEOMMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLJHCKPDDAL = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLJHCKPDDAL { static constexpr ::std::uintptr_t rva = 0x17765370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJHCKPDDAL"; using Fn = Fn_KLJHCKPDDAL; };
    ::System::Void KLJHCKPDDAL(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_KLJHCKPDDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_KLJHCKPDDAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStageID { static constexpr ::std::uintptr_t rva = 0x17765440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStageID"; using Fn = Fn_get_CurStageID; };
    ::System::UInt32 get_CurStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_GET_CURSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_GET_CURSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurStageID { static constexpr ::std::uintptr_t rva = 0x17765450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStageID"; using Fn = Fn_set_CurStageID; };
    ::System::Void set_CurStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_SET_CURSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_SET_CURSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAreaID { static constexpr ::std::uintptr_t rva = 0x17765460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAreaID"; using Fn = Fn_get_CurAreaID; };
    ::System::UInt32 get_CurAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_GET_CURAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_GET_CURAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAreaID { static constexpr ::std::uintptr_t rva = 0x17765470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAreaID"; using Fn = Fn_set_CurAreaID; };
    ::System::Void set_CurAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_SET_CURAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_SET_CURAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNodeID { static constexpr ::std::uintptr_t rva = 0x17765480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNodeID"; using Fn = Fn_get_CurNodeID; };
    ::System::UInt32 get_CurNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_GET_CURNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_GET_CURNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurNodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurNodeID { static constexpr ::std::uintptr_t rva = 0x17765490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurNodeID"; using Fn = Fn_set_CurNodeID; };
    ::System::Void set_CurNodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_SET_CURNODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_SET_CURNODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPlaneID { static constexpr ::std::uintptr_t rva = 0x177654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPlaneID"; using Fn = Fn_get_CurPlaneID; };
    ::System::UInt32 get_CurPlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_GET_CURPLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_GET_CURPLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurPlaneID { static constexpr ::std::uintptr_t rva = 0x177654B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPlaneID"; using Fn = Fn_set_CurPlaneID; };
    ::System::Void set_CurPlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_SET_CURPLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_SET_CURPLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBEAENNBBI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJBEAENNBBI { static constexpr ::std::uintptr_t rva = 0x177654C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBEAENNBBI"; using Fn = Fn_LJBEAENNBBI; };
    ::System::UInt32 LJBEAENNBBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_LJBEAENNBBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_LJBEAENNBBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOCONCPMAJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAOCONCPMAJ { static constexpr ::std::uintptr_t rva = 0x177655D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOCONCPMAJ"; using Fn = Fn_IAOCONCPMAJ; };
    ::System::UInt32 IAOCONCPMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_IAOCONCPMAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_IAOCONCPMAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNOAIPNJKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJNOAIPNJKB { static constexpr ::std::uintptr_t rva = 0x17765620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNOAIPNJKB"; using Fn = Fn_BJNOAIPNJKB; };
    ::System::UInt32 BJNOAIPNJKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_BJNOAIPNJKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_BJNOAIPNJKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMMJLJJDMGD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LMMJLJJDMGD { static constexpr ::std::uintptr_t rva = 0x17765670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMJLJJDMGD"; using Fn = Fn_LMMJLJJDMGD; };
    ::System::UInt32 LMMJLJJDMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_LMMJLJJDMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_LMMJLJJDMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGFLBGBIHJ = ::System::UInt32 (*)(void*, ::RPG::GameCore::PixAirBasicType, const ::MethodInfo*);
    struct Hook_JCGFLBGBIHJ { static constexpr ::std::uintptr_t rva = 0x17765510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGFLBGBIHJ"; using Fn = Fn_JCGFLBGBIHJ; };
    ::System::UInt32 JCGFLBGBIHJ(::RPG::GameCore::PixAirBasicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJKHDLOGEP_JCGFLBGBIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::PixAirBasicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJKHDLOGEP_JCGFLBGBIHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGJKHDLOGEP) == 0x28, "HGJKHDLOGEP size mismatch");
static_assert(offsetof(HGJKHDLOGEP, PKAPPLBLJCE) == 0x10, "HGJKHDLOGEP.PKAPPLBLJCE offset mismatch");
static_assert(offsetof(HGJKHDLOGEP, m_CurAreaID_k_u_BackingField) == 0x18, "HGJKHDLOGEP.m_CurAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(HGJKHDLOGEP, m_CurStageID_k_u_BackingField) == 0x1C, "HGJKHDLOGEP.m_CurStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(HGJKHDLOGEP, m_CurPlaneID_k_u_BackingField) == 0x20, "HGJKHDLOGEP.m_CurPlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(HGJKHDLOGEP, m_CurNodeID_k_u_BackingField) == 0x24, "HGJKHDLOGEP.m_CurNodeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
