#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4FBE0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF4FB20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF4FC00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF4FD90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xEF4FEF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF4F580)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF50040)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0xEF500F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF4F5F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF4F660)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xEF4F820)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xEF50270)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_SET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xEF50280)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET UNITYSDK_OFFSET(0xEF458F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83952u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CloseCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Ghost = 0x28u;
    static constexpr ::std::size_t kField_m_UIMessenger = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4FBE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF4FB20u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF4FC00u;
    static constexpr ::std::uintptr_t kRva_m_OnGhostPropertyChanged = 0xEF4FD90u;
    static constexpr ::std::uintptr_t kRva_m_OnClose = 0xEF4FEF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF4F580u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEF50040u;
    static constexpr ::std::uintptr_t kRva_get_StarLevel = 0xEF500F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xEF4F5F0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEF4F660u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xEF4F820u;
    static constexpr ::std::uintptr_t kRva_get_CloseCommand = 0xEF50270u;
    static constexpr ::std::uintptr_t kRva_set_CloseCommand = 0xEF50280u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerEquipped = 0xEF458F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipInfoViewModel_TypeDefinitionIndex = 83952u;
#pragma pack(push, 1)
class PixAirEquipInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_CloseCommand_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirEquipmentGhost* m_Ghost; // 0x28
    ::OBJANKHLNGO* m_UIMessenger; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF4FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipInfoViewModel* Create(::RPG::Client::PixAir::PixAirEquipmentGhost* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInfoViewModel* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF4FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGhostPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnGhostPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF4FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGhostPropertyChanged"; using Fn = Fn_m_OnGhostPropertyChanged; };
    ::System::Void m_OnGhostPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClose { static constexpr ::std::uintptr_t rva = 0xEF4FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClose"; using Fn = Fn_m_OnClose; };
    ::System::Void m_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF4F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEF50040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarLevel { static constexpr ::std::uintptr_t rva = 0xEF500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarLevel"; using Fn = Fn_get_StarLevel; };
    ::System::Int32 get_StarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_STARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_STARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xEF4F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::System::String* get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF4F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xEF4F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseCommand { static constexpr ::std::uintptr_t rva = 0xEF50270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseCommand"; using Fn = Fn_get_CloseCommand; };
    ::Sofa::Core::SimpleCommand* get_CloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_CLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_CLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_CloseCommand { static constexpr ::std::uintptr_t rva = 0xEF50280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseCommand"; using Fn = Fn_set_CloseCommand; };
    ::System::Void set_CloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_SET_CLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_SET_CLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerEquipped { static constexpr ::std::uintptr_t rva = 0xEF458F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerEquipped"; using Fn = Fn_get_IsPlayerEquipped; };
    ::System::Boolean get_IsPlayerEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINFOVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipInfoViewModel) == 0x38, "PixAirEquipInfoViewModel size mismatch");
static_assert(offsetof(PixAirEquipInfoViewModel, m_CloseCommand_k_u_BackingField) == 0x20, "PixAirEquipInfoViewModel.m_CloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInfoViewModel, m_Ghost) == 0x28, "PixAirEquipInfoViewModel.m_Ghost offset mismatch");
static_assert(offsetof(PixAirEquipInfoViewModel, m_UIMessenger) == 0x30, "PixAirEquipInfoViewModel.m_UIMessenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
