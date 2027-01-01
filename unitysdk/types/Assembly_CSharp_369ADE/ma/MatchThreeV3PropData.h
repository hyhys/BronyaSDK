#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV3PROPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E3130)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xE9E2BF0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPLEVEL_OFFSET UNITYSDK_OFFSET(0xE9E2C00)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE9E2C40)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xE9E2CB0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPDESC_OFFSET UNITYSDK_OFFSET(0xE9E2D20)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE9E2D90)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPCANUSECOUNT_OFFSET UNITYSDK_OFFSET(0xE9E2DE0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPTYPE_OFFSET UNITYSDK_OFFSET(0xE9E2E20)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_INPUTGRIDCOUNT_OFFSET UNITYSDK_OFFSET(0xE9E2E70)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xE9E2EC0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_USEFAILHINTTEXT_OFFSET UNITYSDK_OFFSET(0xE9E2F30)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ISINITIALUNLOCK_OFFSET UNITYSDK_OFFSET(0xE9E2FA0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPCOST_OFFSET UNITYSDK_OFFSET(0xE9E2FE0)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0xE9E3020)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9E3060)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9E3170)
#define RPG_CLIENT_MATCHTHREEV3PROPDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE9E31B0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV3PropData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_PropID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E3130u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xE9E2BF0u;
    static constexpr int kSlot_get_PropID = 15;
    static constexpr ::std::uintptr_t kRva_get_PropLevel = 0xE9E2C00u;
    static constexpr int kSlot_get_PropLevel = 16;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE9E2C40u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xE9E2CB0u;
    static constexpr int kSlot_get_DescText = 5;
    static constexpr ::std::uintptr_t kRva_get_LevelUpDesc = 0xE9E2D20u;
    static constexpr int kSlot_get_LevelUpDesc = 6;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE9E2D90u;
    static constexpr int kSlot_get_IconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_PropCanUseCount = 0xE9E2DE0u;
    static constexpr int kSlot_get_PropCanUseCount = 18;
    static constexpr ::std::uintptr_t kRva_get_PropType = 0xE9E2E20u;
    static constexpr int kSlot_get_PropType = 17;
    static constexpr ::std::uintptr_t kRva_get_InputGridCount = 0xE9E2E70u;
    static constexpr int kSlot_get_InputGridCount = 19;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xE9E2EC0u;
    static constexpr int kSlot_get_HintText = 8;
    static constexpr ::std::uintptr_t kRva_get_UseFailHintText = 0xE9E2F30u;
    static constexpr int kSlot_get_UseFailHintText = 9;
    static constexpr ::std::uintptr_t kRva_get_IsInitialUnlock = 0xE9E2FA0u;
    static constexpr int kSlot_get_IsInitialUnlock = 10;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCost = 0xE9E2FE0u;
    static constexpr int kSlot_get_LevelUpCost = 11;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0xE9E3020u;
    static constexpr int kSlot_get_SortOrder = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9E3060u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9E3170u;
    static constexpr int kSlot_Init = 13;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE9E31B0u;
    static constexpr int kSlot_CompareTo = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV3PropData_TypeDefinitionIndex = 69143u;
#pragma pack(push, 1)
class MatchThreeV3PropData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MatchThreeRoyaleBattleItemRow* m_Meta; // 0x10
    ::System::UInt32 m_PropID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xE9E2BF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_PropLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropLevel { static constexpr ::std::uintptr_t rva = 0xE9E2C00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_PropLevel"; using Fn = Fn_get_PropLevel; };
    ::System::UInt32 get_PropLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PropLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE9E2C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DescText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xE9E2CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::RPG::Client::TextID get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_DESCTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_DescText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LevelUpDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpDesc { static constexpr ::std::uintptr_t rva = 0xE9E2D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_LevelUpDesc"; using Fn = Fn_get_LevelUpDesc; };
    ::RPG::Client::TextID get_LevelUpDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_LevelUpDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE9E2D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PropCanUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropCanUseCount { static constexpr ::std::uintptr_t rva = 0xE9E2DE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_PropCanUseCount"; using Fn = Fn_get_PropCanUseCount; };
    ::System::UInt32 get_PropCanUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPCANUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPCANUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PropCanUseCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_PropType = ::RPG::GameCore::MatchThreePropType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropType { static constexpr ::std::uintptr_t rva = 0xE9E2E20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_PropType"; using Fn = Fn_get_PropType; };
    ::RPG::GameCore::MatchThreePropType get_PropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreePropType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_PROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MatchThreePropType CallVirtual_get_PropType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MatchThreePropType>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_InputGridCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputGridCount { static constexpr ::std::uintptr_t rva = 0xE9E2E70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_InputGridCount"; using Fn = Fn_get_InputGridCount; };
    ::System::UInt32 get_InputGridCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_INPUTGRIDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_INPUTGRIDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InputGridCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_HintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xE9E2EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::RPG::Client::TextID get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_HINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_HintText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UseFailHintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFailHintText { static constexpr ::std::uintptr_t rva = 0xE9E2F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UseFailHintText"; using Fn = Fn_get_UseFailHintText; };
    ::RPG::Client::TextID get_UseFailHintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_USEFAILHINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_USEFAILHINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_UseFailHintText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsInitialUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialUnlock { static constexpr ::std::uintptr_t rva = 0xE9E2FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsInitialUnlock"; using Fn = Fn_get_IsInitialUnlock; };
    ::System::Boolean get_IsInitialUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ISINITIALUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_ISINITIALUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInitialUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_LevelUpCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCost { static constexpr ::std::uintptr_t rva = 0xE9E2FE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_LevelUpCost"; using Fn = Fn_get_LevelUpCost; };
    ::System::UInt32 get_LevelUpCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_LEVELUPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUpCost() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SortOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0xE9E3020u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::UInt32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortOrder() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV3PropData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9E3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV3PropData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV3PropData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9E3170u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE9E31B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV3PROPDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV3PROPDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::IMatchThreePropData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV3PropData) == 0x20, "MatchThreeV3PropData size mismatch");
static_assert(offsetof(MatchThreeV3PropData, m_Meta) == 0x10, "MatchThreeV3PropData.m_Meta offset mismatch");
static_assert(offsetof(MatchThreeV3PropData, m_PropID_k_u_BackingField) == 0x18, "MatchThreeV3PropData.m_PropID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
