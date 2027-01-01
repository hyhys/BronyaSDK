#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_URLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE7EB0)
#define MIHOYO_SDK_URLCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFE7EC0)
#define MIHOYO_SDK_URLCONFIG_GETURL_OFFSET UNITYSDK_OFFSET(0x1DFE7B90)

namespace MiHoYo::SDK {
namespace offsets {
struct URLConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE7EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFE7EC0u;
    static constexpr ::std::uintptr_t kRva_GetURL = 0x1DFE7B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t URLConfig_TypeDefinitionIndex = 8129u;
#pragma pack(push, 1)
class URLConfig : public ::Il2CppObject {
public:
    using URL = ::MiHoYo::SDK::URLConfig__URL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::URLConfig__URL** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::URLConfig__URL**>(::Il2CppClass::GetStaticFieldFromIndex(URLConfig_TypeDefinitionIndex, 0x1230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFE7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetURL = ::MiHoYo::SDK::URLConfig__URL* (*)(::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_GetURL { static constexpr ::std::uintptr_t rva = 0x1DFE7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetURL"; using Fn = Fn_GetURL; };
    static ::MiHoYo::SDK::URLConfig__URL* GetURL(::MiHoYo::SDK::EnvType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_URLCONFIG_GETURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::URLConfig__URL* (*)(::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_URLCONFIG_GETURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(URLConfig) == 0x10, "URLConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
