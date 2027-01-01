#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROCESSMEMORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7C6F0)
#define MIHOYO_SDK_PROCESSMEMORY_GETPROCESSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x1DF7C2B0)

namespace MiHoYo::SDK {
namespace offsets {
struct ProcessMemory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7C6F0u;
    static constexpr ::std::uintptr_t kRva_GetProcessMemorySize = 0x1DF7C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProcessMemory_TypeDefinitionIndex = 7999u;
#pragma pack(push, 1)
class ProcessMemory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROCESSMEMORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROCESSMEMORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProcessMemorySize = ::System::Int64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcessMemorySize { static constexpr ::std::uintptr_t rva = 0x1DF7C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessMemorySize"; using Fn = Fn_GetProcessMemorySize; };
    static ::System::Int64 GetProcessMemorySize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROCESSMEMORY_GETPROCESSMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROCESSMEMORY_GETPROCESSMEMORYSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProcessMemory) == 0x10, "ProcessMemory size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
