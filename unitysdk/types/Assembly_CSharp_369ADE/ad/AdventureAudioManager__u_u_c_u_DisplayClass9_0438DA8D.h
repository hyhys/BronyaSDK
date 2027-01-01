#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD81EEF0)
#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_ONPLAYERLOCKNEWTARGET_B_0_OFFSET UNITYSDK_OFFSET(0xD820400)

namespace RPG::Client {
namespace offsets {
struct AdventureAudioManager__u_u_c_u_DisplayClass99_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62934u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lockTarget = 0x10u;
    static constexpr ::std::size_t kField_advModule = 0x18u;
    static constexpr ::std::size_t kField_characterData = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD81EEF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPlayerLockNewTarget_b_u_0 = 0xD820400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAudioManager__u_u_c_u_DisplayClass99_0_TypeDefinitionIndex = 62934u;
#pragma pack(push, 1)
class AdventureAudioManager__u_u_c_u_DisplayClass99_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* lockTarget; // 0x10
    ::RPG::Client::AdventureModule* advModule; // 0x18
    ::RPG::GameCore::AdventureCharacterDataComponent* characterData; // 0x20
    ::RPG::Client::AdventureAudioManager* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD81EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPlayerLockNewTarget_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnPlayerLockNewTarget_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD820400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPlayerLockNewTarget>b__0"; using Fn = Fn_u_u_OnPlayerLockNewTarget_b_u_0; };
    ::System::Void u_u_OnPlayerLockNewTarget_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_ONPLAYERLOCKNEWTARGET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_U_U_C_U_DISPLAYCLASS99_0_ONPLAYERLOCKNEWTARGET_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAudioManager__u_u_c_u_DisplayClass99_0) == 0x30, "AdventureAudioManager__u_u_c_u_DisplayClass99_0 size mismatch");
static_assert(offsetof(AdventureAudioManager__u_u_c_u_DisplayClass99_0, lockTarget) == 0x10, "AdventureAudioManager__u_u_c_u_DisplayClass99_0.lockTarget offset mismatch");
static_assert(offsetof(AdventureAudioManager__u_u_c_u_DisplayClass99_0, advModule) == 0x18, "AdventureAudioManager__u_u_c_u_DisplayClass99_0.advModule offset mismatch");
static_assert(offsetof(AdventureAudioManager__u_u_c_u_DisplayClass99_0, characterData) == 0x20, "AdventureAudioManager__u_u_c_u_DisplayClass99_0.characterData offset mismatch");
static_assert(offsetof(AdventureAudioManager__u_u_c_u_DisplayClass99_0, u_u_4_u_this) == 0x28, "AdventureAudioManager__u_u_c_u_DisplayClass99_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
