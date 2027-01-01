#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDINITEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED78B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordInitExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8589u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentApplicationId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED78B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordInitExtension_TypeDefinitionIndex = 8589u;
#pragma pack(push, 1)
class DiscordInitExtension : public ::Il2CppObject {
public:
    ::System::String* parentApplicationId; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDINITEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDINITEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordInitExtension) == 0x18, "DiscordInitExtension size mismatch");
static_assert(offsetof(DiscordInitExtension, parentApplicationId) == 0x10, "DiscordInitExtension.parentApplicationId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
