#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASKVOID_FORGET_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskVoid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40036u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Forget = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskVoid_TypeDefinitionIndex = 40036u;
#pragma pack(push, 1)
struct UniTaskVoid {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Forget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Forget { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Forget"; using Fn = Fn_Forget; };
    ::System::Void Forget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKVOID_FORGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKVOID_FORGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskVoid) == 0x1, "UniTaskVoid size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
