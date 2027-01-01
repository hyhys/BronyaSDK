#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TIMEOUTHELPER_GETTIME_OFFSET UNITYSDK_OFFSET(0x1E128C00)
#define SYSTEM_THREADING_TIMEOUTHELPER_UPDATETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E128C40)

namespace System::Threading {
namespace offsets {
struct TimeoutHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x1E128C00u;
    static constexpr ::std::uintptr_t kRva_UpdateTimeOut = 0x1E128C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeoutHelper_TypeDefinitionIndex = 815u;
#pragma pack(push, 1)
class TimeoutHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x1E128C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    static ::System::UInt32 GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMEOUTHELPER_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMEOUTHELPER_GETTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateTimeOut = ::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateTimeOut { static constexpr ::std::uintptr_t rva = 0x1E128C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimeOut"; using Fn = Fn_UpdateTimeOut; };
    static ::System::Int32 UpdateTimeOut(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMEOUTHELPER_UPDATETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMEOUTHELPER_UPDATETIMEOUT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeoutHelper) == 0x10, "TimeoutHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
