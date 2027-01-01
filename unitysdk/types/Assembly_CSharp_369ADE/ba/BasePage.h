#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define RPG_CLIENT_BASEPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F1170)

namespace RPG::Client {
namespace offsets {
struct BasePage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74548u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePage_TypeDefinitionIndex = 74548u;
#pragma pack(push, 1)
class BasePage : public ::RPG::Client::UIController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LBAMBIMMJKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LBAMBIMMJKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBAMBIMMJKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePage) == 0x198, "BasePage size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
