#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurve__Mode2DEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGPpu.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGTriangulator2D__Config__UvModeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BB390)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGTriangulator2D__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37660u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextureSize = 0x10u;
    static constexpr ::std::size_t kField_OffsetBackUV = 0x18u;
    static constexpr ::std::size_t kField_PixelsPerUnit = 0x20u;
    static constexpr ::std::size_t kField_ScaleUV = 0x28u;
    static constexpr ::std::size_t kField_Mode2D = 0x30u;
    static constexpr ::std::size_t kField_UvMode = 0x34u;
    static constexpr ::std::size_t kField_Flip = 0x38u;
    static constexpr ::std::size_t kField_Closed = 0x39u;
    static constexpr ::std::size_t kField_DoubleSided = 0x3Au;
    static constexpr ::std::size_t kField_AutoFlip = 0x3Bu;
    static constexpr ::std::size_t kField_OffsetUV = 0x3Cu;
    static constexpr ::std::size_t kField_ScaleBackUV = 0x44u;
    static constexpr ::std::size_t kField_PixelsPerUnitBack = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BB390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGTriangulator2D__Config_TypeDefinitionIndex = 37660u;
#pragma pack(push, 1)
class BGTriangulator2D__Config : public ::Il2CppObject {
public:
    using UvModeEnum = ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config__UvModeEnum;
    ::BansheeGz::BGSpline::Components::BGPpu TextureSize; // 0x10
    ::UnityEngine::Vector2 OffsetBackUV; // 0x18
    ::BansheeGz::BGSpline::Components::BGPpu PixelsPerUnit; // 0x20
    ::UnityEngine::Vector2 ScaleUV; // 0x28
    ::BansheeGz::BGSpline::Curve::BGCurve__Mode2DEnum Mode2D; // 0x30
    ::BansheeGz::BGSpline::Components::BGTriangulator2D__Config__UvModeEnum UvMode; // 0x34
    ::System::Boolean Flip; // 0x38
    ::System::Boolean Closed; // 0x39
    ::System::Boolean DoubleSided; // 0x3A
    ::System::Boolean AutoFlip; // 0x3B
    ::UnityEngine::Vector2 OffsetUV; // 0x3C
    ::UnityEngine::Vector2 ScaleBackUV; // 0x44
    ::BansheeGz::BGSpline::Components::BGPpu PixelsPerUnitBack; // 0x4C
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGTRIANGULATOR2D_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGTriangulator2D__Config) == 0x58, "BGTriangulator2D__Config size mismatch");
static_assert(offsetof(BGTriangulator2D__Config, TextureSize) == 0x10, "BGTriangulator2D__Config.TextureSize offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, OffsetBackUV) == 0x18, "BGTriangulator2D__Config.OffsetBackUV offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, PixelsPerUnit) == 0x20, "BGTriangulator2D__Config.PixelsPerUnit offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, ScaleUV) == 0x28, "BGTriangulator2D__Config.ScaleUV offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, Mode2D) == 0x30, "BGTriangulator2D__Config.Mode2D offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, UvMode) == 0x34, "BGTriangulator2D__Config.UvMode offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, Flip) == 0x38, "BGTriangulator2D__Config.Flip offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, Closed) == 0x39, "BGTriangulator2D__Config.Closed offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, DoubleSided) == 0x3A, "BGTriangulator2D__Config.DoubleSided offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, AutoFlip) == 0x3B, "BGTriangulator2D__Config.AutoFlip offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, OffsetUV) == 0x3C, "BGTriangulator2D__Config.OffsetUV offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, ScaleBackUV) == 0x44, "BGTriangulator2D__Config.ScaleBackUV offset mismatch");
static_assert(offsetof(BGTriangulator2D__Config, PixelsPerUnitBack) == 0x4C, "BGTriangulator2D__Config.PixelsPerUnitBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
