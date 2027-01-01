#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_FRAMERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD10AE0)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct FrameResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Samples = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD10AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameResult_TypeDefinitionIndex = 54023u;
#pragma pack(push, 1)
class FrameResult : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::QA::ProfilePipeline::RPGLuaProfiler::SampleResult*>* Samples; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::FrameSample*, ::System::Collections::Hashtable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD10AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::QA::ProfilePipeline::RPGLuaProfiler::FrameSample* a1, ::System::Collections::Hashtable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_FRAMERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::FrameSample*, ::System::Collections::Hashtable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_FRAMERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameResult) == 0x18, "FrameResult size mismatch");
static_assert(offsetof(FrameResult, Samples) == 0x10, "FrameResult.Samples offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
