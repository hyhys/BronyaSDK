#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define KHMGBDMCLLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC394380)
#define KHMGBDMCLLI_GET_CLICK_OFFSET UNITYSDK_OFFSET(0xC393CB0)
#define KHMGBDMCLLI_SET_CLICK_OFFSET UNITYSDK_OFFSET(0xC393CC0)
#define KHMGBDMCLLI_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC393CD0)
#define KHMGBDMCLLI_SET_STATE_OFFSET UNITYSDK_OFFSET(0xC393CE0)
#define KHMGBDMCLLI_GET_ISCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xC393CF0)
#define KHMGBDMCLLI_SET_ISCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xC393D00)
#define KHMGBDMCLLI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC393D10)
#define KHMGBDMCLLI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC393D20)
#define KHMGBDMCLLI_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC393D30)
#define KHMGBDMCLLI_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC393D40)
#define KHMGBDMCLLI_GET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D50)
#define KHMGBDMCLLI_SET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D60)
#define KHMGBDMCLLI_GET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D70)
#define KHMGBDMCLLI_SET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xC393D80)
#define KHMGBDMCLLI_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xC393D90)
#define KHMGBDMCLLI_SET_REDDOT_OFFSET UNITYSDK_OFFSET(0xC393DA0)
#define KHMGBDMCLLI_GET_SHOULDPLAYUNLOCK_OFFSET UNITYSDK_OFFSET(0xC393DB0)
#define KHMGBDMCLLI_DJGPAAGFOBO_OFFSET UNITYSDK_OFFSET(0xC393DC0)
#define KHMGBDMCLLI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC393E00)
#define KHMGBDMCLLI_DNNOGFKAHEH_OFFSET UNITYSDK_OFFSET(0xC3943A0)
#define KHMGBDMCLLI_LLLAEGFHOBN_OFFSET UNITYSDK_OFFSET(0xC394490)
#define KHMGBDMCLLI_KPPGMMACPGG_OFFSET UNITYSDK_OFFSET(0xC394560)
#define KHMGBDMCLLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC394660)
#define KHMGBDMCLLI_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONLEVELSELECTSTORYLEVELVIEWMODEL_GET_UNLOCKSTARTED_B_47_0_OFFSET UNITYSDK_OFFSET(0xC394780)

