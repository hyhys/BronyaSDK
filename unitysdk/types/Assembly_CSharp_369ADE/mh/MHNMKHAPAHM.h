#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MHNMKHAPAHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC986700)
#define MHNMKHAPAHM_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xC9863E0)
#define MHNMKHAPAHM_FPCKOLFADAC_OFFSET UNITYSDK_OFFSET(0xC986440)
#define MHNMKHAPAHM_GET_TIPID_OFFSET UNITYSDK_OFFSET(0xC9864E0)
#define MHNMKHAPAHM_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xC9864F0)
#define MHNMKHAPAHM_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xC9865B0)
#define MHNMKHAPAHM_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xC986650)
#define MHNMKHAPAHM_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0xC986660)
#define MHNMKHAPAHM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC986670)
#define MHNMKHAPAHM_JONOPHJFBDI_OFFSET UNITYSDK_OFFSET(0xC986730)

namespace offsets {
struct MHNMKHAPAHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69155u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Condition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TipID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC986700u;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xC9863E0u;
    static constexpr ::std::uintptr_t kRva_FPCKOLFADAC = 0xC986440u;
    static constexpr ::std::uintptr_t kRva_get_TipID = 0xC9864E0u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xC9864F0u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0xC9865B0u;
    static constexpr ::std::uintptr_t kRva_get_Condition = 0xC986650u;
    static constexpr ::std::uintptr_t kRva_set_Condition = 0xC986660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC986670u;
    static constexpr ::std::uintptr_t kRva_JONOPHJFBDI = 0xC986730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHNMKHAPAHM_TypeDefinitionIndex = 69155u;
#pragma pack(push, 1)
class MHNMKHAPAHM : public ::Il2CppObject {
public:
    ::IBGEIKMLIFK* m_Condition_k_u_BackingField; // 0x10
    ::System::UInt32 m_TipID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC986700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMFEEJAHPLJ = ::RPG::GameCore::MatchThreeV2TipsRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xC9863E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::RPG::GameCore::MatchThreeV2TipsRow* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2TipsRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPCKOLFADAC = ::Il2CppArray<::BLFLMBHILEO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FPCKOLFADAC { static constexpr ::std::uintptr_t rva = 0xC986440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCKOLFADAC"; using Fn = Fn_FPCKOLFADAC; };
    ::Il2CppArray<::BLFLMBHILEO*>* FPCKOLFADAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_FPCKOLFADAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BLFLMBHILEO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_FPCKOLFADAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipID { static constexpr ::std::uintptr_t rva = 0xC9864E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipID"; using Fn = Fn_get_TipID; };
    ::System::UInt32 get_TipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_GET_TIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_GET_TIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xC9864F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0xC9865B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::UInt32 NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Condition = ::IBGEIKMLIFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Condition { static constexpr ::std::uintptr_t rva = 0xC986650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Condition"; using Fn = Fn_get_Condition; };
    ::IBGEIKMLIFK* get_Condition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_GET_CONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBGEIKMLIFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_GET_CONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Condition = ::System::Void (*)(void*, ::IBGEIKMLIFK*, const ::MethodInfo*);
    struct Hook_set_Condition { static constexpr ::std::uintptr_t rva = 0xC986660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Condition"; using Fn = Fn_set_Condition; };
    ::System::Void set_Condition(::IBGEIKMLIFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_SET_CONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBGEIKMLIFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_SET_CONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MHNMKHAPAHM* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC986670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MHNMKHAPAHM* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHNMKHAPAHM* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JONOPHJFBDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JONOPHJFBDI { static constexpr ::std::uintptr_t rva = 0xC986730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONOPHJFBDI"; using Fn = Fn_JONOPHJFBDI; };
    ::System::Boolean JONOPHJFBDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNMKHAPAHM_JONOPHJFBDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNMKHAPAHM_JONOPHJFBDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHNMKHAPAHM) == 0x20, "MHNMKHAPAHM size mismatch");
static_assert(offsetof(MHNMKHAPAHM, m_Condition_k_u_BackingField) == 0x10, "MHNMKHAPAHM.m_Condition_k_u_BackingField offset mismatch");
static_assert(offsetof(MHNMKHAPAHM, m_TipID_k_u_BackingField) == 0x18, "MHNMKHAPAHM.m_TipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
