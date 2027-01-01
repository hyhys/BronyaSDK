#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD11860)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct SessionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginDate = 0x10u;
    static constexpr ::std::size_t kField_EndDate = 0x18u;
    static constexpr ::std::size_t kField_Frames = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD11860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SessionResult_TypeDefinitionIndex = 54022u;
#pragma pack(push, 1)
class SessionResult : public ::Il2CppObject {
public:
    ::System::String* BeginDate; // 0x10
    ::System::String* EndDate; // 0x18
    ::Il2CppArray<::RPG::QA::ProfilePipeline::RPGLuaProfiler::FrameResult*>* Frames; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Session*, ::System::Collections::Hashtable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD11860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::QA::ProfilePipeline::RPGLuaProfiler::Session* a1, ::System::Collections::Hashtable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::QA::ProfilePipeline::RPGLuaProfiler::Session*, ::System::Collections::Hashtable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSIONRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SessionResult) == 0x28, "SessionResult size mismatch");
static_assert(offsetof(SessionResult, BeginDate) == 0x10, "SessionResult.BeginDate offset mismatch");
static_assert(offsetof(SessionResult, EndDate) == 0x18, "SessionResult.EndDate offset mismatch");
static_assert(offsetof(SessionResult, Frames) == 0x20, "SessionResult.Frames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
