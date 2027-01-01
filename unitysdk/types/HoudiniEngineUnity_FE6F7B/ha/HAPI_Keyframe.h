#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HAPI_KEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_Keyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x0u;
    static constexpr ::std::size_t kField_value = 0x4u;
    static constexpr ::std::size_t kField_inTangent = 0x8u;
    static constexpr ::std::size_t kField_outTangent = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_Keyframe_TypeDefinitionIndex = 42143u;
#pragma pack(push, 1)
struct HAPI_Keyframe {
    ::System::Single time_; // 0x0
    ::System::Single value; // 0x4
    ::System::Single inTangent; // 0x8
    ::System::Single outTangent; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_KEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_KEYFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_Keyframe) == 0x10, "HAPI_Keyframe size mismatch");
static_assert(offsetof(HAPI_Keyframe, time_) == 0x0, "HAPI_Keyframe.time_ offset mismatch");
static_assert(offsetof(HAPI_Keyframe, value) == 0x4, "HAPI_Keyframe.value offset mismatch");
static_assert(offsetof(HAPI_Keyframe, inTangent) == 0x8, "HAPI_Keyframe.inTangent offset mismatch");
static_assert(offsetof(HAPI_Keyframe, outTangent) == 0xC, "HAPI_Keyframe.outTangent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
