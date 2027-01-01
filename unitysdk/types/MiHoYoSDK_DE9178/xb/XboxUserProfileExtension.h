#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXUSERPROFILEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF124B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxUserProfileExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8757u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamertag = 0x10u;
    static constexpr ::std::size_t kField_gamerscore = 0x18u;
    static constexpr ::std::size_t kField_appDisplayName = 0x20u;
    static constexpr ::std::size_t kField_appDisplayPictureResizeUri = 0x28u;
    static constexpr ::std::size_t kField_gameDisplayName = 0x30u;
    static constexpr ::std::size_t kField_gameDisplayPictureResizeUri = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF124B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxUserProfileExtension_TypeDefinitionIndex = 8757u;
#pragma pack(push, 1)
class XboxUserProfileExtension : public ::Il2CppObject {
public:
    ::System::String* gamertag; // 0x10
    ::System::String* gamerscore; // 0x18
    ::System::String* appDisplayName; // 0x20
    ::System::String* appDisplayPictureResizeUri; // 0x28
    ::System::String* gameDisplayName; // 0x30
    ::System::String* gameDisplayPictureResizeUri; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXUSERPROFILEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXUSERPROFILEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxUserProfileExtension) == 0x40, "XboxUserProfileExtension size mismatch");
static_assert(offsetof(XboxUserProfileExtension, gamertag) == 0x10, "XboxUserProfileExtension.gamertag offset mismatch");
static_assert(offsetof(XboxUserProfileExtension, gamerscore) == 0x18, "XboxUserProfileExtension.gamerscore offset mismatch");
static_assert(offsetof(XboxUserProfileExtension, appDisplayName) == 0x20, "XboxUserProfileExtension.appDisplayName offset mismatch");
static_assert(offsetof(XboxUserProfileExtension, appDisplayPictureResizeUri) == 0x28, "XboxUserProfileExtension.appDisplayPictureResizeUri offset mismatch");
static_assert(offsetof(XboxUserProfileExtension, gameDisplayName) == 0x30, "XboxUserProfileExtension.gameDisplayName offset mismatch");
static_assert(offsetof(XboxUserProfileExtension, gameDisplayPictureResizeUri) == 0x38, "XboxUserProfileExtension.gameDisplayPictureResizeUri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
