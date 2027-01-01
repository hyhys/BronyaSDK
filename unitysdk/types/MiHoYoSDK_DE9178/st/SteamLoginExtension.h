#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_STEAMLOGINEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0F730)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct SteamLoginExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Id = 0x10u;
    static constexpr ::std::size_t kField_nickName = 0x18u;
    static constexpr ::std::size_t kField_overlayEnabled = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SteamLoginExtension_TypeDefinitionIndex = 8790u;
#pragma pack(push, 1)
class SteamLoginExtension : public ::Il2CppObject {
public:
    ::System::String* Id; // 0x10
    ::System::String* nickName; // 0x18
    ::System::Boolean overlayEnabled; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_STEAMLOGINEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_STEAMLOGINEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SteamLoginExtension) == 0x28, "SteamLoginExtension size mismatch");
static_assert(offsetof(SteamLoginExtension, Id) == 0x10, "SteamLoginExtension.Id offset mismatch");
static_assert(offsetof(SteamLoginExtension, nickName) == 0x18, "SteamLoginExtension.nickName offset mismatch");
static_assert(offsetof(SteamLoginExtension, overlayEnabled) == 0x20, "SteamLoginExtension.overlayEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
