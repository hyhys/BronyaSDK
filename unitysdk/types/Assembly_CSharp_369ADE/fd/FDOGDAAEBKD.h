#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define FDOGDAAEBKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1711E6A0)
#define FDOGDAAEBKD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x1711E5C0)
#define FDOGDAAEBKD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1711E5D0)
#define FDOGDAAEBKD_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x1711E5E0)
#define FDOGDAAEBKD_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1711E5F0)
#define FDOGDAAEBKD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1711E600)
#define FDOGDAAEBKD_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x1711E610)
#define FDOGDAAEBKD_GET_ISLATESTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1711E620)
#define FDOGDAAEBKD_GET_CANSHOWSELECTION_OFFSET UNITYSDK_OFFSET(0x1711E630)
#define FDOGDAAEBKD_GET_ISPLAYINGUNLOCK_OFFSET UNITYSDK_OFFSET(0x1711E640)
#define FDOGDAAEBKD_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1711E650)
#define FDOGDAAEBKD_GET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1711E660)
#define FDOGDAAEBKD_GET_DOTSTATE_OFFSET UNITYSDK_OFFSET(0x1711E670)
#define FDOGDAAEBKD_GET_ITEMSTATE_OFFSET UNITYSDK_OFFSET(0x1711E680)
#define FDOGDAAEBKD_GET_UNLOCKPRESENTED_OFFSET UNITYSDK_OFFSET(0x1711E690)
#define FDOGDAAEBKD_AEMILEDDCIP_OFFSET UNITYSDK_OFFSET(0x1711EEE0)
#define FDOGDAAEBKD_JODNFIHEHLO_OFFSET UNITYSDK_OFFSET(0x1711EF40)
#define FDOGDAAEBKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1711F040)
#define FDOGDAAEBKD_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELITEMVIEWMODEL_GET_SELECT_B_48_0_OFFSET UNITYSDK_OFFSET(0x1711F130)

