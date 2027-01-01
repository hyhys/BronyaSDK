#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOBASESDK_CUSTOMAUTOTESTUNIQUEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB9609D0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoBaseSDK__CustomAutoTestUniqueInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48124u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unique_ignore_module = 0x10u;
    static constexpr ::std::size_t kField_unique_mock_function = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9609D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoBaseSDK__CustomAutoTestUniqueInfo_TypeDefinitionIndex = 48124u;
#pragma pack(push, 1)
class MiHoYoBaseSDK__CustomAutoTestUniqueInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* unique_ignore_module; // 0x10
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::MiHoYoBaseSDK__MockFunctionInfo*>* unique_mock_function; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9609D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_CUSTOMAUTOTESTUNIQUEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_CUSTOMAUTOTESTUNIQUEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoBaseSDK__CustomAutoTestUniqueInfo) == 0x20, "MiHoYoBaseSDK__CustomAutoTestUniqueInfo size mismatch");
static_assert(offsetof(MiHoYoBaseSDK__CustomAutoTestUniqueInfo, unique_ignore_module) == 0x10, "MiHoYoBaseSDK__CustomAutoTestUniqueInfo.unique_ignore_module offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK__CustomAutoTestUniqueInfo, unique_mock_function) == 0x18, "MiHoYoBaseSDK__CustomAutoTestUniqueInfo.unique_mock_function offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
