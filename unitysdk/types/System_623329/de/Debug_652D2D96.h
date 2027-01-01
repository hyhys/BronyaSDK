#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x211B3640)
#define SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_OFFSET UNITYSDK_OFFSET(0x211B3680)

namespace System::Diagnostics {
namespace offsets {
struct Debug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Assert = 0x211B3640u;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x211B3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Debug_TypeDefinitionIndex = 2533u;
#pragma pack(push, 1)
class Debug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Assert = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x211B3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUG_ASSERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteLine = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x211B3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    static ::System::Void WriteLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUG_WRITELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Debug) == 0x10, "Debug size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
