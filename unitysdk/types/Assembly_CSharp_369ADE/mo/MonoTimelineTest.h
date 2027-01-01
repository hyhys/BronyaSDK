#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONOTIMELINETEST_CTOR_OFFSET UNITYSDK_OFFSET(0xCAADE80)
#define MONOTIMELINETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAADB20)

namespace offsets {
struct MonoTimelineTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49442u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_template_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAADE80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAADB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineTest_TypeDefinitionIndex = 49442u;
#pragma pack(push, 1)
class MonoTimelineTest : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* template_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAADE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOTIMELINETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOTIMELINETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAADB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOTIMELINETEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOTIMELINETEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineTest) == 0x20, "MonoTimelineTest size mismatch");
static_assert(offsetof(MonoTimelineTest, template_) == 0x18, "MonoTimelineTest.template_ offset mismatch");
UNITYSDK_DIAG_POP
