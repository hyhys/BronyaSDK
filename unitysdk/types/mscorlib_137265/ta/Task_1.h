#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace System::Threading::Tasks {
namespace offsets {
struct Task_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_Factory = 0x0u;
    static constexpr ::std::uint32_t kStatic_TaskWhenAnyCast = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task_1_TypeDefinitionIndex = 889u;
#pragma pack(push, 1)
class Task_1 : public ::Il2CppObject {
public:
    using u_u_c = ::System::Threading::Tasks::Task_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Threading::Tasks
