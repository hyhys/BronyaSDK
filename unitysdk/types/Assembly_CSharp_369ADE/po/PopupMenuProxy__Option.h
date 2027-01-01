#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_POPUPMENUPROXY_OPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF0584A0)

namespace RPG::Client {
namespace offsets {
struct PopupMenuProxy__Option_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Label = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0584A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupMenuProxy__Option_TypeDefinitionIndex = 75778u;
#pragma pack(push, 1)
class PopupMenuProxy__Option : public ::Il2CppObject {
public:
    ::Il2CppObject* Callback; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::Client::TextID Label; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0584A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_OPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_OPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupMenuProxy__Option) == 0x30, "PopupMenuProxy__Option size mismatch");
static_assert(offsetof(PopupMenuProxy__Option, Callback) == 0x10, "PopupMenuProxy__Option.Callback offset mismatch");
static_assert(offsetof(PopupMenuProxy__Option, IconPath) == 0x18, "PopupMenuProxy__Option.IconPath offset mismatch");
static_assert(offsetof(PopupMenuProxy__Option, Label) == 0x20, "PopupMenuProxy__Option.Label offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
