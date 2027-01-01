#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_M_THREADPOOLWAITCALLBACK_PERFORMWAITCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E12D1B0)

namespace System::Threading {
namespace offsets {
struct m_ThreadPoolWaitCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PerformWaitCallback = 0x1E12D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_ThreadPoolWaitCallback_TypeDefinitionIndex = 863u;
#pragma pack(push, 1)
class m_ThreadPoolWaitCallback : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PerformWaitCallback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_PerformWaitCallback { static constexpr ::std::uintptr_t rva = 0x1E12D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformWaitCallback"; using Fn = Fn_PerformWaitCallback; };
    static ::System::Boolean PerformWaitCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_M_THREADPOOLWAITCALLBACK_PERFORMWAITCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_M_THREADPOOLWAITCALLBACK_PERFORMWAITCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_ThreadPoolWaitCallback) == 0x10, "m_ThreadPoolWaitCallback size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
