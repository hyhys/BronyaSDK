#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A3950)
#define RPG_CLIENT_GACHAITEMDATA_HAVEADDITIONALITEM_OFFSET UNITYSDK_OFFSET(0xE3A6580)
#define RPG_CLIENT_GACHAITEMDATA_HAVECONVERTITEM_OFFSET UNITYSDK_OFFSET(0xE3A65E0)
#define RPG_CLIENT_GACHAITEMDATA_SYNCADDITIONALITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3A6640)
#define RPG_CLIENT_GACHAITEMDATA_SYNCCONVERTITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3A6840)
#define RPG_CLIENT_GACHAITEMDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE3A6A40)
#define RPG_CLIENT_GACHAITEMDATA_SETROW_OFFSET UNITYSDK_OFFSET(0xE3A3A60)
#define RPG_CLIENT_GACHAITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE3A6F40)
#define RPG_CLIENT_GACHAITEMDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE3A64C0)
#define RPG_CLIENT_GACHAITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE3A6EC0)
#define RPG_CLIENT_GACHAITEMDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3A6F80)
#define RPG_CLIENT_GACHAITEMDATA_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3A6F90)

namespace RPG::Client {
namespace offsets {
struct GachaItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66931u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConvertItems = 0x10u;
    static constexpr ::std::size_t kField_AdditionalItems = 0x18u;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemID = 0x28u;
    static constexpr ::std::size_t kField_IsNew = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A3950u;
    static constexpr ::std::uintptr_t kRva_HaveAdditionalItem = 0xE3A6580u;
    static constexpr ::std::uintptr_t kRva_HaveConvertItem = 0xE3A65E0u;
    static constexpr ::std::uintptr_t kRva_SyncAdditionalItemData = 0xE3A6640u;
    static constexpr ::std::uintptr_t kRva_SyncConvertItemData = 0xE3A6840u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE3A6A40u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_SetRow = 0xE3A3A60u;
    static constexpr int kSlot_SetRow = 5;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE3A6F40u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE3A64C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE3A6EC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xE3A6F80u;
    static constexpr ::std::uintptr_t kRva_set_ItemData = 0xE3A6F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaItemData_TypeDefinitionIndex = 66931u;
#pragma pack(push, 1)
class GachaItemData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ConvertItems; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* AdditionalItems; // 0x18
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x20
    ::System::UInt32 m_ItemID; // 0x28
    ::System::Boolean IsNew; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HaveAdditionalItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveAdditionalItem { static constexpr ::std::uintptr_t rva = 0xE3A6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveAdditionalItem"; using Fn = Fn_HaveAdditionalItem; };
    ::System::Boolean HaveAdditionalItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_HAVEADDITIONALITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_HAVEADDITIONALITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveConvertItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveConvertItem { static constexpr ::std::uintptr_t rva = 0xE3A65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveConvertItem"; using Fn = Fn_HaveConvertItem; };
    ::System::Boolean HaveConvertItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_HAVECONVERTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_HAVECONVERTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAdditionalItemData = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_SyncAdditionalItemData { static constexpr ::std::uintptr_t rva = 0xE3A6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAdditionalItemData"; using Fn = Fn_SyncAdditionalItemData; };
    ::System::Void SyncAdditionalItemData(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_SYNCADDITIONALITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_SYNCADDITIONALITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncConvertItemData = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_SyncConvertItemData { static constexpr ::std::uintptr_t rva = 0xE3A6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncConvertItemData"; using Fn = Fn_SyncConvertItemData; };
    ::System::Void SyncConvertItemData(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_SYNCCONVERTITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_SYNCCONVERTITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GachaItemData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE3A6A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GachaItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GachaItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GachaItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetRow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRow { static constexpr ::std::uintptr_t rva = 0xE3A3A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetRow"; using Fn = Fn_SetRow; };
    ::System::Void SetRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_SETROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_SETROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetRow(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE3A6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE3A64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ItemMainType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE3A6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ItemMainType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemMainType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xE3A6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemData { static constexpr ::std::uintptr_t rva = 0xE3A6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemData"; using Fn = Fn_set_ItemData; };
    ::System::Void set_ItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAITEMDATA_SET_ITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAITEMDATA_SET_ITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaItemData) == 0x30, "GachaItemData size mismatch");
static_assert(offsetof(GachaItemData, ConvertItems) == 0x10, "GachaItemData.ConvertItems offset mismatch");
static_assert(offsetof(GachaItemData, AdditionalItems) == 0x18, "GachaItemData.AdditionalItems offset mismatch");
static_assert(offsetof(GachaItemData, m_ItemData_k_u_BackingField) == 0x20, "GachaItemData.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaItemData, m_ItemID) == 0x28, "GachaItemData.m_ItemID offset mismatch");
static_assert(offsetof(GachaItemData, IsNew) == 0x2C, "GachaItemData.IsNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
