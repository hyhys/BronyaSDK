#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_SCREENCRACK_MATTEXITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C3F60)

namespace RPG::Client {
namespace offsets {
struct Effect_ScreenCrack__MatTexItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73741u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Render = 0x10u;
    static constexpr ::std::size_t kField_TexName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C3F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ScreenCrack__MatTexItem_TypeDefinitionIndex = 73741u;
#pragma pack(push, 1)
class Effect_ScreenCrack__MatTexItem : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Render; // 0x10
    ::System::String* TexName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_MATTEXITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_MATTEXITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ScreenCrack__MatTexItem) == 0x20, "Effect_ScreenCrack__MatTexItem size mismatch");
static_assert(offsetof(Effect_ScreenCrack__MatTexItem, Render) == 0x10, "Effect_ScreenCrack__MatTexItem.Render offset mismatch");
static_assert(offsetof(Effect_ScreenCrack__MatTexItem, TexName) == 0x18, "Effect_ScreenCrack__MatTexItem.TexName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
