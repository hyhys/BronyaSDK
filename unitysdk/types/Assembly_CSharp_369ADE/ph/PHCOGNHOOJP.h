#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHCOGNHOOJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD37B6C0)
#define PHCOGNHOOJP_GET_GRAIL_OFFSET UNITYSDK_OFFSET(0xD37B850)
#define PHCOGNHOOJP_SET_GRAIL_OFFSET UNITYSDK_OFFSET(0xD37B860)
#define PHCOGNHOOJP_MHEMOKDHCIK_OFFSET UNITYSDK_OFFSET(0xD37B870)
#define PHCOGNHOOJP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD37B8C0)
#define PHCOGNHOOJP_BFEBJFGONMF_OFFSET UNITYSDK_OFFSET(0xD37BA10)
#define PHCOGNHOOJP_CMMBCLHKAMF_OFFSET UNITYSDK_OFFSET(0xD37BB50)
#define PHCOGNHOOJP_OFFEDPGMCLJ_OFFSET UNITYSDK_OFFSET(0xD37BC30)
#define PHCOGNHOOJP_PHIECNJHJOB_OFFSET UNITYSDK_OFFSET(0xD37BCC0)
#define PHCOGNHOOJP_NMJLMMKKLEH_OFFSET UNITYSDK_OFFSET(0xD37BDA0)
#define PHCOGNHOOJP_PPIHIDFCDCJ_OFFSET UNITYSDK_OFFSET(0xD37BEE0)
#define PHCOGNHOOJP_OENHNBCNOOB_OFFSET UNITYSDK_OFFSET(0xD37BFD0)
#define PHCOGNHOOJP_LKFNGOBDDJC_OFFSET UNITYSDK_OFFSET(0xD37C090)

