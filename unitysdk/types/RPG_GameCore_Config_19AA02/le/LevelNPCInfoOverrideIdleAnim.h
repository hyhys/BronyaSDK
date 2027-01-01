#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCUseAnimationType.h"

#define RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4440)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4130)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCInfoOverrideIdleAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18151u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultAnimationType = 0x10u;
    static constexpr ::std::size_t kField_DefaultIdleStateName = 0x18u;
    static constexpr ::std::size_t kField_DefaultIdleFreeStyleMotionID = 0x20u;
    static constexpr ::std::size_t kField_EnableFreeStyleStaticFrame = 0x24u;
    static constexpr ::std::size_t kField_FreeStyleStaticFrameNormalize = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4440u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A4130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCInfoOverrideIdleAnim_TypeDefinitionIndex = 18151u;
#pragma pack(push, 1)
class LevelNPCInfoOverrideIdleAnim : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelNPCUseAnimationType DefaultAnimationType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* DefaultIdleStateName; // 0x18
    ::System::UInt32 DefaultIdleFreeStyleMotionID; // 0x20
    ::System::Boolean EnableFreeStyleStaticFrame; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single FreeStyleStaticFrameNormalize; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDEIDLEANIM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCInfoOverrideIdleAnim) == 0x30, "LevelNPCInfoOverrideIdleAnim size mismatch");
static_assert(offsetof(LevelNPCInfoOverrideIdleAnim, DefaultAnimationType) == 0x10, "LevelNPCInfoOverrideIdleAnim.DefaultAnimationType offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideIdleAnim, DefaultIdleStateName) == 0x18, "LevelNPCInfoOverrideIdleAnim.DefaultIdleStateName offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideIdleAnim, DefaultIdleFreeStyleMotionID) == 0x20, "LevelNPCInfoOverrideIdleAnim.DefaultIdleFreeStyleMotionID offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideIdleAnim, EnableFreeStyleStaticFrame) == 0x24, "LevelNPCInfoOverrideIdleAnim.EnableFreeStyleStaticFrame offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideIdleAnim, FreeStyleStaticFrameNormalize) == 0x28, "LevelNPCInfoOverrideIdleAnim.FreeStyleStaticFrameNormalize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
