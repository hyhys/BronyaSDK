#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504460)
#define RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5040E0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRewardBangbooConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17360u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_StartPosition = 0x18u;
    static constexpr ::std::size_t kField_EndPosition = 0x24u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x34u;
    static constexpr ::std::size_t kField_RunAudioEvent = 0x38u;
    static constexpr ::std::size_t kField_ShowAudioEvent = 0x40u;
    static constexpr ::std::size_t kField_VoiceEvents = 0x48u;
    static constexpr ::std::size_t kField_StartYaw = 0x50u;
    static constexpr ::std::size_t kField_SpinAngle = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F504460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5040E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingRewardBangbooConfig_TypeDefinitionIndex = 17360u;
#pragma pack(push, 1)
class BangbooVsChenlingRewardBangbooConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::RPG::MVector3 StartPosition; // 0x18
    ::RPG::MVector3 EndPosition; // 0x24
    ::System::Single MoveSpeed; // 0x30
    ::System::Single Scale; // 0x34
    ::System::String* RunAudioEvent; // 0x38
    ::System::String* ShowAudioEvent; // 0x40
    ::Il2CppArray<::System::String*>* VoiceEvents; // 0x48
    ::System::Single StartYaw; // 0x50
    ::System::Single SpinAngle; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F504460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGREWARDBANGBOOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingRewardBangbooConfig) == 0x58, "BangbooVsChenlingRewardBangbooConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, PrefabPath) == 0x10, "BangbooVsChenlingRewardBangbooConfig.PrefabPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, StartPosition) == 0x18, "BangbooVsChenlingRewardBangbooConfig.StartPosition offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, EndPosition) == 0x24, "BangbooVsChenlingRewardBangbooConfig.EndPosition offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, MoveSpeed) == 0x30, "BangbooVsChenlingRewardBangbooConfig.MoveSpeed offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, Scale) == 0x34, "BangbooVsChenlingRewardBangbooConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, RunAudioEvent) == 0x38, "BangbooVsChenlingRewardBangbooConfig.RunAudioEvent offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, ShowAudioEvent) == 0x40, "BangbooVsChenlingRewardBangbooConfig.ShowAudioEvent offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, VoiceEvents) == 0x48, "BangbooVsChenlingRewardBangbooConfig.VoiceEvents offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, StartYaw) == 0x50, "BangbooVsChenlingRewardBangbooConfig.StartYaw offset mismatch");
static_assert(offsetof(BangbooVsChenlingRewardBangbooConfig, SpinAngle) == 0x54, "BangbooVsChenlingRewardBangbooConfig.SpinAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
