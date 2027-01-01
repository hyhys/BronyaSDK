#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXBLOCKLISTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF113D0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxBlockListEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF113D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxBlockListEntry_TypeDefinitionIndex = 8755u;
#pragma pack(push, 1)
class XboxBlockListEntry : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* displayName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF113D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXBLOCKLISTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXBLOCKLISTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxBlockListEntry) == 0x20, "XboxBlockListEntry size mismatch");
static_assert(offsetof(XboxBlockListEntry, userId) == 0x10, "XboxBlockListEntry.userId offset mismatch");
static_assert(offsetof(XboxBlockListEntry, displayName) == 0x18, "XboxBlockListEntry.displayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
