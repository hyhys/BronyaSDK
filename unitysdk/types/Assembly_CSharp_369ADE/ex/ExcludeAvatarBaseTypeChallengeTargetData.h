#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChallengeTargetData.h"

#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A3EE0)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE1A3F80)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE1A4120)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE1A4440)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_GETNAMEPARAM_OFFSET UNITYSDK_OFFSET(0xE1A44D0)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CHECKEXCLUDEBASICTYPE_OFFSET UNITYSDK_OFFSET(0xE1A41E0)
#define RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE1A45F0)

namespace RPG::Client {
namespace offsets {
struct ExcludeAvatarBaseTypeChallengeTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65730u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A3EE0u;
    static constexpr ::std::uintptr_t kRva_UpdateChallengeTargetState = 0xE1A3F80u;
    static constexpr int kSlot_UpdateChallengeTargetState = 6;
    static constexpr ::std::uintptr_t kRva_CalculateTargetState = 0xE1A4120u;
    static constexpr int kSlot_CalculateTargetState = 7;
    static constexpr ::std::uintptr_t kRva_SetChallengeTargetState = 0xE1A4440u;
    static constexpr int kSlot_SetChallengeTargetState = 8;
    static constexpr ::std::uintptr_t kRva_GetNameParam = 0xE1A44D0u;
    static constexpr int kSlot_GetNameParam = 9;
    static constexpr ::std::uintptr_t kRva_m_CheckExcludeBasicType = 0xE1A41E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChallengeTargetState_b_u_1_0 = 0xE1A45F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExcludeAvatarBaseTypeChallengeTargetData_TypeDefinitionIndex = 65730u;
#pragma pack(push, 1)
class ExcludeAvatarBaseTypeChallengeTargetData : public ::RPG::Client::BaseChallengeTargetData {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ExcludeAvatarBaseTypeChallengeTargetData__u_u_c_u_DisplayClass5_0;
    ::RPG::AvatarSystem::AvatarPath* AvatarPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xE1A3F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateChallengeTargetState"; using Fn = Fn_UpdateChallengeTargetState; };
    ::System::Void UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CalculateTargetState = ::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateTargetState { static constexpr ::std::uintptr_t rva = 0xE1A4120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateTargetState"; using Fn = Fn_CalculateTargetState; };
    ::RPG::Client::ChallengeTargetState CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::ChallengeTargetState CallVirtual_CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeTargetState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_SetChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xE1A4440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetChallengeTargetState"; using Fn = Fn_SetChallengeTargetState; };
    ::System::Void SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetNameParam = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameParam { static constexpr ::std::uintptr_t rva = 0xE1A44D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetNameParam"; using Fn = Fn_GetNameParam; };
    ::Il2CppArray<::Il2CppObject*>* GetNameParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_GETNAMEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_GETNAMEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetNameParam() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CheckExcludeBasicType = ::System::Boolean (*)(::RPG::AvatarSystem::AvatarPath*, ::Il2CppArray<::RPG::Client::TeamData*>*, const ::MethodInfo*);
    struct Hook_m_CheckExcludeBasicType { static constexpr ::std::uintptr_t rva = 0xE1A41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckExcludeBasicType"; using Fn = Fn_m_CheckExcludeBasicType; };
    static ::System::Boolean m_CheckExcludeBasicType(::RPG::AvatarSystem::AvatarPath* a1, ::Il2CppArray<::RPG::Client::TeamData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CHECKEXCLUDEBASICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::AvatarPath*, ::Il2CppArray<::RPG::Client::TeamData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_CHECKEXCLUDEBASICTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateChallengeTargetState_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_UpdateChallengeTargetState_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE1A45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateChallengeTargetState>b__1_0"; using Fn = Fn_m_UpdateChallengeTargetState_b_u_1_0; };
    ::System::Boolean m_UpdateChallengeTargetState_b_u_1_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXCLUDEAVATARBASETYPECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExcludeAvatarBaseTypeChallengeTargetData) == 0x30, "ExcludeAvatarBaseTypeChallengeTargetData size mismatch");
static_assert(offsetof(ExcludeAvatarBaseTypeChallengeTargetData, AvatarPath) == 0x28, "ExcludeAvatarBaseTypeChallengeTargetData.AvatarPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
