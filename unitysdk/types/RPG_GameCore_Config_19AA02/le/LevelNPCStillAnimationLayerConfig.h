#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4D40)
#define RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4BF0)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCStillAnimationLayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationClipPath = 0x10u;
    static constexpr ::std::size_t kField_Frame = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A4BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCStillAnimationLayerConfig_TypeDefinitionIndex = 18052u;
#pragma pack(push, 1)
class LevelNPCStillAnimationLayerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AnimationClipPath; // 0x10
    ::System::Int32 Frame; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillAnimationLayerConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCStillAnimationLayerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCStillAnimationLayerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSTILLANIMATIONLAYERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCStillAnimationLayerConfig) == 0x20, "LevelNPCStillAnimationLayerConfig size mismatch");
static_assert(offsetof(LevelNPCStillAnimationLayerConfig, AnimationClipPath) == 0x10, "LevelNPCStillAnimationLayerConfig.AnimationClipPath offset mismatch");
static_assert(offsetof(LevelNPCStillAnimationLayerConfig, Frame) == 0x18, "LevelNPCStillAnimationLayerConfig.Frame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
