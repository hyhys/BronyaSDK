#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFENTERNEXTDAYHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E4C00)

namespace RPG::Client {
namespace offsets {
struct ElfEnterNextDayHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66316u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControllerName = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfEnterNextDayHint_TypeDefinitionIndex = 66316u;
#pragma pack(push, 1)
class ElfEnterNextDayHint : public ::Il2CppObject {
public:
    ::System::String* ControllerName; // 0x10
    ::RPG::Client::TextID TextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFENTERNEXTDAYHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFENTERNEXTDAYHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfEnterNextDayHint) == 0x28, "ElfEnterNextDayHint size mismatch");
static_assert(offsetof(ElfEnterNextDayHint, ControllerName) == 0x10, "ElfEnterNextDayHint.ControllerName offset mismatch");
static_assert(offsetof(ElfEnterNextDayHint, TextID) == 0x18, "ElfEnterNextDayHint.TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
