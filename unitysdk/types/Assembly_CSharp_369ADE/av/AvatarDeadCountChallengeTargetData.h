#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChallengeTargetData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD91AC40)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD91B130)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xD91ACC0)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xD91AE50)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xD91AF20)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xD91AF90)
#define RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD91B020)

namespace RPG::Client {
namespace offsets {
struct AvatarDeadCountChallengeTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_NoneDeadTextID = 0x12900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91AC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD91B130u;
    static constexpr ::std::uintptr_t kRva_m_Convert = 0xD91ACC0u;
    static constexpr ::std::uintptr_t kRva_UpdateChallengeTargetState = 0xD91AE50u;
    static constexpr int kSlot_UpdateChallengeTargetState = 6;
    static constexpr ::std::uintptr_t kRva_CalculateTargetState = 0xD91AF20u;
    static constexpr int kSlot_CalculateTargetState = 7;
    static constexpr ::std::uintptr_t kRva_SetChallengeTargetState = 0xD91AF90u;
    static constexpr int kSlot_SetChallengeTargetState = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD91B020u;
    static constexpr int kSlot_get_Name = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDeadCountChallengeTargetData_TypeDefinitionIndex = 65724u;
#pragma pack(push, 1)
class AvatarDeadCountChallengeTargetData : public ::RPG::Client::BaseChallengeTargetData {
public:
    using IParamsData = ::RPG::Client::AvatarDeadCountChallengeTargetData__IParamsData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_NoneDeadTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(AvatarDeadCountChallengeTargetData_TypeDefinitionIndex, 0x12900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD91B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_Convert = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Convert { static constexpr ::std::uintptr_t rva = 0xD91ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Convert"; using Fn = Fn_m_Convert; };
    ::System::Int32 m_Convert(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xD91AE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateChallengeTargetState"; using Fn = Fn_UpdateChallengeTargetState; };
    ::System::Void UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CalculateTargetState = ::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateTargetState { static constexpr ::std::uintptr_t rva = 0xD91AF20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateTargetState"; using Fn = Fn_CalculateTargetState; };
    ::RPG::Client::ChallengeTargetState CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::ChallengeTargetState CallVirtual_CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeTargetState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_SetChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xD91AF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetChallengeTargetState"; using Fn = Fn_SetChallengeTargetState; };
    ::System::Void SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD91B020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEADCOUNTCHALLENGETARGETDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDeadCountChallengeTargetData) == 0x28, "AvatarDeadCountChallengeTargetData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
