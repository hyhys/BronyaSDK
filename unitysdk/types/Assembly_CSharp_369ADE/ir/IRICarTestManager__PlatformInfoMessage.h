#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_PLATFORMINFOMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF36480)

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__PlatformInfoMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49639u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Platform = 0x10u;
    static constexpr ::std::size_t kField_Architecture = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF36480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRICarTestManager__PlatformInfoMessage_TypeDefinitionIndex = 49639u;
#pragma pack(push, 1)
class IRICarTestManager__PlatformInfoMessage : public ::Il2CppObject {
public:
    ::System::String* Platform; // 0x10
    ::System::String* Architecture; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF36480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_PLATFORMINFOMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_TEST_IRICARTESTMANAGER_PLATFORMINFOMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRICarTestManager__PlatformInfoMessage) == 0x20, "IRICarTestManager__PlatformInfoMessage size mismatch");
static_assert(offsetof(IRICarTestManager__PlatformInfoMessage, Platform) == 0x10, "IRICarTestManager__PlatformInfoMessage.Platform offset mismatch");
static_assert(offsetof(IRICarTestManager__PlatformInfoMessage, Architecture) == 0x18, "IRICarTestManager__PlatformInfoMessage.Architecture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder::Test
