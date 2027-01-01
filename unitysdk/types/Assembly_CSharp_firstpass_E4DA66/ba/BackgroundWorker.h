#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BACKGROUNDWORKER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F66C0)
#define MIHOYO_SDK_BACKGROUNDWORKER_STARTBACKGROUNDTASK_OFFSET UNITYSDK_OFFSET(0xB8F6570)

namespace MiHoYo::SDK {
namespace offsets {
struct BackgroundWorker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48149u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F66C0u;
    static constexpr ::std::uintptr_t kRva_StartBackgroundTask = 0xB8F6570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackgroundWorker_TypeDefinitionIndex = 48149u;
#pragma pack(push, 1)
class BackgroundWorker : public ::Il2CppObject {
public:
    using BackgroundTask = ::MiHoYo::SDK::BackgroundWorker__BackgroundTask;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BACKGROUNDWORKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BACKGROUNDWORKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartBackgroundTask = ::System::Boolean (*)(::MiHoYo::SDK::BackgroundWorker__BackgroundTask*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartBackgroundTask { static constexpr ::std::uintptr_t rva = 0xB8F6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBackgroundTask"; using Fn = Fn_StartBackgroundTask; };
    static ::System::Boolean StartBackgroundTask(::MiHoYo::SDK::BackgroundWorker__BackgroundTask* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BACKGROUNDWORKER_STARTBACKGROUNDTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::BackgroundWorker__BackgroundTask*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BACKGROUNDWORKER_STARTBACKGROUNDTASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackgroundWorker) == 0x10, "BackgroundWorker size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
