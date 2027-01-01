#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_SMOOTHMASKMATERIAL_MATENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x216FAF10)

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMaskMaterial__MatEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6882u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseMat = 0x10u;
    static constexpr ::std::size_t kField_customMat = 0x18u;
    static constexpr ::std::size_t kField_stencilMats = 0x20u;
    static constexpr ::std::size_t kField_count = 0x28u;
    static constexpr ::std::size_t kField_mask = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216FAF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMaskMaterial__MatEntry_TypeDefinitionIndex = 6882u;
#pragma pack(push, 1)
class SmoothMaskMaterial__MatEntry : public ::Il2CppObject {
public:
    ::UnityEngine::Material* baseMat; // 0x10
    ::UnityEngine::Material* customMat; // 0x18
    ::Il2CppList<::UnityEngine::Material*>* stencilMats; // 0x20
    ::System::Int32 count; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::UI::SmoothMask* mask; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216FAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SMOOTHMASKMATERIAL_MATENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SMOOTHMASKMATERIAL_MATENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMaskMaterial__MatEntry) == 0x38, "SmoothMaskMaterial__MatEntry size mismatch");
static_assert(offsetof(SmoothMaskMaterial__MatEntry, baseMat) == 0x10, "SmoothMaskMaterial__MatEntry.baseMat offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__MatEntry, customMat) == 0x18, "SmoothMaskMaterial__MatEntry.customMat offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__MatEntry, stencilMats) == 0x20, "SmoothMaskMaterial__MatEntry.stencilMats offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__MatEntry, count) == 0x28, "SmoothMaskMaterial__MatEntry.count offset mismatch");
static_assert(offsetof(SmoothMaskMaterial__MatEntry, mask) == 0x30, "SmoothMaskMaterial__MatEntry.mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
