#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFHMKNLKLKB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_GAMECORE_CHARACTERWEAKNESS_CTOR_OFFSET UNITYSDK_OFFSET(0xFA993B0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA9BDB0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA99510)
#define RPG_GAMECORE_CHARACTERWEAKNESS_INITDEFAULTWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA99590)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETDEFAULTWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99C30)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETOVERRIDEWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99C70)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETATTACHEDWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99CB0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETSECRETWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99D00)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETACTIVEWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA99D40)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA99D80)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESSINENUM_OFFSET UNITYSDK_OFFSET(0xFA99DC0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xFA99E00)
#define RPG_GAMECORE_CHARACTERWEAKNESS_ISSECRET_OFFSET UNITYSDK_OFFSET(0xFA99EA0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_HASSECRET_OFFSET UNITYSDK_OFFSET(0xFA99F40)
#define RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA99F90)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA9A870)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA9ABB0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEOVERRIDESTACK_OFFSET UNITYSDK_OFFSET(0xFA9B140)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEPROTECTSTACK_OFFSET UNITYSDK_OFFSET(0xFA9B200)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEATTACHSTACK_OFFSET UNITYSDK_OFFSET(0xFA9B2C0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESERVESECRETSTACK_OFFSET UNITYSDK_OFFSET(0xFA9B380)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESERVE_OFFSET UNITYSDK_OFFSET(0xFA9B440)
#define RPG_GAMECORE_CHARACTERWEAKNESS_DOSEARCHAVAILABLEINDEX_OFFSET UNITYSDK_OFFSET(0xFA9B510)
#define RPG_GAMECORE_CHARACTERWEAKNESS_SEARCHAVAILABLEINDEX_OFFSET UNITYSDK_OFFSET(0xFA9B600)
#define RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFA9A090)
#define RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSATTACH_OFFSET UNITYSDK_OFFSET(0xFA9A470)
#define RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSPROTECT_OFFSET UNITYSDK_OFFSET(0xFA9A270)
#define RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSSECRET_OFFSET UNITYSDK_OFFSET(0xFA9A670)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFA9A970)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSATTACH_OFFSET UNITYSDK_OFFSET(0xFA9AA90)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSPROTECT_OFFSET UNITYSDK_OFFSET(0xFA9AA00)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSSECRET_OFFSET UNITYSDK_OFFSET(0xFA9AB20)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSSECRET_OFFSET UNITYSDK_OFFSET(0xFA9AC80)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSPROTECTED_OFFSET UNITYSDK_OFFSET(0xFA9ADB0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSATTACH_OFFSET UNITYSDK_OFFSET(0xFA9AEE0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_RESETOVERRIDEWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA9B010)
#define RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHOVERRIDEWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99610)
#define RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHATTACHWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA9B670)
#define RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHPROTECTWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA9B7A0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHSECRETWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA9B8D0)
#define RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHACTIVEWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA99760)
#define RPG_GAMECORE_CHARACTERWEAKNESS_COPYFROM_OFFSET UNITYSDK_OFFSET(0xFA9BA70)
#define RPG_GAMECORE_CHARACTERWEAKNESS_UPDATESPECIALWEAKNESS_OFFSET UNITYSDK_OFFSET(0xFA9BC30)
#define RPG_GAMECORE_CHARACTERWEAKNESS_GET_SPECIALWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xFA9BDA0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterWeakness_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60095u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllWeaknessListWithState = 0x10u;
    static constexpr ::std::size_t kField_m_SecretStack = 0x18u;
    static constexpr ::std::size_t kField_m_SecretOccupy = 0x20u;
    static constexpr ::std::size_t kField_m_AttachStack = 0x28u;
    static constexpr ::std::size_t kField_m_ProtectOccupy = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideStack = 0x38u;
    static constexpr ::std::size_t kField_m_OverrideOccupy = 0x40u;
    static constexpr ::std::size_t kField_m_AttachOccupy = 0x48u;
    static constexpr ::std::size_t kField_m_Owner = 0x50u;
    static constexpr ::std::size_t kField_m_SpecialWeaknessList = 0x58u;
    static constexpr ::std::size_t kField_m_ProtectStack = 0x60u;
    static constexpr ::std::size_t kField_NotifyChangeEnable = 0x68u;
    static constexpr ::std::size_t kField_m_ActiveListDirty = 0x69u;
    static constexpr ::std::size_t kField_m_AllWeaknessList = 0x6Cu;
    static constexpr ::std::size_t kField_m_OverridedWeaknessList = 0x70u;
    static constexpr ::std::size_t kField_m_DefaultWeaknessList = 0x74u;
    static constexpr ::std::size_t kField_m_SecretWeaknessList = 0x78u;
    static constexpr ::std::size_t kField_m_ActiveWeaknessList = 0x7Cu;
    static constexpr ::std::size_t kField_m_AttachedWeaknessList = 0x80u;
    static constexpr ::std::size_t kField_m_ProtectWeaknessList = 0x84u;
    static constexpr ::std::uint32_t kStatic_m_DefaultStackSize = 0x14B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA993B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA9BDB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA99510u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitDefaultWeakness = 0xFA99590u;
    static constexpr ::std::uintptr_t kRva_GetDefaultWeaknessList = 0xFA99C30u;
    static constexpr ::std::uintptr_t kRva_GetOverrideWeaknessList = 0xFA99C70u;
    static constexpr ::std::uintptr_t kRva_GetAttachedWeaknessList = 0xFA99CB0u;
    static constexpr ::std::uintptr_t kRva_GetSecretWeaknessList = 0xFA99D00u;
    static constexpr ::std::uintptr_t kRva_GetActiveWeakness = 0xFA99D40u;
    static constexpr ::std::uintptr_t kRva_GetAllWeakness = 0xFA99D80u;
    static constexpr ::std::uintptr_t kRva_GetAllWeaknessInEnum = 0xFA99DC0u;
    static constexpr ::std::uintptr_t kRva_IsProtected = 0xFA99E00u;
    static constexpr ::std::uintptr_t kRva_IsSecret = 0xFA99EA0u;
    static constexpr ::std::uintptr_t kRva_HasSecret = 0xFA99F40u;
    static constexpr ::std::uintptr_t kRva_StackWeakness = 0xFA99F90u;
    static constexpr ::std::uintptr_t kRva_UnStackWeakness = 0xFA9A870u;
    static constexpr ::std::uintptr_t kRva_ResetWeakness = 0xFA9ABB0u;
    static constexpr ::std::uintptr_t kRva_ReserveOverrideStack = 0xFA9B140u;
    static constexpr ::std::uintptr_t kRva_ReserveProtectStack = 0xFA9B200u;
    static constexpr ::std::uintptr_t kRva_ReserveAttachStack = 0xFA9B2C0u;
    static constexpr ::std::uintptr_t kRva_ReserveSecretStack = 0xFA9B380u;
    static constexpr ::std::uintptr_t kRva_Reserve = 0xFA9B440u;
    static constexpr ::std::uintptr_t kRva_DoSearchAvailableIndex = 0xFA9B510u;
    static constexpr ::std::uintptr_t kRva_SearchAvailableIndex = 0xFA9B600u;
    static constexpr ::std::uintptr_t kRva_StackWeaknessOverride = 0xFA9A090u;
    static constexpr ::std::uintptr_t kRva_StackWeaknessAttach = 0xFA9A470u;
    static constexpr ::std::uintptr_t kRva_StackWeaknessProtect = 0xFA9A270u;
    static constexpr ::std::uintptr_t kRva_StackWeaknessSecret = 0xFA9A670u;
    static constexpr ::std::uintptr_t kRva_UnStackWeaknessOverride = 0xFA9A970u;
    static constexpr ::std::uintptr_t kRva_UnStackWeaknessAttach = 0xFA9AA90u;
    static constexpr ::std::uintptr_t kRva_UnStackWeaknessProtect = 0xFA9AA00u;
    static constexpr ::std::uintptr_t kRva_UnStackWeaknessSecret = 0xFA9AB20u;
    static constexpr ::std::uintptr_t kRva_ResetWeaknessSecret = 0xFA9AC80u;
    static constexpr ::std::uintptr_t kRva_ResetWeaknessProtected = 0xFA9ADB0u;
    static constexpr ::std::uintptr_t kRva_ResetWeaknessAttach = 0xFA9AEE0u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideWeakness = 0xFA9B010u;
    static constexpr ::std::uintptr_t kRva_RefreshOverrideWeaknessList = 0xFA99610u;
    static constexpr ::std::uintptr_t kRva_RefreshAttachWeaknessList = 0xFA9B670u;
    static constexpr ::std::uintptr_t kRva_RefreshProtectWeaknessList = 0xFA9B7A0u;
    static constexpr ::std::uintptr_t kRva_RefreshSecretWeaknessList = 0xFA9B8D0u;
    static constexpr ::std::uintptr_t kRva_RefreshActiveWeaknessList = 0xFA99760u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xFA9BA70u;
    static constexpr ::std::uintptr_t kRva_UpdateSpecialWeakness = 0xFA9BC30u;
    static constexpr ::std::uintptr_t kRva_get_SpecialWeaknessList = 0xFA9BDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterWeakness_TypeDefinitionIndex = 60095u;
