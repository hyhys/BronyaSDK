#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXLOGINEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF114A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxLoginExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8750u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xuid = 0x10u;
    static constexpr ::std::size_t kField_gamertag = 0x18u;
    static constexpr ::std::size_t kField_sandboxId = 0x20u;
    static constexpr ::std::size_t kField_isStoreUser = 0x28u;
    static constexpr ::std::size_t kField_countryCode = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF114A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxLoginExtension_TypeDefinitionIndex = 8750u;
#pragma pack(push, 1)
class XboxLoginExtension : public ::Il2CppObject {
public:
    ::System::String* xuid; // 0x10
    ::System::String* gamertag; // 0x18
    ::System::String* sandboxId; // 0x20
    ::System::Boolean isStoreUser; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* countryCode; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF114A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXLOGINEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXLOGINEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxLoginExtension) == 0x38, "XboxLoginExtension size mismatch");
static_assert(offsetof(XboxLoginExtension, xuid) == 0x10, "XboxLoginExtension.xuid offset mismatch");
static_assert(offsetof(XboxLoginExtension, gamertag) == 0x18, "XboxLoginExtension.gamertag offset mismatch");
static_assert(offsetof(XboxLoginExtension, sandboxId) == 0x20, "XboxLoginExtension.sandboxId offset mismatch");
static_assert(offsetof(XboxLoginExtension, isStoreUser) == 0x28, "XboxLoginExtension.isStoreUser offset mismatch");
static_assert(offsetof(XboxLoginExtension, countryCode) == 0x30, "XboxLoginExtension.countryCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
