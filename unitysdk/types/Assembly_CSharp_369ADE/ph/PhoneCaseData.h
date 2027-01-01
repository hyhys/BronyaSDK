#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"

#define RPG_CLIENT_PHONECASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFB070)
#define RPG_CLIENT_PHONECASEDATA_CREATEPHONECASEDATA_OFFSET UNITYSDK_OFFSET(0xEEFB0F0)
#define RPG_CLIENT_PHONECASEDATA_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFB410)
#define RPG_CLIENT_PHONECASEDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEEFB460)
#define RPG_CLIENT_PHONECASEDATA_GETITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEEFB600)
#define RPG_CLIENT_PHONECASEDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEEFB7D0)
#define RPG_CLIENT_PHONECASEDATA_GET_ITEMFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xEEFB830)
#define RPG_CLIENT_PHONECASEDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xEEFB890)
#define RPG_CLIENT_PHONECASEDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEFB8F0)
#define RPG_CLIENT_PHONECASEDATA_GETPATHWITHGENDER_OFFSET UNITYSDK_OFFSET(0xEEFB680)
#define RPG_CLIENT_PHONECASEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEEFB950)
#define RPG_CLIENT_PHONECASEDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEEFB960)
#define RPG_CLIENT_PHONECASEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEFB970)
#define RPG_CLIENT_PHONECASEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEEFB980)
#define RPG_CLIENT_PHONECASEDATA_GET_ISEQUIP_OFFSET UNITYSDK_OFFSET(0xEEFB520)
#define RPG_CLIENT_PHONECASEDATA_GET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xEEFB9E0)

namespace RPG::Client {
namespace offsets {
struct PhoneCaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69581u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x58u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFB070u;
    static constexpr ::std::uintptr_t kRva_CreatePhoneCaseData = 0xEEFB0F0u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xEEFB410u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEEFB460u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_GetItemIconPath = 0xEEFB600u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xEEFB7D0u;
    static constexpr int kSlot_get_ItemIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ItemFigureIconPath = 0xEEFB830u;
    static constexpr int kSlot_get_ItemFigureIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xEEFB890u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xEEFB8F0u;
    static constexpr ::std::uintptr_t kRva_m_GetPathWithGender = 0xEEFB680u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xEEFB950u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xEEFB960u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEFB970u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEEFB980u;
    static constexpr ::std::uintptr_t kRva_get_IsEquip = 0xEEFB520u;
    static constexpr ::std::uintptr_t kRva_get_CanShow = 0xEEFB9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneCaseData_TypeDefinitionIndex = 69581u;
#pragma pack(push, 1)
class PhoneCaseData : public ::RPG::Client::ItemData {
public:
    ::RPG::GameCore::PhoneCaseConfigRow* m_Row; // 0x58
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePhoneCaseData = ::RPG::Client::PhoneCaseData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePhoneCaseData { static constexpr ::std::uintptr_t rva = 0xEEFB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePhoneCaseData"; using Fn = Fn_CreatePhoneCaseData; };
    static ::RPG::Client::PhoneCaseData* CreatePhoneCaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_CREATEPHONECASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneCaseData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_CREATEPHONECASEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_SETUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::PhoneCaseData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEEFB460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::PhoneCaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PhoneCaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::PhoneCaseData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetItemIconPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemIconPath { static constexpr ::std::uintptr_t rva = 0xEEFB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemIconPath"; using Fn = Fn_GetItemIconPath; };
    static ::System::String* GetItemIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GETITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GETITEMICONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xEEFB7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ItemFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemFigureIconPath { static constexpr ::std::uintptr_t rva = 0xEEFB830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ItemFigureIconPath"; using Fn = Fn_get_ItemFigureIconPath; };
    ::System::String* get_ItemFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_ITEMFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_ITEMFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xEEFB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xEEFB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPathWithGender = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetPathWithGender { static constexpr ::std::uintptr_t rva = 0xEEFB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPathWithGender"; using Fn = Fn_m_GetPathWithGender; };
    static ::System::String* m_GetPathWithGender(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GETPATHWITHGENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GETPATHWITHGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEEFB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEEFB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEFB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEEFB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquip { static constexpr ::std::uintptr_t rva = 0xEEFB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquip"; using Fn = Fn_get_IsEquip; };
    ::System::Boolean get_IsEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_ISEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_ISEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShow { static constexpr ::std::uintptr_t rva = 0xEEFB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShow"; using Fn = Fn_get_CanShow; };
    ::System::Boolean get_CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONECASEDATA_GET_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONECASEDATA_GET_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneCaseData) == 0x68, "PhoneCaseData size mismatch");
static_assert(offsetof(PhoneCaseData, m_Row) == 0x58, "PhoneCaseData.m_Row offset mismatch");
static_assert(offsetof(PhoneCaseData, m_IsUnlock_k_u_BackingField) == 0x60, "PhoneCaseData.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(PhoneCaseData, m_ID_k_u_BackingField) == 0x64, "PhoneCaseData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
