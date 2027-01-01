#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC81010)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_INIT_OFFSET UNITYSDK_OFFSET(0x1EC80E00)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC80F40)

namespace RPG::CustomRP {
namespace offsets {
struct RuntimeProfiler__RecorderEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39515u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_recorder = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_profileName = 0x20u;
    static constexpr ::std::size_t kField_callCount = 0x28u;
    static constexpr ::std::size_t kField_avgTime = 0x2Cu;
    static constexpr ::std::size_t kField_accTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC81010u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC80E00u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC80F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeProfiler__RecorderEntry_TypeDefinitionIndex = 39515u;
#pragma pack(push, 1)
class RuntimeProfiler__RecorderEntry : public ::Il2CppObject {
public:
    ::UnityEngine::Profiling::Recorder* recorder; // 0x10
    ::System::String* name; // 0x18
    ::System::String* profileName; // 0x20
    ::System::Int32 callCount; // 0x28
    ::System::Single avgTime; // 0x2C
    ::System::Single accTime; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC81010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC80E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC80F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_RECORDERENTRY_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeProfiler__RecorderEntry) == 0x38, "RuntimeProfiler__RecorderEntry size mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, recorder) == 0x10, "RuntimeProfiler__RecorderEntry.recorder offset mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, name) == 0x18, "RuntimeProfiler__RecorderEntry.name offset mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, profileName) == 0x20, "RuntimeProfiler__RecorderEntry.profileName offset mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, callCount) == 0x28, "RuntimeProfiler__RecorderEntry.callCount offset mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, avgTime) == 0x2C, "RuntimeProfiler__RecorderEntry.avgTime offset mismatch");
static_assert(offsetof(RuntimeProfiler__RecorderEntry, accTime) == 0x30, "RuntimeProfiler__RecorderEntry.accTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
