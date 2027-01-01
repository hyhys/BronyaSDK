#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection::Emit {
namespace offsets {
struct AssemblyBuilderAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyBuilderAccess : ::System::Int32 {
    Run = 1,
    Save = 2,
    RunAndSave = 3,
    ReflectionOnly = 6,
    RunAndCollect = 9,
};
static_assert(sizeof(AssemblyBuilderAccess) == 0x4, "AssemblyBuilderAccess enum size mismatch");
} // namespace System::Reflection::Emit
