#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXSOCIALUPDATEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12460)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxSocialUpdateExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8758u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxSocialUpdateExtension_TypeDefinitionIndex = 8758u;
#pragma pack(push, 1)
class XboxSocialUpdateExtension : public ::Il2CppObject {
public:
    ::System::String* eventType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXSOCIALUPDATEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXSOCIALUPDATEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxSocialUpdateExtension) == 0x18, "XboxSocialUpdateExtension size mismatch");
static_assert(offsetof(XboxSocialUpdateExtension, eventType) == 0x10, "XboxSocialUpdateExtension.eventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
