#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define UNITYENGINE_SYSTEMCLOCK_CCTOR_OFFSET UNITYSDK_OFFSET(0x215D9200)
#define UNITYENGINE_SYSTEMCLOCK_GET_NOW_OFFSET UNITYSDK_OFFSET(0x215D9170)

namespace UnityEngine {
namespace offsets {
struct SystemClock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Epoch = 0x4800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215D9200u;
    static constexpr ::std::uintptr_t kRva_get_now = 0x215D9170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemClock_TypeDefinitionIndex = 4394u;
#pragma pack(push, 1)
class SystemClock : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::DateTime* StaticGet_s_Epoch() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(SystemClock_TypeDefinitionIndex, 0x4800u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215D9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMCLOCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMCLOCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_now = ::System::DateTime (*)(const ::MethodInfo*);
    struct Hook_get_now { static constexpr ::std::uintptr_t rva = 0x215D9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_now"; using Fn = Fn_get_now; };
    static ::System::DateTime get_now(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMCLOCK_GET_NOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMCLOCK_GET_NOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemClock) == 0x10, "SystemClock size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