#pragma pack(push, 1)
class CharacterWeakness : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* m_AllWeaknessListWithState; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_SecretStack; // 0x18
    ::Il2CppArray<::System::Boolean>* m_SecretOccupy; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_AttachStack; // 0x28
    ::Il2CppArray<::System::Boolean>* m_ProtectOccupy; // 0x30
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_OverrideStack; // 0x38
    ::Il2CppArray<::System::Boolean>* m_OverrideOccupy; // 0x40
    ::Il2CppArray<::System::Boolean>* m_AttachOccupy; // 0x48
    ::RPG::GameCore::GameEntity* m_Owner; // 0x50
    ::Il2CppList<::RPG::GameCore::MonsterWeaknessSpecialType>* m_SpecialWeaknessList; // 0x58
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_ProtectStack; // 0x60
    ::System::Boolean NotifyChangeEnable; // 0x68
    ::System::Boolean m_ActiveListDirty; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::RPG::GameCore::AttackDamageType m_AllWeaknessList; // 0x6C
    ::RPG::GameCore::AttackDamageType m_OverridedWeaknessList; // 0x70
    ::RPG::GameCore::AttackDamageType m_DefaultWeaknessList; // 0x74
    ::RPG::GameCore::AttackDamageType m_SecretWeaknessList; // 0x78
    ::RPG::GameCore::AttackDamageType m_ActiveWeaknessList; // 0x7C
    ::RPG::GameCore::AttackDamageType m_AttachedWeaknessList; // 0x80
    ::RPG::GameCore::AttackDamageType m_ProtectWeaknessList; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_DefaultStackSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterWeakness_TypeDefinitionIndex, 0x14B80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA9BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA99510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitDefaultWeakness = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*);
    struct Hook_InitDefaultWeakness { static constexpr ::std::uintptr_t rva = 0xFA99590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDefaultWeakness"; using Fn = Fn_InitDefaultWeakness; };
    ::System::Void InitDefaultWeakness(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_INITDEFAULTWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_INITDEFAULTWEAKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultWeaknessList = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultWeaknessList"; using Fn = Fn_GetDefaultWeaknessList; };
    ::RPG::GameCore::AttackDamageType GetDefaultWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETDEFAULTWEAKNESSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETDEFAULTWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOverrideWeaknessList = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetOverrideWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideWeaknessList"; using Fn = Fn_GetOverrideWeaknessList; };
    ::RPG::GameCore::AttackDamageType GetOverrideWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETOVERRIDEWEAKNESSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETOVERRIDEWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttachedWeaknessList = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachedWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedWeaknessList"; using Fn = Fn_GetAttachedWeaknessList; };
    ::RPG::GameCore::AttackDamageType GetAttachedWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETATTACHEDWEAKNESSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETATTACHEDWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecretWeaknessList = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecretWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecretWeaknessList"; using Fn = Fn_GetSecretWeaknessList; };
    ::RPG::GameCore::AttackDamageType GetSecretWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETSECRETWEAKNESSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETSECRETWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveWeakness = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveWeakness { static constexpr ::std::uintptr_t rva = 0xFA99D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveWeakness"; using Fn = Fn_GetActiveWeakness; };
    ::RPG::GameCore::AttackDamageType GetActiveWeakness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETACTIVEWEAKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETACTIVEWEAKNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllWeakness = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllWeakness { static constexpr ::std::uintptr_t rva = 0xFA99D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWeakness"; using Fn = Fn_GetAllWeakness; };
    ::Il2CppList<::Il2CppObject*>* GetAllWeakness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllWeaknessInEnum = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllWeaknessInEnum { static constexpr ::std::uintptr_t rva = 0xFA99DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWeaknessInEnum"; using Fn = Fn_GetAllWeaknessInEnum; };
    ::RPG::GameCore::AttackDamageType GetAllWeaknessInEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESSINENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GETALLWEAKNESSINENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsProtected = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_IsProtected { static constexpr ::std::uintptr_t rva = 0xFA99E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProtected"; using Fn = Fn_IsProtected; };
    ::System::Boolean IsProtected(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_ISPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_ISPROTECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSecret = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_IsSecret { static constexpr ::std::uintptr_t rva = 0xFA99EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSecret"; using Fn = Fn_IsSecret; };
    ::System::Boolean IsSecret(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_ISSECRET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_ISSECRET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSecret = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSecret { static constexpr ::std::uintptr_t rva = 0xFA99F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSecret"; using Fn = Fn_HasSecret; };
    ::System::Boolean HasSecret(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_HASSECRET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_HASSECRET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StackWeakness = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::WeaknessStackOperationType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_StackWeakness { static constexpr ::std::uintptr_t rva = 0xFA99F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackWeakness"; using Fn = Fn_StackWeakness; };
    ::System::Int32 StackWeakness(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::WeaknessStackOperationType a2, ::RPG::GameCore::AttackDamageType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::WeaknessStackOperationType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnStackWeakness = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::WeaknessStackOperationType, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackWeakness { static constexpr ::std::uintptr_t rva = 0xFA9A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackWeakness"; using Fn = Fn_UnStackWeakness; };
    ::System::Void UnStackWeakness(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::WeaknessStackOperationType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::WeaknessStackOperationType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetWeakness = ::System::Void (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ResetWeakness { static constexpr ::std::uintptr_t rva = 0xFA9ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWeakness"; using Fn = Fn_ResetWeakness; };
    ::System::Void ResetWeakness(::RPG::GameCore::WeaknessStackOperationType a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReserveOverrideStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReserveOverrideStack { static constexpr ::std::uintptr_t rva = 0xFA9B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReserveOverrideStack"; using Fn = Fn_ReserveOverrideStack; };
    ::System::Void ReserveOverrideStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEOVERRIDESTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEOVERRIDESTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReserveProtectStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReserveProtectStack { static constexpr ::std::uintptr_t rva = 0xFA9B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReserveProtectStack"; using Fn = Fn_ReserveProtectStack; };
    ::System::Void ReserveProtectStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEPROTECTSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEPROTECTSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReserveAttachStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReserveAttachStack { static constexpr ::std::uintptr_t rva = 0xFA9B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReserveAttachStack"; using Fn = Fn_ReserveAttachStack; };
    ::System::Void ReserveAttachStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEATTACHSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESERVEATTACHSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReserveSecretStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReserveSecretStack { static constexpr ::std::uintptr_t rva = 0xFA9B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReserveSecretStack"; using Fn = Fn_ReserveSecretStack; };
    ::System::Void ReserveSecretStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESERVESECRETSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESERVESECRETSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reserve = ::System::Void (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*);
    struct Hook_Reserve { static constexpr ::std::uintptr_t rva = 0xFA9B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reserve"; using Fn = Fn_Reserve; };
    ::System::Void Reserve(::RPG::GameCore::WeaknessStackOperationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESERVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESERVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoSearchAvailableIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*);
    struct Hook_DoSearchAvailableIndex { static constexpr ::std::uintptr_t rva = 0xFA9B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSearchAvailableIndex"; using Fn = Fn_DoSearchAvailableIndex; };
    ::System::Int32 DoSearchAvailableIndex(::RPG::GameCore::WeaknessStackOperationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_DOSEARCHAVAILABLEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_DOSEARCHAVAILABLEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SearchAvailableIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*);
    struct Hook_SearchAvailableIndex { static constexpr ::std::uintptr_t rva = 0xFA9B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchAvailableIndex"; using Fn = Fn_SearchAvailableIndex; };
    ::System::Int32 SearchAvailableIndex(::RPG::GameCore::WeaknessStackOperationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_SEARCHAVAILABLEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::WeaknessStackOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_SEARCHAVAILABLEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackWeaknessOverride = ::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_StackWeaknessOverride { static constexpr ::std::uintptr_t rva = 0xFA9A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackWeaknessOverride"; using Fn = Fn_StackWeaknessOverride; };
    ::System::Int32 StackWeaknessOverride(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSOVERRIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackWeaknessAttach = ::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_StackWeaknessAttach { static constexpr ::std::uintptr_t rva = 0xFA9A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackWeaknessAttach"; using Fn = Fn_StackWeaknessAttach; };
    ::System::Int32 StackWeaknessAttach(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSATTACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSATTACH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackWeaknessProtect = ::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_StackWeaknessProtect { static constexpr ::std::uintptr_t rva = 0xFA9A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackWeaknessProtect"; using Fn = Fn_StackWeaknessProtect; };
    ::System::Int32 StackWeaknessProtect(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSPROTECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSPROTECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackWeaknessSecret = ::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_StackWeaknessSecret { static constexpr ::std::uintptr_t rva = 0xFA9A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackWeaknessSecret"; using Fn = Fn_StackWeaknessSecret; };
    ::System::Int32 StackWeaknessSecret(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSSECRET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_STACKWEAKNESSSECRET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnStackWeaknessOverride = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackWeaknessOverride { static constexpr ::std::uintptr_t rva = 0xFA9A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackWeaknessOverride"; using Fn = Fn_UnStackWeaknessOverride; };
    ::System::Void UnStackWeaknessOverride(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnStackWeaknessAttach = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackWeaknessAttach { static constexpr ::std::uintptr_t rva = 0xFA9AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackWeaknessAttach"; using Fn = Fn_UnStackWeaknessAttach; };
    ::System::Void UnStackWeaknessAttach(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnStackWeaknessProtect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackWeaknessProtect { static constexpr ::std::uintptr_t rva = 0xFA9AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackWeaknessProtect"; using Fn = Fn_UnStackWeaknessProtect; };
    ::System::Void UnStackWeaknessProtect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSPROTECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnStackWeaknessSecret = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackWeaknessSecret { static constexpr ::std::uintptr_t rva = 0xFA9AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackWeaknessSecret"; using Fn = Fn_UnStackWeaknessSecret; };
    ::System::Void UnStackWeaknessSecret(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSSECRET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UNSTACKWEAKNESSSECRET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetWeaknessSecret = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ResetWeaknessSecret { static constexpr ::std::uintptr_t rva = 0xFA9AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWeaknessSecret"; using Fn = Fn_ResetWeaknessSecret; };
    ::System::Void ResetWeaknessSecret(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSSECRET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSSECRET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetWeaknessProtected = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ResetWeaknessProtected { static constexpr ::std::uintptr_t rva = 0xFA9ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWeaknessProtected"; using Fn = Fn_ResetWeaknessProtected; };
    ::System::Void ResetWeaknessProtected(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSPROTECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSPROTECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetWeaknessAttach = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ResetWeaknessAttach { static constexpr ::std::uintptr_t rva = 0xFA9AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWeaknessAttach"; using Fn = Fn_ResetWeaknessAttach; };
    ::System::Void ResetWeaknessAttach(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESETWEAKNESSATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetOverrideWeakness = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ResetOverrideWeakness { static constexpr ::std::uintptr_t rva = 0xFA9B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideWeakness"; using Fn = Fn_ResetOverrideWeakness; };
    ::System::Void ResetOverrideWeakness(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_RESETOVERRIDEWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_RESETOVERRIDEWEAKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOverrideWeaknessList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshOverrideWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOverrideWeaknessList"; using Fn = Fn_RefreshOverrideWeaknessList; };
    ::System::Void RefreshOverrideWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHOVERRIDEWEAKNESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHOVERRIDEWEAKNESSLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAttachWeaknessList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAttachWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA9B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAttachWeaknessList"; using Fn = Fn_RefreshAttachWeaknessList; };
    ::System::Void RefreshAttachWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHATTACHWEAKNESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHATTACHWEAKNESSLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshProtectWeaknessList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshProtectWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA9B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshProtectWeaknessList"; using Fn = Fn_RefreshProtectWeaknessList; };
    ::System::Void RefreshProtectWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHPROTECTWEAKNESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHPROTECTWEAKNESSLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshSecretWeaknessList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSecretWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA9B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSecretWeaknessList"; using Fn = Fn_RefreshSecretWeaknessList; };
    ::System::Void RefreshSecretWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHSECRETWEAKNESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHSECRETWEAKNESSLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshActiveWeaknessList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshActiveWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA99760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActiveWeaknessList"; using Fn = Fn_RefreshActiveWeaknessList; };
    ::System::Void RefreshActiveWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHACTIVEWEAKNESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_REFRESHACTIVEWEAKNESSLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::GameCore::CharacterWeakness*, ::DFHMKNLKLKB, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xFA9BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::GameCore::CharacterWeakness* a1, ::DFHMKNLKLKB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterWeakness*, ::DFHMKNLKLKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_COPYFROM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateSpecialWeakness = ::System::Void (*)(void*, ::BOFJDFJMKGA*, const ::MethodInfo*);
    struct Hook_UpdateSpecialWeakness { static constexpr ::std::uintptr_t rva = 0xFA9BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpecialWeakness"; using Fn = Fn_UpdateSpecialWeakness; };
    ::System::Void UpdateSpecialWeakness(::BOFJDFJMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_UPDATESPECIALWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOFJDFJMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_UPDATESPECIALWEAKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialWeaknessList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialWeaknessList { static constexpr ::std::uintptr_t rva = 0xFA9BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialWeaknessList"; using Fn = Fn_get_SpecialWeaknessList; };
    ::Il2CppObject* get_SpecialWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERWEAKNESS_GET_SPECIALWEAKNESSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERWEAKNESS_GET_SPECIALWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterWeakness) == 0x88, "CharacterWeakness size mismatch");
static_assert(offsetof(CharacterWeakness, m_AllWeaknessListWithState) == 0x10, "CharacterWeakness.m_AllWeaknessListWithState offset mismatch");
static_assert(offsetof(CharacterWeakness, m_SecretStack) == 0x18, "CharacterWeakness.m_SecretStack offset mismatch");
static_assert(offsetof(CharacterWeakness, m_SecretOccupy) == 0x20, "CharacterWeakness.m_SecretOccupy offset mismatch");
static_assert(offsetof(CharacterWeakness, m_AttachStack) == 0x28, "CharacterWeakness.m_AttachStack offset mismatch");
static_assert(offsetof(CharacterWeakness, m_ProtectOccupy) == 0x30, "CharacterWeakness.m_ProtectOccupy offset mismatch");
static_assert(offsetof(CharacterWeakness, m_OverrideStack) == 0x38, "CharacterWeakness.m_OverrideStack offset mismatch");
static_assert(offsetof(CharacterWeakness, m_OverrideOccupy) == 0x40, "CharacterWeakness.m_OverrideOccupy offset mismatch");
static_assert(offsetof(CharacterWeakness, m_AttachOccupy) == 0x48, "CharacterWeakness.m_AttachOccupy offset mismatch");
static_assert(offsetof(CharacterWeakness, m_Owner) == 0x50, "CharacterWeakness.m_Owner offset mismatch");
static_assert(offsetof(CharacterWeakness, m_SpecialWeaknessList) == 0x58, "CharacterWeakness.m_SpecialWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_ProtectStack) == 0x60, "CharacterWeakness.m_ProtectStack offset mismatch");
static_assert(offsetof(CharacterWeakness, NotifyChangeEnable) == 0x68, "CharacterWeakness.NotifyChangeEnable offset mismatch");
static_assert(offsetof(CharacterWeakness, m_ActiveListDirty) == 0x69, "CharacterWeakness.m_ActiveListDirty offset mismatch");
static_assert(offsetof(CharacterWeakness, m_AllWeaknessList) == 0x6C, "CharacterWeakness.m_AllWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_OverridedWeaknessList) == 0x70, "CharacterWeakness.m_OverridedWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_DefaultWeaknessList) == 0x74, "CharacterWeakness.m_DefaultWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_SecretWeaknessList) == 0x78, "CharacterWeakness.m_SecretWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_ActiveWeaknessList) == 0x7C, "CharacterWeakness.m_ActiveWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_AttachedWeaknessList) == 0x80, "CharacterWeakness.m_AttachedWeaknessList offset mismatch");
static_assert(offsetof(CharacterWeakness, m_ProtectWeaknessList) == 0x84, "CharacterWeakness.m_ProtectWeaknessList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
