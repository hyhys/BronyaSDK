#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_RESULTPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD11240)

namespace RPG::QA::ProfilePipeline::RPGLuaProfiler {
namespace offsets {
struct ResultPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54021u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sessions = 0x10u;
    static constexpr ::std::size_t kField_Symbols = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD11240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResultPackage_TypeDefinitionIndex = 54021u;
#pragma pack(push, 1)
class ResultPackage : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::QA::ProfilePipeline::RPGLuaProfiler::SessionResult*>* Sessions; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* Symbols; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD11240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_RESULTPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_QA_PROFILEPIPELINE_RPGLUAPROFILER_RESULTPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResultPackage) == 0x20, "ResultPackage size mismatch");
static_assert(offsetof(ResultPackage, Sessions) == 0x10, "ResultPackage.Sessions offset mismatch");
static_assert(offsetof(ResultPackage, Symbols) == 0x18, "ResultPackage.Symbols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::ProfilePipeline::RPGLuaProfiler
