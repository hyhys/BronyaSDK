#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD679890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CREATEFROMRSP_OFFSET UNITYSDK_OFFSET(0xD678AC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETRETAINEDRARITYLIST_OFFSET UNITYSDK_OFFSET(0xD6798A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDRETRARITYLIST_OFFSET UNITYSDK_OFFSET(0xD679C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDNORETRARITYLIST_OFFSET UNITYSDK_OFFSET(0xD679C90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETTOTALEQUIPNUM_OFFSET UNITYSDK_OFFSET(0xD679CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETALLRARITYLIST_OFFSET UNITYSDK_OFFSET(0xD679DE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETFADEOUTTYPELIST_OFFSET UNITYSDK_OFFSET(0xD679F20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_SUBTRACTDICT_OFFSET UNITYSDK_OFFSET(0xD679930)
#define RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_UNFOLDDICT_OFFSET UNITYSDK_OFFSET(0xD679A80)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct GetEquipResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78872u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllEquipRarityNumDict = 0x10u;
    static constexpr ::std::size_t kField_DecomposedRetRarityNumDict = 0x18u;
    static constexpr ::std::size_t kField_DecomposedNoRetRarityNumDict = 0x20u;
    static constexpr ::std::size_t kField_GetEquipNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD679890u;
    static constexpr ::std::uintptr_t kRva_CreateFromRsp = 0xD678AC0u;
    static constexpr ::std::uintptr_t kRva_GetRetainedRarityList = 0xD6798A0u;
    static constexpr ::std::uintptr_t kRva_GetDecomposedRetRarityList = 0xD679C40u;
    static constexpr ::std::uintptr_t kRva_GetDecomposedNoRetRarityList = 0xD679C90u;
    static constexpr ::std::uintptr_t kRva_GetTotalEquipNum = 0xD679CE0u;
    static constexpr ::std::uintptr_t kRva_GetAllRarityList = 0xD679DE0u;
    static constexpr ::std::uintptr_t kRva_GetFadeOutTypeList = 0xD679F20u;
    static constexpr ::std::uintptr_t kRva_m_SubtractDict = 0xD679930u;
    static constexpr ::std::uintptr_t kRva_m_UnfoldDict = 0xD679A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetEquipResult_TypeDefinitionIndex = 78872u;
#pragma pack(push, 1)
class GetEquipResult : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AllEquipRarityNumDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DecomposedRetRarityNumDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DecomposedNoRetRarityNumDict; // 0x20
    ::System::UInt32 GetEquipNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD679890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFromRsp = ::RPG::Client::ActivityIdleLive::GetEquipResult* (*)(::NMEMDFOCMFO*, const ::MethodInfo*);
    struct Hook_CreateFromRsp { static constexpr ::std::uintptr_t rva = 0xD678AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromRsp"; using Fn = Fn_CreateFromRsp; };
    static ::RPG::Client::ActivityIdleLive::GetEquipResult* CreateFromRsp(::NMEMDFOCMFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CREATEFROMRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::GetEquipResult* (*)(::NMEMDFOCMFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_CREATEFROMRSP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRetainedRarityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRetainedRarityList { static constexpr ::std::uintptr_t rva = 0xD6798A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRetainedRarityList"; using Fn = Fn_GetRetainedRarityList; };
    ::Il2CppList<::System::UInt32>* GetRetainedRarityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETRETAINEDRARITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETRETAINEDRARITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecomposedRetRarityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecomposedRetRarityList { static constexpr ::std::uintptr_t rva = 0xD679C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecomposedRetRarityList"; using Fn = Fn_GetDecomposedRetRarityList; };
    ::Il2CppList<::System::UInt32>* GetDecomposedRetRarityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDRETRARITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDRETRARITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecomposedNoRetRarityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecomposedNoRetRarityList { static constexpr ::std::uintptr_t rva = 0xD679C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecomposedNoRetRarityList"; using Fn = Fn_GetDecomposedNoRetRarityList; };
    ::Il2CppList<::System::UInt32>* GetDecomposedNoRetRarityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDNORETRARITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETDECOMPOSEDNORETRARITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalEquipNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalEquipNum { static constexpr ::std::uintptr_t rva = 0xD679CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalEquipNum"; using Fn = Fn_GetTotalEquipNum; };
    ::System::UInt32 GetTotalEquipNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETTOTALEQUIPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETTOTALEQUIPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRarityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRarityList { static constexpr ::std::uintptr_t rva = 0xD679DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRarityList"; using Fn = Fn_GetAllRarityList; };
    ::Il2CppList<::System::UInt32>* GetAllRarityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETALLRARITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETALLRARITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFadeOutTypeList = ::Il2CppList<::RPG::Client::ActivityIdleLive::EquipBallFadeOutType>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFadeOutTypeList { static constexpr ::std::uintptr_t rva = 0xD679F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFadeOutTypeList"; using Fn = Fn_GetFadeOutTypeList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::EquipBallFadeOutType>* GetFadeOutTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETFADEOUTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::EquipBallFadeOutType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_GETFADEOUTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubtractDict = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SubtractDict { static constexpr ::std::uintptr_t rva = 0xD679930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubtractDict"; using Fn = Fn_m_SubtractDict; };
    static ::System::Void m_SubtractDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_SUBTRACTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_SUBTRACTDICT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UnfoldDict = ::Il2CppList<::System::UInt32>* (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UnfoldDict { static constexpr ::std::uintptr_t rva = 0xD679A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnfoldDict"; using Fn = Fn_m_UnfoldDict; };
    static ::Il2CppList<::System::UInt32>* m_UnfoldDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_UNFOLDDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_GETEQUIPRESULT_UNFOLDDICT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetEquipResult) == 0x30, "GetEquipResult size mismatch");
static_assert(offsetof(GetEquipResult, AllEquipRarityNumDict) == 0x10, "GetEquipResult.AllEquipRarityNumDict offset mismatch");
static_assert(offsetof(GetEquipResult, DecomposedRetRarityNumDict) == 0x18, "GetEquipResult.DecomposedRetRarityNumDict offset mismatch");
static_assert(offsetof(GetEquipResult, DecomposedNoRetRarityNumDict) == 0x20, "GetEquipResult.DecomposedNoRetRarityNumDict offset mismatch");
static_assert(offsetof(GetEquipResult, GetEquipNum) == 0x28, "GetEquipResult.GetEquipNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
