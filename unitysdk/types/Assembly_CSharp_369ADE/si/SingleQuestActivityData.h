#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5050F0)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5059A0)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xF505100)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF505170)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xF505420)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GETQUESTLIST_OFFSET UNITYSDK_OFFSET(0xF505640)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF5058E0)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF505940)
#define RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xF5053A0)

namespace RPG::Client {
namespace offsets {
struct SingleQuestActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64247u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SingleRewardRow = 0xA0u;
    static constexpr ::std::uint32_t kStatic_m_Empty = 0xE390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5050F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5059A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xF505100u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF505170u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xF505420u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_GetQuestList = 0xF505640u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF5058E0u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF505940u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xF5053A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleQuestActivityData_TypeDefinitionIndex = 64247u;
#pragma pack(push, 1)
class SingleQuestActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::GameCore::ActivityPanelSingleRewardRow* m_SingleRewardRow; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_Empty() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(SingleQuestActivityData_TypeDefinitionIndex, 0xE390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5050F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5059A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xF505100u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF505170u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xF505420u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetQuestList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestList { static constexpr ::std::uintptr_t rva = 0xF505640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestList"; using Fn = Fn_GetQuestList; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetQuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GETQUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GETQUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF5058E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF505940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xF5053A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEQUESTACTIVITYDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleQuestActivityData) == 0xA8, "SingleQuestActivityData size mismatch");
static_assert(offsetof(SingleQuestActivityData, m_SingleRewardRow) == 0xA0, "SingleQuestActivityData.m_SingleRewardRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
