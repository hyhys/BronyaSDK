#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_CLRCONFIG_CHECKTHROWUNOBSERVEDTASKEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x1E078BD0)

namespace System {
namespace offsets {
struct CLRConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 369u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckThrowUnobservedTaskExceptions = 0x1E078BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLRConfig_TypeDefinitionIndex = 369u;
#pragma pack(push, 1)
class CLRConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckThrowUnobservedTaskExceptions = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckThrowUnobservedTaskExceptions { static constexpr ::std::uintptr_t rva = 0x1E078BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckThrowUnobservedTaskExceptions"; using Fn = Fn_CheckThrowUnobservedTaskExceptions; };
    static ::System::Boolean CheckThrowUnobservedTaskExceptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CLRCONFIG_CHECKTHROWUNOBSERVEDTASKEXCEPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CLRCONFIG_CHECKTHROWUNOBSERVEDTASKEXCEPTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLRConfig) == 0x10, "CLRConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
