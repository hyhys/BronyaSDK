#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6AF680)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GET_TOTALEQUIPNUM_OFFSET UNITYSDK_OFFSET(0xE6AF6C0)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_SET_TOTALEQUIPNUM_OFFSET UNITYSDK_OFFSET(0xE6AF9C0)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSESSIONEQUIPSCORE_OFFSET UNITYSDK_OFFSET(0xE6AF720)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE6AFA50)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETREACHEDSTAGEREMARK_OFFSET UNITYSDK_OFFSET(0xE6AFD10)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_HASCROSSEDSTAGETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE6B01D0)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSTAGERANK_OFFSET UNITYSDK_OFFSET(0xE6B04F0)
#define RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_NOTIFYSTAGEUPGRADE_OFFSET UNITYSDK_OFFSET(0xE6AFE80)

namespace RPG::Client {
namespace offsets {
struct GridFightXingChaEquipScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68441u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrontRemarks = 0x30u;
    static constexpr ::std::size_t kField_m_TotalEquipNum = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6AF680u;
    static constexpr ::std::uintptr_t kRva_get_TotalEquipNum = 0xE6AF6C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalEquipNum = 0xE6AF9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetSessionEquipScore = 0xE6AF720u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE6AFA50u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_GetReachedStageRemark = 0xE6AFD10u;
    static constexpr ::std::uintptr_t kRva_HasCrossedStageThreshold = 0xE6B01D0u;
    static constexpr ::std::uintptr_t kRva_GetStageRank = 0xE6B04F0u;
    static constexpr ::std::uintptr_t kRva_NotifyStageUpgrade = 0xE6AFE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightXingChaEquipScore_TypeDefinitionIndex = 68441u;
#pragma pack(push, 1)
class GridFightXingChaEquipScore : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::Il2CppList<::RPG::GameCore::GridFightTraitRemarkRow*>* m_FrontRemarks; // 0x30
    ::System::UInt32 m_TotalEquipNum; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6AF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TotalEquipNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalEquipNum { static constexpr ::std::uintptr_t rva = 0xE6AF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalEquipNum"; using Fn = Fn_get_TotalEquipNum; };
    ::System::UInt32 get_TotalEquipNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GET_TOTALEQUIPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GET_TOTALEQUIPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalEquipNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalEquipNum { static constexpr ::std::uintptr_t rva = 0xE6AF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalEquipNum"; using Fn = Fn_set_TotalEquipNum; };
    ::System::Void set_TotalEquipNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_SET_TOTALEQUIPNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_SET_TOTALEQUIPNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSessionEquipScore = ::RPG::Client::GridFightXingChaEquipScore* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSessionEquipScore { static constexpr ::std::uintptr_t rva = 0xE6AF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSessionEquipScore"; using Fn = Fn_m_GetSessionEquipScore; };
    ::RPG::Client::GridFightXingChaEquipScore* m_GetSessionEquipScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSESSIONEQUIPSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightXingChaEquipScore* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSESSIONEQUIPSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE6AFA50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetReachedStageRemark = ::RPG::GameCore::GridFightTraitRemarkRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetReachedStageRemark { static constexpr ::std::uintptr_t rva = 0xE6AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReachedStageRemark"; using Fn = Fn_GetReachedStageRemark; };
    ::RPG::GameCore::GridFightTraitRemarkRow* GetReachedStageRemark(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETREACHEDSTAGEREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitRemarkRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETREACHEDSTAGEREMARK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCrossedStageThreshold = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasCrossedStageThreshold { static constexpr ::std::uintptr_t rva = 0xE6B01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCrossedStageThreshold"; using Fn = Fn_HasCrossedStageThreshold; };
    ::System::Boolean HasCrossedStageThreshold(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_HASCROSSEDSTAGETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_HASCROSSEDSTAGETHRESHOLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStageRank = ::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_GetStageRank { static constexpr ::std::uintptr_t rva = 0xE6B04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageRank"; using Fn = Fn_GetStageRank; };
    ::System::Int32 GetStageRank(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSTAGERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_GETSTAGERANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyStageUpgrade = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkRow*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_NotifyStageUpgrade { static constexpr ::std::uintptr_t rva = 0xE6AFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyStageUpgrade"; using Fn = Fn_NotifyStageUpgrade; };
    ::System::Void NotifyStageUpgrade(::RPG::GameCore::GridFightTraitRemarkRow* a1, ::RPG::Client::GridFightGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_NOTIFYSTAGEUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitRemarkRow*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHAEQUIPSCORE_NOTIFYSTAGEUPGRADE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightXingChaEquipScore) == 0x40, "GridFightXingChaEquipScore size mismatch");
static_assert(offsetof(GridFightXingChaEquipScore, m_FrontRemarks) == 0x30, "GridFightXingChaEquipScore.m_FrontRemarks offset mismatch");
static_assert(offsetof(GridFightXingChaEquipScore, m_TotalEquipNum) == 0x38, "GridFightXingChaEquipScore.m_TotalEquipNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
