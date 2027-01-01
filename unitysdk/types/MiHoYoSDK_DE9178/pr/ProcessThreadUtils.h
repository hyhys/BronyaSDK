#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROCESSTHREADUTILS_GETTHREADCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF7C700)

namespace MiHoYo::SDK {
namespace offsets {
struct ProcessThreadUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetThreadCount = 0x1DF7C700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessThreadUtils_TypeDefinitionIndex = 8024u;
#pragma pack(push, 1)
class ProcessThreadUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetThreadCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetThreadCount { static constexpr ::std::uintptr_t rva = 0x1DF7C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadCount"; using Fn = Fn_GetThreadCount; };
    static ::System::Int32 GetThreadCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROCESSTHREADUTILS_GETTHREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROCESSTHREADUTILS_GETTHREADCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessThreadUtils) == 0x10, "ProcessThreadUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
