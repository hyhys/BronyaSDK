#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_PATHTRACINGDEBUG_DUMPPATH_CTOR_OFFSET UNITYSDK_OFFSET(0xF949FA0)

namespace RPG::CustomRP {
namespace offsets {
struct PathTracingDebug__DumpPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54041u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_L = 0x10u;
    static constexpr ::std::size_t kField_Vertices = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF949FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathTracingDebug__DumpPath_TypeDefinitionIndex = 54041u;
#pragma pack(push, 1)
class PathTracingDebug__DumpPath : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 L; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::CustomRP::PathTracingDebug__DumpVertex>* Vertices; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF949FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PATHTRACINGDEBUG_DUMPPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PATHTRACINGDEBUG_DUMPPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathTracingDebug__DumpPath) == 0x28, "PathTracingDebug__DumpPath size mismatch");
static_assert(offsetof(PathTracingDebug__DumpPath, L) == 0x10, "PathTracingDebug__DumpPath.L offset mismatch");
static_assert(offsetof(PathTracingDebug__DumpPath, Vertices) == 0x20, "PathTracingDebug__DumpPath.Vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
