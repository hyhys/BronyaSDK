#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_AI_NAVMESHPATHASYNCOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x21553720)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshPathAsyncOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5669u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21553720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshPathAsyncOperation_TypeDefinitionIndex = 5669u;
#pragma pack(push, 1)
class NavMeshPathAsyncOperation : public ::UnityEngine::AsyncOperation {
public:
    ::UnityEngine::AI::NavMeshPath* m_Path; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21553720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHPATHASYNCOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHPATHASYNCOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshPathAsyncOperation) == 0x30, "NavMeshPathAsyncOperation size mismatch");
static_assert(offsetof(NavMeshPathAsyncOperation, m_Path) == 0x28, "NavMeshPathAsyncOperation.m_Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
