#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SIMPLEFREESTYLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC43210)
#define RPG_GAMECORE_SIMPLEFREESTYLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC43040)

namespace RPG::GameCore {
namespace offsets {
struct SimpleFreeStyleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22658u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_LocalPlayer = 0x18u;
    static constexpr ::std::size_t kField_StoryAvatarID = 0x20u;
    static constexpr ::std::size_t kField_StoryMotionID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC43210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC43040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleFreeStyleConfig_TypeDefinitionIndex = 22658u;
#pragma pack(push, 1)
class SimpleFreeStyleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::Boolean LocalPlayer; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* StoryAvatarID; // 0x20
    ::System::UInt32 StoryMotionID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC43210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLEFREESTYLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLEFREESTYLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleFreeStyleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC43040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SimpleFreeStyleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLEFREESTYLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleFreeStyleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLEFREESTYLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleFreeStyleConfig) == 0x30, "SimpleFreeStyleConfig size mismatch");
static_assert(offsetof(SimpleFreeStyleConfig, CharacterUniqueName) == 0x10, "SimpleFreeStyleConfig.CharacterUniqueName offset mismatch");
static_assert(offsetof(SimpleFreeStyleConfig, LocalPlayer) == 0x18, "SimpleFreeStyleConfig.LocalPlayer offset mismatch");
static_assert(offsetof(SimpleFreeStyleConfig, StoryAvatarID) == 0x20, "SimpleFreeStyleConfig.StoryAvatarID offset mismatch");
static_assert(offsetof(SimpleFreeStyleConfig, StoryMotionID) == 0x28, "SimpleFreeStyleConfig.StoryMotionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
