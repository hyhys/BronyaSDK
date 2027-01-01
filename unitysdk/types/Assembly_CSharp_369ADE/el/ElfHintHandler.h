#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFHINTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE100EE0)
#define RPG_CLIENT_ELFHINTHANDLER_SHOW_OFFSET UNITYSDK_OFFSET(0xE100EF0)
#define RPG_CLIENT_ELFHINTHANDLER_GETCONTENT_OFFSET UNITYSDK_OFFSET(0xE100F50)

namespace RPG::Client {
namespace offsets {
struct ElfHintHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66323u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnShown = 0x10u;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE100EE0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE100EF0u;
    static constexpr ::std::uintptr_t kRva_GetContent = 0xE100F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintHandler_TypeDefinitionIndex = 66323u;
#pragma pack(push, 1)
class ElfHintHandler : public ::Il2CppObject {
public:
    ::System::Action* m_OnShown; // 0x10
    ::RPG::Client::TextID m_Content; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE100EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE100EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTHANDLER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTHANDLER_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetContent { static constexpr ::std::uintptr_t rva = 0xE100F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContent"; using Fn = Fn_GetContent; };
    ::RPG::Client::TextID GetContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTHANDLER_GETCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTHANDLER_GETCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintHandler) == 0x28, "ElfHintHandler size mismatch");
static_assert(offsetof(ElfHintHandler, m_OnShown) == 0x10, "ElfHintHandler.m_OnShown offset mismatch");
static_assert(offsetof(ElfHintHandler, m_Content) == 0x18, "ElfHintHandler.m_Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
