#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFABAE0)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_CREATE_OFFSET UNITYSDK_OFFSET(0xEFABA80)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISECURVEID_OFFSET UNITYSDK_OFFSET(0xEFABAF0)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISECURVEID_OFFSET UNITYSDK_OFFSET(0xEFABB00)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISEVALUE_OFFSET UNITYSDK_OFFSET(0xEFABB10)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISEVALUE_OFFSET UNITYSDK_OFFSET(0xEFABB20)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEFABB30)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOST_OFFSET UNITYSDK_OFFSET(0xEFABBA0)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOSTBIGINTEGER_OFFSET UNITYSDK_OFFSET(0xEFABC40)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_COSTSTR_OFFSET UNITYSDK_OFFSET(0xEFAC160)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDICON_OFFSET UNITYSDK_OFFSET(0xEFAC1E0)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ISGOLDENOUGH_OFFSET UNITYSDK_OFFSET(0xEFAC3F0)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFABE60)
#define RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDITEMID_OFFSET UNITYSDK_OFFSET(0xEFAC310)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameBetUp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69735u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaiseValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RaiseCurveID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFABAE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFABA80u;
    static constexpr ::std::uintptr_t kRva_get_RaiseCurveID = 0xEFABAF0u;
    static constexpr ::std::uintptr_t kRva_set_RaiseCurveID = 0xEFABB00u;
    static constexpr ::std::uintptr_t kRva_get_RaiseValue = 0xEFABB10u;
    static constexpr ::std::uintptr_t kRva_set_RaiseValue = 0xEFABB20u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEFABB30u;
    static constexpr ::std::uintptr_t kRva_get_GoldCost = 0xEFABBA0u;
    static constexpr ::std::uintptr_t kRva_get_GoldCostBigInteger = 0xEFABC40u;
    static constexpr ::std::uintptr_t kRva_get_CostStr = 0xEFAC160u;
    static constexpr ::std::uintptr_t kRva_get_GoldIcon = 0xEFAC1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsGoldEnough = 0xEFAC3F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFABE60u;
    static constexpr ::std::uintptr_t kRva_get_u_GoldItemID = 0xEFAC310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameBetUp_TypeDefinitionIndex = 69735u;
#pragma pack(push, 1)
class PlanetFesMiniGameBetUp : public ::Il2CppObject {
public:
    ::System::UInt32 m_RaiseValue_k_u_BackingField; // 0x10
    ::System::UInt32 m_RaiseCurveID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGameBetUp* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFABA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGameBetUp* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameBetUp* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_RaiseCurveID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaiseCurveID { static constexpr ::std::uintptr_t rva = 0xEFABAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaiseCurveID"; using Fn = Fn_get_RaiseCurveID; };
    ::System::UInt32 get_RaiseCurveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISECURVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISECURVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaiseCurveID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaiseCurveID { static constexpr ::std::uintptr_t rva = 0xEFABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaiseCurveID"; using Fn = Fn_set_RaiseCurveID; };
    ::System::Void set_RaiseCurveID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISECURVEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISECURVEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaiseValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaiseValue { static constexpr ::std::uintptr_t rva = 0xEFABB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaiseValue"; using Fn = Fn_get_RaiseValue; };
    ::System::UInt32 get_RaiseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_RAISEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaiseValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaiseValue { static constexpr ::std::uintptr_t rva = 0xEFABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaiseValue"; using Fn = Fn_set_RaiseValue; };
    ::System::Void set_RaiseValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_SET_RAISEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlanetFesRaiseConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEFABB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlanetFesRaiseConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesRaiseConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldCost { static constexpr ::std::uintptr_t rva = 0xEFABBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldCost"; using Fn = Fn_get_GoldCost; };
    ::System::UInt32 get_GoldCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldCostBigInteger = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldCostBigInteger { static constexpr ::std::uintptr_t rva = 0xEFABC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldCostBigInteger"; using Fn = Fn_get_GoldCostBigInteger; };
    ::System::Numerics::BigInteger get_GoldCostBigInteger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOSTBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDCOSTBIGINTEGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostStr { static constexpr ::std::uintptr_t rva = 0xEFAC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostStr"; using Fn = Fn_get_CostStr; };
    ::System::String* get_CostStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_COSTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_COSTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldIcon { static constexpr ::std::uintptr_t rva = 0xEFAC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldIcon"; using Fn = Fn_get_GoldIcon; };
    ::System::String* get_GoldIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGoldEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGoldEnough { static constexpr ::std::uintptr_t rva = 0xEFAC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGoldEnough"; using Fn = Fn_get_IsGoldEnough; };
    ::System::Boolean get_IsGoldEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ISGOLDENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_ISGOLDENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GoldItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GoldItemID { static constexpr ::std::uintptr_t rva = 0xEFAC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GoldItemID"; using Fn = Fn_get_u_GoldItemID; };
    ::System::UInt32 get_u_GoldItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBETUP_GET_GOLDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameBetUp) == 0x18, "PlanetFesMiniGameBetUp size mismatch");
static_assert(offsetof(PlanetFesMiniGameBetUp, m_RaiseValue_k_u_BackingField) == 0x10, "PlanetFesMiniGameBetUp.m_RaiseValue_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBetUp, m_RaiseCurveID_k_u_BackingField) == 0x14, "PlanetFesMiniGameBetUp.m_RaiseCurveID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
