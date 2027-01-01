#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB982760)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUploader__GameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48325u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strBiz = 0x10u;
    static constexpr ::std::size_t kField_m_strSignAppKey = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB982760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUploader__GameConfig_TypeDefinitionIndex = 48325u;
#pragma pack(push, 1)
class MiHoYoSDKUploader__GameConfig : public ::Il2CppObject {
public:
    ::System::String* m_strBiz; // 0x10
    ::System::String* m_strSignAppKey; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB982760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUploader__GameConfig) == 0x20, "MiHoYoSDKUploader__GameConfig size mismatch");
static_assert(offsetof(MiHoYoSDKUploader__GameConfig, m_strBiz) == 0x10, "MiHoYoSDKUploader__GameConfig.m_strBiz offset mismatch");
static_assert(offsetof(MiHoYoSDKUploader__GameConfig, m_strSignAppKey) == 0x18, "MiHoYoSDKUploader__GameConfig.m_strSignAppKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
