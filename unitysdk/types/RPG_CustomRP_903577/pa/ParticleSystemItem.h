#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PARTICLERECORDER_PARTICLESYSTEMITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF8720)

namespace ParticleRecorder {
namespace offsets {
struct ParticleSystemItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clips0 = 0x10u;
    static constexpr ::std::size_t kField_clips1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF8720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemItem_TypeDefinitionIndex = 39077u;
#pragma pack(push, 1)
class ParticleSystemItem : public ::Il2CppObject {
public:
    ::Il2CppList<::ParticleRecorder::ParticleClip*>* clips0; // 0x10
    ::Il2CppList<::ParticleRecorder::ParticleClip*>* clips1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLERECORDER_PARTICLESYSTEMITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLERECORDER_PARTICLESYSTEMITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemItem) == 0x20, "ParticleSystemItem size mismatch");
static_assert(offsetof(ParticleSystemItem, clips0) == 0x10, "ParticleSystemItem.clips0 offset mismatch");
static_assert(offsetof(ParticleSystemItem, clips1) == 0x18, "ParticleSystemItem.clips1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ParticleRecorder
