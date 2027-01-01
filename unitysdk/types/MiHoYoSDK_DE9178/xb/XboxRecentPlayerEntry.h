#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXRECENTPLAYERENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12440)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxRecentPlayerEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xuid = 0x10u;
    static constexpr ::std::size_t kField_encounterType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxRecentPlayerEntry_TypeDefinitionIndex = 8776u;
#pragma pack(push, 1)
class XboxRecentPlayerEntry : public ::Il2CppObject {
public:
    ::System::String* xuid; // 0x10
    ::System::Int32 encounterType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXRECENTPLAYERENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXRECENTPLAYERENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxRecentPlayerEntry) == 0x20, "XboxRecentPlayerEntry size mismatch");
static_assert(offsetof(XboxRecentPlayerEntry, xuid) == 0x10, "XboxRecentPlayerEntry.xuid offset mismatch");
static_assert(offsetof(XboxRecentPlayerEntry, encounterType) == 0x18, "XboxRecentPlayerEntry.encounterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
