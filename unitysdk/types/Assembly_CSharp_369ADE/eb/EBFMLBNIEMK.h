#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define EBFMLBNIEMK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B27FC0)

namespace offsets {
struct EBFMLBNIEMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74546u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B27FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBFMLBNIEMK_TypeDefinitionIndex = 74546u;
#pragma pack(push, 1)
class EBFMLBNIEMK : public ::RPG::Client::UIController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LBAMBIMMJKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B27FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LBAMBIMMJKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFMLBNIEMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBAMBIMMJKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFMLBNIEMK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBFMLBNIEMK) == 0x198, "EBFMLBNIEMK size mismatch");
UNITYSDK_DIAG_POP
