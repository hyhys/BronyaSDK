#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DLINKREGISTRY_ENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace RPG::Client {
namespace offsets {
struct UI3DLinkRegistry__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76344u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UI3D = 0x0u;
    static constexpr ::std::size_t kField_UI2D = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DLinkRegistry__Entry_TypeDefinitionIndex = 76344u;
#pragma pack(push, 1)
struct UI3DLinkRegistry__Entry {
    ::RPG::Client::IUI3DController* UI3D; // 0x0
    ::RPG::Client::UIController* UI2D; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IUI3DController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_ENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_ENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DLinkRegistry__Entry) == 0x10, "UI3DLinkRegistry__Entry size mismatch");
static_assert(offsetof(UI3DLinkRegistry__Entry, UI3D) == 0x0, "UI3DLinkRegistry__Entry.UI3D offset mismatch");
static_assert(offsetof(UI3DLinkRegistry__Entry, UI2D) == 0x8, "UI3DLinkRegistry__Entry.UI2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