namespace offsets {
struct KHMGBDMCLLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86623u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMHCIAAFJBI = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GIDENCKBAIO = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShouldPlayUnlock_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsCurrentLevel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RedDot_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TotalNodeCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_NJFMOKMKBDC = 0x58u;
    static constexpr ::std::size_t kField_m_Click_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_FinishedNodeCount_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x70u;
    static constexpr ::std::size_t kField_IDIGJDGHLKN = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC394380u;
    static constexpr ::std::uintptr_t kRva_get_Click = 0xC393CB0u;
    static constexpr int kSlot_get_Click = 4;
    static constexpr ::std::uintptr_t kRva_set_Click = 0xC393CC0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xC393CD0u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_set_State = 0xC393CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentLevel = 0xC393CF0u;
    static constexpr int kSlot_get_IsCurrentLevel = 6;
    static constexpr ::std::uintptr_t kRva_set_IsCurrentLevel = 0xC393D00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC393D10u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC393D20u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xC393D30u;
    static constexpr int kSlot_get_AvatarIconPath = 8;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0xC393D40u;
    static constexpr ::std::uintptr_t kRva_get_FinishedNodeCount = 0xC393D50u;
    static constexpr int kSlot_get_FinishedNodeCount = 9;
    static constexpr ::std::uintptr_t kRva_set_FinishedNodeCount = 0xC393D60u;
    static constexpr ::std::uintptr_t kRva_get_TotalNodeCount = 0xC393D70u;
    static constexpr int kSlot_get_TotalNodeCount = 10;
    static constexpr ::std::uintptr_t kRva_set_TotalNodeCount = 0xC393D80u;
    static constexpr ::std::uintptr_t kRva_get_RedDot = 0xC393D90u;
    static constexpr int kSlot_get_RedDot = 11;
    static constexpr ::std::uintptr_t kRva_set_RedDot = 0xC393DA0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPlayUnlock = 0xC393DB0u;
    static constexpr int kSlot_get_ShouldPlayUnlock = 13;
    static constexpr ::std::uintptr_t kRva_DJGPAAGFOBO = 0xC393DC0u;
    static constexpr int kSlot_DJGPAAGFOBO = 12;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC393E00u;
    static constexpr ::std::uintptr_t kRva_DNNOGFKAHEH = 0xC3943A0u;
    static constexpr ::std::uintptr_t kRva_LLLAEGFHOBN = 0xC394490u;
    static constexpr ::std::uintptr_t kRva_KPPGMMACPGG = 0xC394560u;
    static constexpr int kSlot_KPPGMMACPGG = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC394660u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b_u_47_0 = 0xC394780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHMGBDMCLLI_TypeDefinitionIndex = 86623u;
#pragma pack(push, 1)
class KHMGBDMCLLI : public ::Il2CppObject {
public:
    using u_u_O = ::KHMGBDMCLLI__u_u_O;
    using u_u_c = ::KHMGBDMCLLI__u_u_c;
    ::Il2CppObject* NMHCIAAFJBI; // 0x10
    ::Il2CppObject* m_State_k_u_BackingField; // 0x18
    ::ELBHNNFELPJ* GIDENCKBAIO; // 0x20
    ::Il2CppObject* m_AvatarIconPath_k_u_BackingField; // 0x28
    ::Il2CppObject* m_ShouldPlayUnlock_k_u_BackingField; // 0x30
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IsCurrentLevel_k_u_BackingField; // 0x40
    ::Il2CppObject* m_RedDot_k_u_BackingField; // 0x48
    ::Il2CppObject* m_TotalNodeCount_k_u_BackingField; // 0x50
    ::Il2CppObject* NJFMOKMKBDC; // 0x58
    ::Il2CppObject* m_Click_k_u_BackingField; // 0x60
    ::Il2CppObject* m_FinishedNodeCount_k_u_BackingField; // 0x68
    ::System::Boolean GFAMGLFOMGI; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 IDIGJDGHLKN; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::ELBHNNFELPJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC394380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::ELBHNNFELPJ* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::ELBHNNFELPJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Click = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Click { static constexpr ::std::uintptr_t rva = 0xC393CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Click"; using Fn = Fn_get_Click; };
    ::Il2CppObject* get_Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_CLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_CLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Click() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Click = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Click { static constexpr ::std::uintptr_t rva = 0xC393CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Click"; using Fn = Fn_set_Click; };
    ::System::Void set_Click(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_CLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xC393CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Il2CppObject* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xC393CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurrentLevel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentLevel { static constexpr ::std::uintptr_t rva = 0xC393CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsCurrentLevel"; using Fn = Fn_get_IsCurrentLevel; };
    ::Il2CppObject* get_IsCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_ISCURRENTLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_ISCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsCurrentLevel() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsCurrentLevel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsCurrentLevel { static constexpr ::std::uintptr_t rva = 0xC393D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurrentLevel"; using Fn = Fn_set_IsCurrentLevel; };
    ::System::Void set_IsCurrentLevel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_ISCURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_ISCURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC393D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC393D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC393D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::Il2CppObject* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC393D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedNodeCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedNodeCount { static constexpr ::std::uintptr_t rva = 0xC393D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FinishedNodeCount"; using Fn = Fn_get_FinishedNodeCount; };
    ::Il2CppObject* get_FinishedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_FINISHEDNODECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_FINISHEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_FinishedNodeCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_FinishedNodeCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FinishedNodeCount { static constexpr ::std::uintptr_t rva = 0xC393D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedNodeCount"; using Fn = Fn_set_FinishedNodeCount; };
    ::System::Void set_FinishedNodeCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_FINISHEDNODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_FINISHEDNODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalNodeCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNodeCount { static constexpr ::std::uintptr_t rva = 0xC393D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TotalNodeCount"; using Fn = Fn_get_TotalNodeCount; };
    ::Il2CppObject* get_TotalNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_TOTALNODECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_TOTALNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TotalNodeCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_TotalNodeCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TotalNodeCount { static constexpr ::std::uintptr_t rva = 0xC393D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNodeCount"; using Fn = Fn_set_TotalNodeCount; };
    ::System::Void set_TotalNodeCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_TOTALNODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_TOTALNODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDot { static constexpr ::std::uintptr_t rva = 0xC393D90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RedDot"; using Fn = Fn_get_RedDot; };
    ::Il2CppObject* get_RedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_REDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_REDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RedDot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_RedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RedDot { static constexpr ::std::uintptr_t rva = 0xC393DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDot"; using Fn = Fn_set_RedDot; };
    ::System::Void set_RedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_SET_REDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_SET_REDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldPlayUnlock = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPlayUnlock { static constexpr ::std::uintptr_t rva = 0xC393DB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ShouldPlayUnlock"; using Fn = Fn_get_ShouldPlayUnlock; };
    ::Il2CppObject* get_ShouldPlayUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GET_SHOULDPLAYUNLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GET_SHOULDPLAYUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShouldPlayUnlock() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DJGPAAGFOBO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJGPAAGFOBO { static constexpr ::std::uintptr_t rva = 0xC393DC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DJGPAAGFOBO"; using Fn = Fn_DJGPAAGFOBO; };
    ::System::UInt32 DJGPAAGFOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_DJGPAAGFOBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_DJGPAAGFOBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DJGPAAGFOBO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BPLPBPMEODA = ::KHMGBDMCLLI* (*)(::DCMMECFNOGI*, ::Il2CppObject*, ::Il2CppObject*, ::ELBHNNFELPJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC393E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KHMGBDMCLLI* BPLPBPMEODA(::DCMMECFNOGI* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::ELBHNNFELPJ* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHMGBDMCLLI* (*)(::DCMMECFNOGI*, ::Il2CppObject*, ::Il2CppObject*, ::ELBHNNFELPJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DNNOGFKAHEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNNOGFKAHEH { static constexpr ::std::uintptr_t rva = 0xC3943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNOGFKAHEH"; using Fn = Fn_DNNOGFKAHEH; };
    ::System::Void DNNOGFKAHEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_DNNOGFKAHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_DNNOGFKAHEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLAEGFHOBN = ::PJNLFMNBGCI__StateType (*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLLAEGFHOBN { static constexpr ::std::uintptr_t rva = 0xC394490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLAEGFHOBN"; using Fn = Fn_LLLAEGFHOBN; };
    static ::PJNLFMNBGCI__StateType LLLAEGFHOBN(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_LLLAEGFHOBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PJNLFMNBGCI__StateType (*)(::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_LLLAEGFHOBN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPPGMMACPGG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KPPGMMACPGG { static constexpr ::std::uintptr_t rva = 0xC394560u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KPPGMMACPGG"; using Fn = Fn_KPPGMMACPGG; };
    ::Il2CppObject* KPPGMMACPGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_KPPGMMACPGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_KPPGMMACPGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KPPGMMACPGG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC394660u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b_u_47_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xC394780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonLevelSelectStoryLevelViewModel.get_UnlockStarted>b__47_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b_u_47_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonLevelSelectStoryLevelViewModel_get_UnlockStarted_b_u_47_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONLEVELSELECTSTORYLEVELVIEWMODEL_GET_UNLOCKSTARTED_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONLEVELSELECTSTORYLEVELVIEWMODEL_GET_UNLOCKSTARTED_B_47_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHMGBDMCLLI) == 0x78, "KHMGBDMCLLI size mismatch");
static_assert(offsetof(KHMGBDMCLLI, NMHCIAAFJBI) == 0x10, "KHMGBDMCLLI.NMHCIAAFJBI offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_State_k_u_BackingField) == 0x18, "KHMGBDMCLLI.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, GIDENCKBAIO) == 0x20, "KHMGBDMCLLI.GIDENCKBAIO offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_AvatarIconPath_k_u_BackingField) == 0x28, "KHMGBDMCLLI.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_ShouldPlayUnlock_k_u_BackingField) == 0x30, "KHMGBDMCLLI.m_ShouldPlayUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_Name_k_u_BackingField) == 0x38, "KHMGBDMCLLI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_IsCurrentLevel_k_u_BackingField) == 0x40, "KHMGBDMCLLI.m_IsCurrentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_RedDot_k_u_BackingField) == 0x48, "KHMGBDMCLLI.m_RedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_TotalNodeCount_k_u_BackingField) == 0x50, "KHMGBDMCLLI.m_TotalNodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, NJFMOKMKBDC) == 0x58, "KHMGBDMCLLI.NJFMOKMKBDC offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_Click_k_u_BackingField) == 0x60, "KHMGBDMCLLI.m_Click_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, m_FinishedNodeCount_k_u_BackingField) == 0x68, "KHMGBDMCLLI.m_FinishedNodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, GFAMGLFOMGI) == 0x70, "KHMGBDMCLLI.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(KHMGBDMCLLI, IDIGJDGHLKN) == 0x74, "KHMGBDMCLLI.IDIGJDGHLKN offset mismatch");
UNITYSDK_DIAG_POP