namespace offsets {
struct FDOGDAAEBKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87998u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DotState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_AMMJBKNIANO = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockPresented_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_MKAOJAHLOAH = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsLatestUnlocked_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsPlayingUnlock_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CanShowSelection_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ItemState_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_RedDotIdentity_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x88u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711E6A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0x1711E5C0u;
    static constexpr int kSlot_get_LevelID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1711E5D0u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0x1711E5E0u;
    static constexpr int kSlot_get_AvatarPath = 6;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x1711E5F0u;
    static constexpr int kSlot_get_IsUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x1711E600u;
    static constexpr int kSlot_get_IsFinished = 8;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x1711E610u;
    static constexpr int kSlot_get_IsSelected = 9;
    static constexpr ::std::uintptr_t kRva_get_IsLatestUnlocked = 0x1711E620u;
    static constexpr int kSlot_get_IsLatestUnlocked = 10;
    static constexpr ::std::uintptr_t kRva_get_CanShowSelection = 0x1711E630u;
    static constexpr int kSlot_get_CanShowSelection = 11;
    static constexpr ::std::uintptr_t kRva_get_IsPlayingUnlock = 0x1711E640u;
    static constexpr int kSlot_get_IsPlayingUnlock = 12;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x1711E650u;
    static constexpr int kSlot_get_WorldPosition = 13;
    static constexpr ::std::uintptr_t kRva_get_RedDotIdentity = 0x1711E660u;
    static constexpr int kSlot_get_RedDotIdentity = 14;
    static constexpr ::std::uintptr_t kRva_get_DotState = 0x1711E670u;
    static constexpr int kSlot_get_DotState = 16;
    static constexpr ::std::uintptr_t kRva_get_ItemState = 0x1711E680u;
    static constexpr int kSlot_get_ItemState = 15;
    static constexpr ::std::uintptr_t kRva_get_UnlockPresented = 0x1711E690u;
    static constexpr int kSlot_get_UnlockPresented = 18;
    static constexpr ::std::uintptr_t kRva_AEMILEDDCIP = 0x1711EEE0u;
    static constexpr ::std::uintptr_t kRva_JODNFIHEHLO = 0x1711EF40u;
    static constexpr int kSlot_JODNFIHEHLO = 17;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1711F040u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b_u_48_0 = 0x1711F130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDOGDAAEBKD_TypeDefinitionIndex = 87998u;
#pragma pack(push, 1)
class FDOGDAAEBKD : public ::Il2CppObject {
public:
    using u_u_c = ::FDOGDAAEBKD__u_u_c;
    ::Il2CppObject* m_DotState_k_u_BackingField; // 0x10
    ::Il2CppObject* AMMJBKNIANO; // 0x18
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x20
    ::Il2CppObject* m_UnlockPresented_k_u_BackingField; // 0x28
    ::Il2CppObject* MKAOJAHLOAH; // 0x30
    ::Il2CppObject* m_AvatarPath_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IsLatestUnlocked_k_u_BackingField; // 0x40
    ::Il2CppObject* m_IsPlayingUnlock_k_u_BackingField; // 0x48
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x50
    ::Il2CppObject* m_CanShowSelection_k_u_BackingField; // 0x58
    ::Il2CppObject* m_IsUnlocked_k_u_BackingField; // 0x60
    ::Il2CppObject* m_ItemState_k_u_BackingField; // 0x68
    ::Il2CppObject* m_WorldPosition_k_u_BackingField; // 0x70
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x78
    ::Il2CppObject* m_RedDotIdentity_k_u_BackingField; // 0x80
    ::System::Boolean GFAMGLFOMGI; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, ::Il2CppObject* a11, ::Il2CppObject* a12, ::Il2CppObject* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0x1711E5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1711E5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0x1711E5E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::Il2CppObject* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x1711E5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::Il2CppObject* get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ISUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x1711E600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x1711E610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsLatestUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLatestUnlocked { static constexpr ::std::uintptr_t rva = 0x1711E620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsLatestUnlocked"; using Fn = Fn_get_IsLatestUnlocked; };
    ::Il2CppObject* get_IsLatestUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ISLATESTUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ISLATESTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsLatestUnlocked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CanShowSelection = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShowSelection { static constexpr ::std::uintptr_t rva = 0x1711E630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CanShowSelection"; using Fn = Fn_get_CanShowSelection; };
    ::Il2CppObject* get_CanShowSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_CANSHOWSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_CANSHOWSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CanShowSelection() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsPlayingUnlock = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayingUnlock { static constexpr ::std::uintptr_t rva = 0x1711E640u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsPlayingUnlock"; using Fn = Fn_get_IsPlayingUnlock; };
    ::Il2CppObject* get_IsPlayingUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ISPLAYINGUNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ISPLAYINGUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsPlayingUnlock() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_WorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x1711E650u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::Il2CppObject* get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_WORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_WorldPosition() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RedDotIdentity = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotIdentity { static constexpr ::std::uintptr_t rva = 0x1711E660u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_RedDotIdentity"; using Fn = Fn_get_RedDotIdentity; };
    ::Il2CppObject* get_RedDotIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_REDDOTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_REDDOTIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RedDotIdentity() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_DotState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DotState { static constexpr ::std::uintptr_t rva = 0x1711E670u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_DotState"; using Fn = Fn_get_DotState; };
    ::Il2CppObject* get_DotState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_DOTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_DOTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DotState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ItemState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemState { static constexpr ::std::uintptr_t rva = 0x1711E680u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ItemState"; using Fn = Fn_get_ItemState; };
    ::Il2CppObject* get_ItemState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_ITEMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_ITEMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ItemState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_UnlockPresented = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockPresented { static constexpr ::std::uintptr_t rva = 0x1711E690u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_UnlockPresented"; using Fn = Fn_get_UnlockPresented; };
    ::Il2CppObject* get_UnlockPresented(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GET_UNLOCKPRESENTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GET_UNLOCKPRESENTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UnlockPresented() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AEMILEDDCIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEMILEDDCIP { static constexpr ::std::uintptr_t rva = 0x1711EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMILEDDCIP"; using Fn = Fn_AEMILEDDCIP; };
    ::System::Void AEMILEDDCIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_AEMILEDDCIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_AEMILEDDCIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JODNFIHEHLO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JODNFIHEHLO { static constexpr ::std::uintptr_t rva = 0x1711EF40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JODNFIHEHLO"; using Fn = Fn_JODNFIHEHLO; };
    ::Il2CppObject* JODNFIHEHLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_JODNFIHEHLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_JODNFIHEHLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JODNFIHEHLO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1711F040u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b_u_48_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1711F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooLevelItemViewModel.get_Select>b__48_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b_u_48_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b_u_48_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDOGDAAEBKD_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELITEMVIEWMODEL_GET_SELECT_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDOGDAAEBKD_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELITEMVIEWMODEL_GET_SELECT_B_48_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDOGDAAEBKD) == 0x90, "FDOGDAAEBKD size mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_DotState_k_u_BackingField) == 0x10, "FDOGDAAEBKD.m_DotState_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, AMMJBKNIANO) == 0x18, "FDOGDAAEBKD.AMMJBKNIANO offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_IsFinished_k_u_BackingField) == 0x20, "FDOGDAAEBKD.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_UnlockPresented_k_u_BackingField) == 0x28, "FDOGDAAEBKD.m_UnlockPresented_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, MKAOJAHLOAH) == 0x30, "FDOGDAAEBKD.MKAOJAHLOAH offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_AvatarPath_k_u_BackingField) == 0x38, "FDOGDAAEBKD.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_IsLatestUnlocked_k_u_BackingField) == 0x40, "FDOGDAAEBKD.m_IsLatestUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_IsPlayingUnlock_k_u_BackingField) == 0x48, "FDOGDAAEBKD.m_IsPlayingUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_IsSelected_k_u_BackingField) == 0x50, "FDOGDAAEBKD.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_CanShowSelection_k_u_BackingField) == 0x58, "FDOGDAAEBKD.m_CanShowSelection_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_IsUnlocked_k_u_BackingField) == 0x60, "FDOGDAAEBKD.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_ItemState_k_u_BackingField) == 0x68, "FDOGDAAEBKD.m_ItemState_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_WorldPosition_k_u_BackingField) == 0x70, "FDOGDAAEBKD.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_Name_k_u_BackingField) == 0x78, "FDOGDAAEBKD.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_RedDotIdentity_k_u_BackingField) == 0x80, "FDOGDAAEBKD.m_RedDotIdentity_k_u_BackingField offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, GFAMGLFOMGI) == 0x88, "FDOGDAAEBKD.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(FDOGDAAEBKD, m_LevelID_k_u_BackingField) == 0x8C, "FDOGDAAEBKD.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
