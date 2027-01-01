#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFFECT_LIQUIDPERINSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCFC20)
#define EFFECT_LIQUIDPERINSDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0x16FCFAF0)
#define EFFECT_LIQUIDPERINSDATA_START_OFFSET UNITYSDK_OFFSET(0x16FCFBD0)

namespace offsets {
struct Effect_LiquidPerInsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49329u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LiquidRenderer = 0x18u;
    static constexpr ::std::size_t kField_SurfaceHeight = 0x20u;
    static constexpr ::std::size_t kField_SurfaceNor = 0x24u;
    static constexpr ::std::size_t kField_SurfaceTintColor = 0x30u;
    static constexpr ::std::size_t kField_BodyTintColor = 0x40u;
    static constexpr ::std::size_t kField_SurfaceFoamMaskScale = 0x50u;
    static constexpr ::std::size_t kField_MatBlock = 0x58u;
    static constexpr ::std::size_t kField_IsInit = 0x60u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCFC20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x16FCFAF0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FCFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LiquidPerInsData_TypeDefinitionIndex = 49329u;
#pragma pack(push, 1)
class Effect_LiquidPerInsData : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* LiquidRenderer; // 0x18
    ::System::Single SurfaceHeight; // 0x20
    ::UnityEngine::Vector3 SurfaceNor; // 0x24
    ::UnityEngine::Color SurfaceTintColor; // 0x30
    ::UnityEngine::Color BodyTintColor; // 0x40
    ::System::Single SurfaceFoamMaskScale; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::MaterialPropertyBlock* MatBlock; // 0x58
    ::System::Boolean IsInit; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::GCEBEKBEMJL* KADDKEGNCHE; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUIDPERINSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUIDPERINSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x16FCFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUIDPERINSDATA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUIDPERINSDATA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FCFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_LIQUIDPERINSDATA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_LIQUIDPERINSDATA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LiquidPerInsData) == 0x70, "Effect_LiquidPerInsData size mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, LiquidRenderer) == 0x18, "Effect_LiquidPerInsData.LiquidRenderer offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, SurfaceHeight) == 0x20, "Effect_LiquidPerInsData.SurfaceHeight offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, SurfaceNor) == 0x24, "Effect_LiquidPerInsData.SurfaceNor offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, SurfaceTintColor) == 0x30, "Effect_LiquidPerInsData.SurfaceTintColor offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, BodyTintColor) == 0x40, "Effect_LiquidPerInsData.BodyTintColor offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, SurfaceFoamMaskScale) == 0x50, "Effect_LiquidPerInsData.SurfaceFoamMaskScale offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, MatBlock) == 0x58, "Effect_LiquidPerInsData.MatBlock offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, IsInit) == 0x60, "Effect_LiquidPerInsData.IsInit offset mismatch");
static_assert(offsetof(Effect_LiquidPerInsData, KADDKEGNCHE) == 0x68, "Effect_LiquidPerInsData.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
