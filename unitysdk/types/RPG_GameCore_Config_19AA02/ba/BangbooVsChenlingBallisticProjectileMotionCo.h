#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingProjectileMotionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F7C60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F7C10)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F7C70)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingBallisticProjectileMotionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArcHeight = 0x10u;
    static constexpr ::std::size_t kField_AlignToTrajectory = 0x14u;
    static constexpr ::std::size_t kField_Trajectory = 0x18u;
    static constexpr ::std::size_t kField_ImpactAttachPoint = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F7C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F7C10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F7C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBallisticProjectileMotionConfig_TypeDefinitionIndex = 17261u;
#pragma pack(push, 1)
class BangbooVsChenlingBallisticProjectileMotionConfig : public ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig {
public:
    ::System::Single ArcHeight; // 0x10
    ::System::Boolean AlignToTrajectory; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig* Trajectory; // 0x18
    ::System::String* ImpactAttachPoint; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBALLISTICPROJECTILEMOTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBallisticProjectileMotionConfig) == 0x28, "BangbooVsChenlingBallisticProjectileMotionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingBallisticProjectileMotionConfig, ArcHeight) == 0x10, "BangbooVsChenlingBallisticProjectileMotionConfig.ArcHeight offset mismatch");
static_assert(offsetof(BangbooVsChenlingBallisticProjectileMotionConfig, AlignToTrajectory) == 0x14, "BangbooVsChenlingBallisticProjectileMotionConfig.AlignToTrajectory offset mismatch");
static_assert(offsetof(BangbooVsChenlingBallisticProjectileMotionConfig, Trajectory) == 0x18, "BangbooVsChenlingBallisticProjectileMotionConfig.Trajectory offset mismatch");
static_assert(offsetof(BangbooVsChenlingBallisticProjectileMotionConfig, ImpactAttachPoint) == 0x20, "BangbooVsChenlingBallisticProjectileMotionConfig.ImpactAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
