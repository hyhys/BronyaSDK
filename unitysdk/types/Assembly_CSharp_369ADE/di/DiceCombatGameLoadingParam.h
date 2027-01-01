#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDFED0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDFEE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDEDFFA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xDEDFFB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDEDFFC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISPVP_OFFSET UNITYSDK_OFFSET(0xDEDFFD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISFRIENDPVP_OFFSET UNITYSDK_OFFSET(0xDEDFFE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISFRIENDPVP_OFFSET UNITYSDK_OFFSET(0xDEDFFF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_PVESTAGEID_OFFSET UNITYSDK_OFFSET(0xDEE0000)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_PVESTAGEID_OFFSET UNITYSDK_OFFSET(0xDEE0010)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_RANKLEVELDATA_OFFSET UNITYSDK_OFFSET(0xDEE0020)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_RANKLEVELDATA_OFFSET UNITYSDK_OFFSET(0xDEE0030)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameLoadingParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79695u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RankLevelData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFriendPVP_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPVP_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_PVEStageID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDFED0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDFEE0u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0xDEDFFA0u;
    static constexpr ::std::uintptr_t kRva_set_Callback = 0xDEDFFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsPVP = 0xDEDFFC0u;
    static constexpr ::std::uintptr_t kRva_set_IsPVP = 0xDEDFFD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFriendPVP = 0xDEDFFE0u;
    static constexpr ::std::uintptr_t kRva_set_IsFriendPVP = 0xDEDFFF0u;
    static constexpr ::std::uintptr_t kRva_get_PVEStageID = 0xDEE0000u;
    static constexpr ::std::uintptr_t kRva_set_PVEStageID = 0xDEE0010u;
    static constexpr ::std::uintptr_t kRva_get_RankLevelData = 0xDEE0020u;
    static constexpr ::std::uintptr_t kRva_set_RankLevelData = 0xDEE0030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatGameLoadingParam_TypeDefinitionIndex = 79695u;
#pragma pack(push, 1)
class DiceCombatGameLoadingParam : public ::Il2CppObject {
public:
    ::System::Action* m_Callback_k_u_BackingField; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatRankLevelData* m_RankLevelData_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFriendPVP_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPVP_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_PVEStageID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatGameLoadingParam* (*)(::System::Action*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatGameLoadingParam* Create(::System::Action* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::UInt32 a4, ::RPG::Client::DiceCombat::DiceCombatRankLevelData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatGameLoadingParam* (*)(::System::Action*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0xDEDFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Action* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Callback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_Callback { static constexpr ::std::uintptr_t rva = 0xDEDFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Callback"; using Fn = Fn_set_Callback; };
    ::System::Void set_Callback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_CALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPVP { static constexpr ::std::uintptr_t rva = 0xDEDFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPVP"; using Fn = Fn_get_IsPVP; };
    ::System::Boolean get_IsPVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPVP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPVP { static constexpr ::std::uintptr_t rva = 0xDEDFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPVP"; using Fn = Fn_set_IsPVP; };
    ::System::Void set_IsPVP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFriendPVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriendPVP { static constexpr ::std::uintptr_t rva = 0xDEDFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFriendPVP"; using Fn = Fn_get_IsFriendPVP; };
    ::System::Boolean get_IsFriendPVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISFRIENDPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_ISFRIENDPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFriendPVP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFriendPVP { static constexpr ::std::uintptr_t rva = 0xDEDFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFriendPVP"; using Fn = Fn_set_IsFriendPVP; };
    ::System::Void set_IsFriendPVP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISFRIENDPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_ISFRIENDPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PVEStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVEStageID { static constexpr ::std::uintptr_t rva = 0xDEE0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVEStageID"; using Fn = Fn_get_PVEStageID; };
    ::System::UInt32 get_PVEStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_PVESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_PVESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PVEStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PVEStageID { static constexpr ::std::uintptr_t rva = 0xDEE0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PVEStageID"; using Fn = Fn_set_PVEStageID; };
    ::System::Void set_PVEStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_PVESTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_PVESTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankLevelData = ::RPG::Client::DiceCombat::DiceCombatRankLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankLevelData { static constexpr ::std::uintptr_t rva = 0xDEE0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankLevelData"; using Fn = Fn_get_RankLevelData; };
    ::RPG::Client::DiceCombat::DiceCombatRankLevelData* get_RankLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_RANKLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatRankLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_GET_RANKLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankLevelData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*);
    struct Hook_set_RankLevelData { static constexpr ::std::uintptr_t rva = 0xDEE0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankLevelData"; using Fn = Fn_set_RankLevelData; };
    ::System::Void set_RankLevelData(::RPG::Client::DiceCombat::DiceCombatRankLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_RANKLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATGAMELOADINGPARAM_SET_RANKLEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatGameLoadingParam) == 0x28, "DiceCombatGameLoadingParam size mismatch");
static_assert(offsetof(DiceCombatGameLoadingParam, m_Callback_k_u_BackingField) == 0x10, "DiceCombatGameLoadingParam.m_Callback_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameLoadingParam, m_RankLevelData_k_u_BackingField) == 0x18, "DiceCombatGameLoadingParam.m_RankLevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameLoadingParam, m_IsFriendPVP_k_u_BackingField) == 0x20, "DiceCombatGameLoadingParam.m_IsFriendPVP_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameLoadingParam, m_IsPVP_k_u_BackingField) == 0x21, "DiceCombatGameLoadingParam.m_IsPVP_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatGameLoadingParam, m_PVEStageID_k_u_BackingField) == 0x24, "DiceCombatGameLoadingParam.m_PVEStageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
