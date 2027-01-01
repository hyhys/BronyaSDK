#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ColorWriteMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/CompareFunction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilOp.h"

#define UNITYENGINE_UI_STENCILMATERIAL_MATENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x216FCD00)

namespace UnityEngine::UI {
namespace offsets {
struct StencilMaterial__MatEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6886u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseMat = 0x10u;
    static constexpr ::std::size_t kField_customMat = 0x18u;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::size_t kField_stencilId = 0x24u;
    static constexpr ::std::size_t kField_operation = 0x28u;
    static constexpr ::std::size_t kField_compareFunction = 0x2Cu;
    static constexpr ::std::size_t kField_readMask = 0x30u;
    static constexpr ::std::size_t kField_writeMask = 0x34u;
    static constexpr ::std::size_t kField_useAlphaClip = 0x38u;
    static constexpr ::std::size_t kField_colorMask = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216FCD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StencilMaterial__MatEntry_TypeDefinitionIndex = 6886u;
#pragma pack(push, 1)
class StencilMaterial__MatEntry : public ::Il2CppObject {
public:
    ::UnityEngine::Material* baseMat; // 0x10
    ::UnityEngine::Material* customMat; // 0x18
    ::System::Int32 count; // 0x20
    ::System::Int32 stencilId; // 0x24
    ::UnityEngine::Rendering::StencilOp operation; // 0x28
    ::UnityEngine::Rendering::CompareFunction compareFunction; // 0x2C
    ::System::Int32 readMask; // 0x30
    ::System::Int32 writeMask; // 0x34
    ::System::Boolean useAlphaClip; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Rendering::ColorWriteMask colorMask; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216FCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_STENCILMATERIAL_MATENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_STENCILMATERIAL_MATENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StencilMaterial__MatEntry) == 0x40, "StencilMaterial__MatEntry size mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, baseMat) == 0x10, "StencilMaterial__MatEntry.baseMat offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, customMat) == 0x18, "StencilMaterial__MatEntry.customMat offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, count) == 0x20, "StencilMaterial__MatEntry.count offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, stencilId) == 0x24, "StencilMaterial__MatEntry.stencilId offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, operation) == 0x28, "StencilMaterial__MatEntry.operation offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, compareFunction) == 0x2C, "StencilMaterial__MatEntry.compareFunction offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, readMask) == 0x30, "StencilMaterial__MatEntry.readMask offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, writeMask) == 0x34, "StencilMaterial__MatEntry.writeMask offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, useAlphaClip) == 0x38, "StencilMaterial__MatEntry.useAlphaClip offset mismatch");
static_assert(offsetof(StencilMaterial__MatEntry, colorMask) == 0x3C, "StencilMaterial__MatEntry.colorMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
