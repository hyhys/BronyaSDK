#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5D60)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHCRAFTPARTS_OFFSET UNITYSDK_OFFSET(0xEAC5CE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHCRAFTPARTS_OFFSET UNITYSDK_OFFSET(0xEAC5CF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHARTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEAC5D00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHARTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEAC5D10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHATRONID_OFFSET UNITYSDK_OFFSET(0xEAC5D20)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHATRONID_OFFSET UNITYSDK_OFFSET(0xEAC5D30)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_PLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xEAC5D40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_PLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xEAC5D50)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAC5DE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAC5E40)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftProductUI3DViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84442u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayTimeline_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Messenger = 0x18u;
    static constexpr ::std::size_t kField_m_MechCraftParts_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MechArtPrefabPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MechatronID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5D60u;
    static constexpr ::std::uintptr_t kRva_get_MechCraftParts = 0xEAC5CE0u;
    static constexpr int kSlot_get_MechCraftParts = 4;
    static constexpr ::std::uintptr_t kRva_set_MechCraftParts = 0xEAC5CF0u;
    static constexpr int kSlot_set_MechCraftParts = 5;
    static constexpr ::std::uintptr_t kRva_get_MechArtPrefabPath = 0xEAC5D00u;
    static constexpr int kSlot_get_MechArtPrefabPath = 6;
    static constexpr ::std::uintptr_t kRva_set_MechArtPrefabPath = 0xEAC5D10u;
    static constexpr int kSlot_set_MechArtPrefabPath = 7;
    static constexpr ::std::uintptr_t kRva_get_MechatronID = 0xEAC5D20u;
    static constexpr ::std::uintptr_t kRva_set_MechatronID = 0xEAC5D30u;
    static constexpr ::std::uintptr_t kRva_get_PlayTimeline = 0xEAC5D40u;
    static constexpr int kSlot_get_PlayTimeline = 8;
    static constexpr ::std::uintptr_t kRva_set_PlayTimeline = 0xEAC5D50u;
    static constexpr int kSlot_set_PlayTimeline = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAC5DE0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_m_OnBeginSettlePerformance = 0xEAC5E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductUI3DViewModel_TypeDefinitionIndex = 84442u;
#pragma pack(push, 1)
class MechCraftProductUI3DViewModel : public ::Il2CppObject {
public:
    ::System::Action* m_PlayTimeline_k_u_BackingField; // 0x10
    ::OBJANKHLNGO* m_Messenger; // 0x18
    ::Il2CppList<::FGNIPLCEDPE>* m_MechCraftParts_k_u_BackingField; // 0x20
    ::System::String* m_MechArtPrefabPath_k_u_BackingField; // 0x28
    ::System::UInt32 m_MechatronID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MechCraftParts = ::Il2CppList<::FGNIPLCEDPE>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechCraftParts { static constexpr ::std::uintptr_t rva = 0xEAC5CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MechCraftParts"; using Fn = Fn_get_MechCraftParts; };
    ::Il2CppList<::FGNIPLCEDPE>* get_MechCraftParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHCRAFTPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FGNIPLCEDPE>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHCRAFTPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::FGNIPLCEDPE>* CallVirtual_get_MechCraftParts() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::FGNIPLCEDPE>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MechCraftParts = ::System::Void (*)(void*, ::Il2CppList<::FGNIPLCEDPE>*, const ::MethodInfo*);
    struct Hook_set_MechCraftParts { static constexpr ::std::uintptr_t rva = 0xEAC5CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_MechCraftParts"; using Fn = Fn_set_MechCraftParts; };
    ::System::Void set_MechCraftParts(::Il2CppList<::FGNIPLCEDPE>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHCRAFTPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FGNIPLCEDPE>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHCRAFTPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MechCraftParts(::Il2CppList<::FGNIPLCEDPE>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_MechArtPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechArtPrefabPath { static constexpr ::std::uintptr_t rva = 0xEAC5D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MechArtPrefabPath"; using Fn = Fn_get_MechArtPrefabPath; };
    ::System::String* get_MechArtPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHARTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHARTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MechArtPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MechArtPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MechArtPrefabPath { static constexpr ::std::uintptr_t rva = 0xEAC5D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_MechArtPrefabPath"; using Fn = Fn_set_MechArtPrefabPath; };
    ::System::Void set_MechArtPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHARTPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHARTPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MechArtPrefabPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_MechatronID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechatronID { static constexpr ::std::uintptr_t rva = 0xEAC5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MechatronID"; using Fn = Fn_get_MechatronID; };
    ::System::UInt32 get_MechatronID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHATRONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_MECHATRONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MechatronID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MechatronID { static constexpr ::std::uintptr_t rva = 0xEAC5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MechatronID"; using Fn = Fn_set_MechatronID; };
    ::System::Void set_MechatronID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHATRONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_MECHATRONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayTimeline = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayTimeline { static constexpr ::std::uintptr_t rva = 0xEAC5D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PlayTimeline"; using Fn = Fn_get_PlayTimeline; };
    ::System::Action* get_PlayTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_PLAYTIMELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_GET_PLAYTIMELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_PlayTimeline() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_PlayTimeline = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_PlayTimeline { static constexpr ::std::uintptr_t rva = 0xEAC5D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_PlayTimeline"; using Fn = Fn_set_PlayTimeline; };
    ::System::Void set_PlayTimeline(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_PLAYTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_SET_PLAYTIMELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PlayTimeline(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAC5DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnBeginSettlePerformance = ::System::Void (*)(void*, ::CNMENBBJCAJ*, const ::MethodInfo*);
    struct Hook_m_OnBeginSettlePerformance { static constexpr ::std::uintptr_t rva = 0xEAC5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeginSettlePerformance"; using Fn = Fn_m_OnBeginSettlePerformance; };
    ::System::Void m_OnBeginSettlePerformance(::CNMENBBJCAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNMENBBJCAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTPRODUCTUI3DVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductUI3DViewModel) == 0x38, "MechCraftProductUI3DViewModel size mismatch");
static_assert(offsetof(MechCraftProductUI3DViewModel, m_PlayTimeline_k_u_BackingField) == 0x10, "MechCraftProductUI3DViewModel.m_PlayTimeline_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftProductUI3DViewModel, m_Messenger) == 0x18, "MechCraftProductUI3DViewModel.m_Messenger offset mismatch");
static_assert(offsetof(MechCraftProductUI3DViewModel, m_MechCraftParts_k_u_BackingField) == 0x20, "MechCraftProductUI3DViewModel.m_MechCraftParts_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftProductUI3DViewModel, m_MechArtPrefabPath_k_u_BackingField) == 0x28, "MechCraftProductUI3DViewModel.m_MechArtPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftProductUI3DViewModel, m_MechatronID_k_u_BackingField) == 0x30, "MechCraftProductUI3DViewModel.m_MechatronID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
