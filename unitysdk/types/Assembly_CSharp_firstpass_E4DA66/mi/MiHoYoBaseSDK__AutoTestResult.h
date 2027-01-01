#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOBASESDK_AUTOTESTRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9609C0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoBaseSDK__AutoTestResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strResponse = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9609C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoBaseSDK__AutoTestResult_TypeDefinitionIndex = 48125u;
#pragma pack(push, 1)
class MiHoYoBaseSDK__AutoTestResult : public ::Il2CppObject {
public:
    ::System::String* m_strResponse; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9609C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_AUTOTESTRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_AUTOTESTRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoBaseSDK__AutoTestResult) == 0x18, "MiHoYoBaseSDK__AutoTestResult size mismatch");
static_assert(offsetof(MiHoYoBaseSDK__AutoTestResult, m_strResponse) == 0x10, "MiHoYoBaseSDK__AutoTestResult.m_strResponse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
