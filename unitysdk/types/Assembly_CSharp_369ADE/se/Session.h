#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD117B0)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct Session_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrameSamples = 0x10u;
    static constexpr ::std::size_t kField_EndDate = 0x18u;
    static constexpr ::std::size_t kField_BeginDate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD117B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Session_TypeDefinitionIndex = 54027u;
#pragma pack(push, 1)
class Session : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::QA::ProfilePipeline::RPGLuaProfiler::FrameSample*>* FrameSamples; // 0x10
    ::System::String* EndDate; // 0x18
    ::System::String* BeginDate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_SESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Session) == 0x28, "Session size mismatch");
static_assert(offsetof(Session, FrameSamples) == 0x10, "Session.FrameSamples offset mismatch");
static_assert(offsetof(Session, EndDate) == 0x18, "Session.EndDate offset mismatch");
static_assert(offsetof(Session, BeginDate) == 0x20, "Session.BeginDate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
