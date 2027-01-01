#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E51060)

namespace CriWare {
namespace offsets {
struct CriFsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41784u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numberOfLoaders = 0x10u;
    static constexpr ::std::size_t kField_numberOfBinders = 0x14u;
    static constexpr ::std::size_t kField_numberOfInstallers = 0x18u;
    static constexpr ::std::size_t kField_installBufferSize = 0x1Cu;
    static constexpr ::std::size_t kField_maxPath = 0x20u;
    static constexpr ::std::size_t kField_userAgentString = 0x28u;
    static constexpr ::std::size_t kField_minimizeFileDescriptorUsage = 0x30u;
    static constexpr ::std::size_t kField_enableCrcCheck = 0x31u;
    static constexpr ::std::size_t kField_androidDeviceReadBitrate = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E51060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsConfig_TypeDefinitionIndex = 41784u;
#pragma pack(push, 1)
class CriFsConfig : public ::Il2CppObject {
public:
    ::System::Int32 numberOfLoaders; // 0x10
    ::System::Int32 numberOfBinders; // 0x14
    ::System::Int32 numberOfInstallers; // 0x18
    ::System::Int32 installBufferSize; // 0x1C
    ::System::Int32 maxPath; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* userAgentString; // 0x28
    ::System::Boolean minimizeFileDescriptorUsage; // 0x30
    ::System::Boolean enableCrcCheck; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 androidDeviceReadBitrate; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E51060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsConfig) == 0x38, "CriFsConfig size mismatch");
static_assert(offsetof(CriFsConfig, numberOfLoaders) == 0x10, "CriFsConfig.numberOfLoaders offset mismatch");
static_assert(offsetof(CriFsConfig, numberOfBinders) == 0x14, "CriFsConfig.numberOfBinders offset mismatch");
static_assert(offsetof(CriFsConfig, numberOfInstallers) == 0x18, "CriFsConfig.numberOfInstallers offset mismatch");
static_assert(offsetof(CriFsConfig, installBufferSize) == 0x1C, "CriFsConfig.installBufferSize offset mismatch");
static_assert(offsetof(CriFsConfig, maxPath) == 0x20, "CriFsConfig.maxPath offset mismatch");
static_assert(offsetof(CriFsConfig, userAgentString) == 0x28, "CriFsConfig.userAgentString offset mismatch");
static_assert(offsetof(CriFsConfig, minimizeFileDescriptorUsage) == 0x30, "CriFsConfig.minimizeFileDescriptorUsage offset mismatch");
static_assert(offsetof(CriFsConfig, enableCrcCheck) == 0x31, "CriFsConfig.enableCrcCheck offset mismatch");
static_assert(offsetof(CriFsConfig, androidDeviceReadBitrate) == 0x34, "CriFsConfig.androidDeviceReadBitrate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
