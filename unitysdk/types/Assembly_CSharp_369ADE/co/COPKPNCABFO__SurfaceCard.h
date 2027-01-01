#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectInt.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COPKPNCABFO_SURFACECARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF2F8790)
#define COPKPNCABFO_SURFACECARD_MBOMNFBHCMK_OFFSET UNITYSDK_OFFSET(0xF2FC2F0)
#define COPKPNCABFO_SURFACECARD_PCFPFBEGBBO_OFFSET UNITYSDK_OFFSET(0xF2FC890)
#define COPKPNCABFO_SURFACECARD_HIIBPEKAGPG_OFFSET UNITYSDK_OFFSET(0xF2FC8D0)

namespace offsets {
struct COPKPNCABFO__SurfaceCard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53932u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_directionIndex = 0x10u;
    static constexpr ::std::size_t kField_clusterIndex = 0x14u;
    static constexpr ::std::size_t kField_localBounds = 0x18u;
    static constexpr ::std::size_t kField_direction = 0x30u;
    static constexpr ::std::size_t kField_atlasRect = 0x3Cu;
    static constexpr ::std::size_t kField_atlasUVMin = 0x4Cu;
    static constexpr ::std::size_t kField_atlasUVMax = 0x54u;
    static constexpr ::std::size_t kField_isRotated = 0x5Cu;
    static constexpr ::std::size_t kField_originalWorldSize = 0x60u;
    static constexpr ::std::size_t kField_weightedCoverage = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2F8790u;
    static constexpr ::std::uintptr_t kRva_MBOMNFBHCMK = 0xF2FC2F0u;
    static constexpr ::std::uintptr_t kRva_PCFPFBEGBBO = 0xF2FC890u;
    static constexpr ::std::uintptr_t kRva_HIIBPEKAGPG = 0xF2FC8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__SurfaceCard_TypeDefinitionIndex = 53932u;
#pragma pack(push, 1)
class COPKPNCABFO__SurfaceCard : public ::Il2CppObject {
public:
    ::System::Int32 directionIndex; // 0x10
    ::System::Int32 clusterIndex; // 0x14
    ::UnityEngine::Bounds localBounds; // 0x18
    ::UnityEngine::Vector3 direction; // 0x30
    ::UnityEngine::RectInt atlasRect; // 0x3C
    ::UnityEngine::Vector2 atlasUVMin; // 0x4C
    ::UnityEngine::Vector2 atlasUVMax; // 0x54
    ::System::Boolean isRotated; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector2 originalWorldSize; // 0x60
    ::System::Single weightedCoverage; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2F8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_SURFACECARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_SURFACECARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBOMNFBHCMK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBOMNFBHCMK { static constexpr ::std::uintptr_t rva = 0xF2FC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOMNFBHCMK"; using Fn = Fn_MBOMNFBHCMK; };
    ::System::Int32 MBOMNFBHCMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_SURFACECARD_MBOMNFBHCMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_SURFACECARD_MBOMNFBHCMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFPFBEGBBO = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_PCFPFBEGBBO { static constexpr ::std::uintptr_t rva = 0xF2FC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFPFBEGBBO"; using Fn = Fn_PCFPFBEGBBO; };
    ::UnityEngine::Vector2 PCFPFBEGBBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_SURFACECARD_PCFPFBEGBBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_SURFACECARD_PCFPFBEGBBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIIBPEKAGPG = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_HIIBPEKAGPG { static constexpr ::std::uintptr_t rva = 0xF2FC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIIBPEKAGPG"; using Fn = Fn_HIIBPEKAGPG; };
    ::UnityEngine::Vector2 HIIBPEKAGPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_SURFACECARD_HIIBPEKAGPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_SURFACECARD_HIIBPEKAGPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__SurfaceCard) == 0x70, "COPKPNCABFO__SurfaceCard size mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, directionIndex) == 0x10, "COPKPNCABFO__SurfaceCard.directionIndex offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, clusterIndex) == 0x14, "COPKPNCABFO__SurfaceCard.clusterIndex offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, localBounds) == 0x18, "COPKPNCABFO__SurfaceCard.localBounds offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, direction) == 0x30, "COPKPNCABFO__SurfaceCard.direction offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, atlasRect) == 0x3C, "COPKPNCABFO__SurfaceCard.atlasRect offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, atlasUVMin) == 0x4C, "COPKPNCABFO__SurfaceCard.atlasUVMin offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, atlasUVMax) == 0x54, "COPKPNCABFO__SurfaceCard.atlasUVMax offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, isRotated) == 0x5C, "COPKPNCABFO__SurfaceCard.isRotated offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, originalWorldSize) == 0x60, "COPKPNCABFO__SurfaceCard.originalWorldSize offset mismatch");
static_assert(offsetof(COPKPNCABFO__SurfaceCard, weightedCoverage) == 0x68, "COPKPNCABFO__SurfaceCard.weightedCoverage offset mismatch");
UNITYSDK_DIAG_POP
