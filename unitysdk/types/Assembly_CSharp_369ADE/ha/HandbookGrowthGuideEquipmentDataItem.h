#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CA470)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE6CA5F0)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE6CA600)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_SETIDS_OFFSET UNITYSDK_OFFSET(0xE6CA610)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_SETIDS_OFFSET UNITYSDK_OFFSET(0xE6CA620)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_PERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE6CA630)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_PERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE6CA640)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_ISONLINEDATA_OFFSET UNITYSDK_OFFSET(0xE6CA650)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_ISONLINEDATA_OFFSET UNITYSDK_OFFSET(0xE6CA660)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideEquipmentDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68740u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SetIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Percentage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOnlineData_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_GuideID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CA470u;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xE6CA5F0u;
    static constexpr ::std::uintptr_t kRva_set_GuideID = 0xE6CA600u;
    static constexpr ::std::uintptr_t kRva_get_SetIDs = 0xE6CA610u;
    static constexpr ::std::uintptr_t kRva_set_SetIDs = 0xE6CA620u;
    static constexpr ::std::uintptr_t kRva_get_Percentage = 0xE6CA630u;
    static constexpr ::std::uintptr_t kRva_set_Percentage = 0xE6CA640u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlineData = 0xE6CA650u;
    static constexpr ::std::uintptr_t kRva_set_IsOnlineData = 0xE6CA660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideEquipmentDataItem_TypeDefinitionIndex = 68740u;
#pragma pack(push, 1)
class HandbookGrowthGuideEquipmentDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SetIDs_k_u_BackingField; // 0x10
    ::System::Single m_Percentage_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOnlineData_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_GuideID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xE6CA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuideID { static constexpr ::std::uintptr_t rva = 0xE6CA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideID"; using Fn = Fn_set_GuideID; };
    ::System::Void set_GuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_GUIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_GUIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetIDs { static constexpr ::std::uintptr_t rva = 0xE6CA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetIDs"; using Fn = Fn_get_SetIDs; };
    ::Il2CppList<::System::UInt32>* get_SetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_SETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_SETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SetIDs { static constexpr ::std::uintptr_t rva = 0xE6CA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetIDs"; using Fn = Fn_set_SetIDs; };
    ::System::Void set_SetIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_SETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_SETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Percentage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percentage { static constexpr ::std::uintptr_t rva = 0xE6CA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percentage"; using Fn = Fn_get_Percentage; };
    ::System::Single get_Percentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_PERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_PERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Percentage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Percentage { static constexpr ::std::uintptr_t rva = 0xE6CA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Percentage"; using Fn = Fn_set_Percentage; };
    ::System::Void set_Percentage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_PERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_PERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnlineData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlineData { static constexpr ::std::uintptr_t rva = 0xE6CA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlineData"; using Fn = Fn_get_IsOnlineData; };
    ::System::Boolean get_IsOnlineData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_ISONLINEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_GET_ISONLINEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOnlineData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnlineData { static constexpr ::std::uintptr_t rva = 0xE6CA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnlineData"; using Fn = Fn_set_IsOnlineData; };
    ::System::Void set_IsOnlineData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_ISONLINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEEQUIPMENTDATAITEM_SET_ISONLINEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideEquipmentDataItem) == 0x28, "HandbookGrowthGuideEquipmentDataItem size mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentDataItem, m_SetIDs_k_u_BackingField) == 0x10, "HandbookGrowthGuideEquipmentDataItem.m_SetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentDataItem, m_Percentage_k_u_BackingField) == 0x18, "HandbookGrowthGuideEquipmentDataItem.m_Percentage_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentDataItem, m_IsOnlineData_k_u_BackingField) == 0x1C, "HandbookGrowthGuideEquipmentDataItem.m_IsOnlineData_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGrowthGuideEquipmentDataItem, m_GuideID_k_u_BackingField) == 0x20, "HandbookGrowthGuideEquipmentDataItem.m_GuideID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
