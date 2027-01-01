#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARDEBUGHELPER_ADDFAKETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B180)
#define RPG_CLIENT_AVATARDEBUGHELPER_FAKESYNCOBTAINEDAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B1D0)
#define RPG_CLIENT_AVATARDEBUGHELPER_GETFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B220)
#define RPG_CLIENT_AVATARDEBUGHELPER_SETAVATARUI3DPAGESHOWINGAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B280)
#define RPG_CLIENT_AVATARDEBUGHELPER_GETAVATARUI3DPAGESHOWINGAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B2C0)
#define RPG_CLIENT_AVATARDEBUGHELPER_CLEARAVATARUI3DPAGESHOWINGAVATAR_OFFSET UNITYSDK_OFFSET(0xD91B300)

namespace RPG::Client {
namespace offsets {
struct AvatarDebugHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65249u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddFakeTrialAvatar = 0xD91B180u;
    static constexpr ::std::uintptr_t kRva_FakeSyncObtainedAvatar = 0xD91B1D0u;
    static constexpr ::std::uintptr_t kRva_GetFakeAvatar = 0xD91B220u;
    static constexpr ::std::uintptr_t kRva_SetAvatarUI3DPageShowingAvatar = 0xD91B280u;
    static constexpr ::std::uintptr_t kRva_GetAvatarUI3DPageShowingAvatar = 0xD91B2C0u;
    static constexpr ::std::uintptr_t kRva_ClearAvatarUI3DPageShowingAvatar = 0xD91B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDebugHelper_TypeDefinitionIndex = 65249u;
#pragma pack(push, 1)
class AvatarDebugHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddFakeTrialAvatar = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFakeTrialAvatar { static constexpr ::std::uintptr_t rva = 0xD91B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFakeTrialAvatar"; using Fn = Fn_AddFakeTrialAvatar; };
    static ::System::Void AddFakeTrialAvatar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_ADDFAKETRIALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_ADDFAKETRIALAVATAR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FakeSyncObtainedAvatar = ::System::Void (*)(::LHCAJBPIHMC*, ::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_FakeSyncObtainedAvatar { static constexpr ::std::uintptr_t rva = 0xD91B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FakeSyncObtainedAvatar"; using Fn = Fn_FakeSyncObtainedAvatar; };
    static ::System::Void FakeSyncObtainedAvatar(::LHCAJBPIHMC* a1, ::NPCCFNJPBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_FAKESYNCOBTAINEDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LHCAJBPIHMC*, ::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_FAKESYNCOBTAINEDAVATAR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFakeAvatar = ::RPG::AvatarSystem::IAvatar* (*)(::LHCAJBPIHMC*, ::NPCCFNJPBNL*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_GetFakeAvatar { static constexpr ::std::uintptr_t rva = 0xD91B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFakeAvatar"; using Fn = Fn_GetFakeAvatar; };
    static ::RPG::AvatarSystem::IAvatar* GetFakeAvatar(::LHCAJBPIHMC* a1, ::NPCCFNJPBNL* a2, ::Il2CppList<::RPG::Client::RelicItemData*>* a3, ::RPG::Client::EquipmentItemData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_GETFAKEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::LHCAJBPIHMC*, ::NPCCFNJPBNL*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_GETFAKEAVATAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetAvatarUI3DPageShowingAvatar = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetAvatarUI3DPageShowingAvatar { static constexpr ::std::uintptr_t rva = 0xD91B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarUI3DPageShowingAvatar"; using Fn = Fn_SetAvatarUI3DPageShowingAvatar; };
    static ::System::Void SetAvatarUI3DPageShowingAvatar(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_SETAVATARUI3DPAGESHOWINGAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_SETAVATARUI3DPAGESHOWINGAVATAR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarUI3DPageShowingAvatar = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_GetAvatarUI3DPageShowingAvatar { static constexpr ::std::uintptr_t rva = 0xD91B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarUI3DPageShowingAvatar"; using Fn = Fn_GetAvatarUI3DPageShowingAvatar; };
    static ::RPG::GameCore::GameEntity* GetAvatarUI3DPageShowingAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_GETAVATARUI3DPAGESHOWINGAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_GETAVATARUI3DPAGESHOWINGAVATAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearAvatarUI3DPageShowingAvatar = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAvatarUI3DPageShowingAvatar { static constexpr ::std::uintptr_t rva = 0xD91B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAvatarUI3DPageShowingAvatar"; using Fn = Fn_ClearAvatarUI3DPageShowingAvatar; };
    static ::System::Void ClearAvatarUI3DPageShowingAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARDEBUGHELPER_CLEARAVATARUI3DPAGESHOWINGAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARDEBUGHELPER_CLEARAVATARUI3DPAGESHOWINGAVATAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDebugHelper) == 0x10, "AvatarDebugHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