namespace offsets {
struct PHCOGNHOOJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85495u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FINDGMLOJNL = 0x10u;
    static constexpr ::std::size_t kField_CBNIMGHEFMF = 0x18u;
    static constexpr ::std::size_t kField_m_Grail_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_ABBHEIAHCKI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD37B6C0u;
    static constexpr ::std::uintptr_t kRva_get_Grail = 0xD37B850u;
    static constexpr ::std::uintptr_t kRva_set_Grail = 0xD37B860u;
    static constexpr ::std::uintptr_t kRva_MHEMOKDHCIK = 0xD37B870u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD37B8C0u;
    static constexpr ::std::uintptr_t kRva_BFEBJFGONMF = 0xD37BA10u;
    static constexpr ::std::uintptr_t kRva_CMMBCLHKAMF = 0xD37BB50u;
    static constexpr ::std::uintptr_t kRva_OFFEDPGMCLJ = 0xD37BC30u;
    static constexpr ::std::uintptr_t kRva_PHIECNJHJOB = 0xD37BCC0u;
    static constexpr ::std::uintptr_t kRva_NMJLMMKKLEH = 0xD37BDA0u;
    static constexpr ::std::uintptr_t kRva_PPIHIDFCDCJ = 0xD37BEE0u;
    static constexpr ::std::uintptr_t kRva_OENHNBCNOOB = 0xD37BFD0u;
    static constexpr ::std::uintptr_t kRva_LKFNGOBDDJC = 0xD37C090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCOGNHOOJP_TypeDefinitionIndex = 85495u;
#pragma pack(push, 1)
class PHCOGNHOOJP : public ::Il2CppObject {
public:
    ::PCCJNGOCLKD* FINDGMLOJNL; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* CBNIMGHEFMF; // 0x18
    ::RPG::Client::FateRin::CaseBoard::GrailViewModel* m_Grail_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* ABBHEIAHCKI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PCCJNGOCLKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD37B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PCCJNGOCLKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCCJNGOCLKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Grail = ::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grail { static constexpr ::std::uintptr_t rva = 0xD37B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grail"; using Fn = Fn_get_Grail; };
    ::RPG::Client::FateRin::CaseBoard::GrailViewModel* get_Grail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_GET_GRAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_GET_GRAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grail = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::GrailViewModel*, const ::MethodInfo*);
    struct Hook_set_Grail { static constexpr ::std::uintptr_t rva = 0xD37B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grail"; using Fn = Fn_set_Grail; };
    ::System::Void set_Grail(::RPG::Client::FateRin::CaseBoard::GrailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_SET_GRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::GrailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_SET_GRAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHEMOKDHCIK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MHEMOKDHCIK { static constexpr ::std::uintptr_t rva = 0xD37B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHEMOKDHCIK"; using Fn = Fn_MHEMOKDHCIK; };
    ::System::Int32 MHEMOKDHCIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_MHEMOKDHCIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_MHEMOKDHCIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD37B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFEBJFGONMF = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BFEBJFGONMF { static constexpr ::std::uintptr_t rva = 0xD37BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEBJFGONMF"; using Fn = Fn_BFEBJFGONMF; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* BFEBJFGONMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_BFEBJFGONMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_BFEBJFGONMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMBCLHKAMF = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_CMMBCLHKAMF { static constexpr ::std::uintptr_t rva = 0xD37BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMBCLHKAMF"; using Fn = Fn_CMMBCLHKAMF; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* CMMBCLHKAMF(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_CMMBCLHKAMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_CMMBCLHKAMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFFEDPGMCLJ = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_OFFEDPGMCLJ { static constexpr ::std::uintptr_t rva = 0xD37BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFFEDPGMCLJ"; using Fn = Fn_OFFEDPGMCLJ; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* OFFEDPGMCLJ(::RPG::GameCore::FateRinCaseBoardTeamType a1, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_OFFEDPGMCLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_OFFEDPGMCLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHIECNJHJOB = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_PHIECNJHJOB { static constexpr ::std::uintptr_t rva = 0xD37BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIECNJHJOB"; using Fn = Fn_PHIECNJHJOB; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* PHIECNJHJOB(::RPG::GameCore::FateRinCaseBoardTeamType a1, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_PHIECNJHJOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_PHIECNJHJOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMJLMMKKLEH = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMJLMMKKLEH { static constexpr ::std::uintptr_t rva = 0xD37BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJLMMKKLEH"; using Fn = Fn_NMJLMMKKLEH; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* NMJLMMKKLEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_NMJLMMKKLEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_NMJLMMKKLEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPIHIDFCDCJ = ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_PPIHIDFCDCJ { static constexpr ::std::uintptr_t rva = 0xD37BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIHIDFCDCJ"; using Fn = Fn_PPIHIDFCDCJ; };
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* PPIHIDFCDCJ(::RPG::GameCore::FateRinCaseBoardTeamType a1, ::RPG::GameCore::FateRinCaseBoardTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_PPIHIDFCDCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_PPIHIDFCDCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OENHNBCNOOB = ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*);
    struct Hook_OENHNBCNOOB { static constexpr ::std::uintptr_t rva = 0xD37BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENHNBCNOOB"; using Fn = Fn_OENHNBCNOOB; };
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* OENHNBCNOOB(::RPG::GameCore::FateRinCaseBoardTeamRelationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_OENHNBCNOOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_OENHNBCNOOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKFNGOBDDJC = ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*);
    struct Hook_LKFNGOBDDJC { static constexpr ::std::uintptr_t rva = 0xD37C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFNGOBDDJC"; using Fn = Fn_LKFNGOBDDJC; };
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* LKFNGOBDDJC(::RPG::GameCore::FateRinCaseBoardTeamRelationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCOGNHOOJP_LKFNGOBDDJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCOGNHOOJP_LKFNGOBDDJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCOGNHOOJP) == 0x30, "PHCOGNHOOJP size mismatch");
static_assert(offsetof(PHCOGNHOOJP, FINDGMLOJNL) == 0x10, "PHCOGNHOOJP.FINDGMLOJNL offset mismatch");
static_assert(offsetof(PHCOGNHOOJP, CBNIMGHEFMF) == 0x18, "PHCOGNHOOJP.CBNIMGHEFMF offset mismatch");
static_assert(offsetof(PHCOGNHOOJP, m_Grail_k_u_BackingField) == 0x20, "PHCOGNHOOJP.m_Grail_k_u_BackingField offset mismatch");
static_assert(offsetof(PHCOGNHOOJP, ABBHEIAHCKI) == 0x28, "PHCOGNHOOJP.ABBHEIAHCKI offset mismatch");
UNITYSDK_DIAG_POP
