#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHotCoreRewardData.h"

#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6663D0)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD666460)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD666470)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD666480)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD6665A0)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xD666650)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0xD6667D0)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xD666A80)
#define RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD666530)

namespace RPG::Client {
namespace offsets {
struct ActivityHotExtraCoreRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64097u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_Read = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6663D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD666460u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD666470u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD666480u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD6665A0u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xD666650u;
    static constexpr ::std::uintptr_t kRva_get_ItemDesc = 0xD6667D0u;
    static constexpr int kSlot_get_ItemDesc = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xD666A80u;
    static constexpr int kSlot_get_ItemIconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xD666530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotExtraCoreRewardData_TypeDefinitionIndex = 64097u;
#pragma pack(push, 1)
class ActivityHotExtraCoreRewardData : public ::RPG::Client::ActivityHotCoreRewardData {
public:
    ::RPG::GameCore::ActivityHotExtraItemRow* m_Row_Read; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6663D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD666460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD666470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD666480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD6665A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xD666650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::System::String* get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_HINTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDesc { static constexpr ::std::uintptr_t rva = 0xD6667D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ItemDesc"; using Fn = Fn_get_ItemDesc; };
    ::System::String* get_ItemDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xD666A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ActivityHotExtraItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xD666530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ActivityHotExtraItemRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHotExtraItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTEXTRACOREREWARDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotExtraCoreRewardData) == 0x38, "ActivityHotExtraCoreRewardData size mismatch");
static_assert(offsetof(ActivityHotExtraCoreRewardData, m_Row_Read) == 0x28, "ActivityHotExtraCoreRewardData.m_Row_Read offset mismatch");
static_assert(offsetof(ActivityHotExtraCoreRewardData, m_ID_k_u_BackingField) == 0x30, "ActivityHotExtraCoreRewardData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
