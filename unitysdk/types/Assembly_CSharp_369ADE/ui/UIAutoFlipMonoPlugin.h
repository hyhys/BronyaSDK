#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FlipMode.h"

#define RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E9500)
#define RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF7E94B0)

namespace RPG::Client {
namespace offsets {
struct UIAutoFlipMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74245u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControledBook = 0x30u;
    static constexpr ::std::size_t kField_Mode = 0x38u;
    static constexpr ::std::size_t kField_PageFlipTime = 0x3Cu;
    static constexpr ::std::size_t kField_DelayBeforeStart = 0x40u;
    static constexpr ::std::size_t kField_TimeBetweenPages = 0x44u;
    static constexpr ::std::size_t kField_AutoStartFlip = 0x48u;
    static constexpr ::std::size_t kField_YRatio = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E9500u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF7E94B0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAutoFlipMonoPlugin_TypeDefinitionIndex = 74245u;
#pragma pack(push, 1)
class UIAutoFlipMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::UIPageTurnMonoPlugin* ControledBook; // 0x30
    ::RPG::Client::FlipMode Mode; // 0x38
    ::System::Single PageFlipTime; // 0x3C
    ::System::Single DelayBeforeStart; // 0x40
    ::System::Single TimeBetweenPages; // 0x44
    ::System::Boolean AutoStartFlip; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single YRatio; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF7E94B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIAUTOFLIPMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAutoFlipMonoPlugin) == 0x50, "UIAutoFlipMonoPlugin size mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, ControledBook) == 0x30, "UIAutoFlipMonoPlugin.ControledBook offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, Mode) == 0x38, "UIAutoFlipMonoPlugin.Mode offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, PageFlipTime) == 0x3C, "UIAutoFlipMonoPlugin.PageFlipTime offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, DelayBeforeStart) == 0x40, "UIAutoFlipMonoPlugin.DelayBeforeStart offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, TimeBetweenPages) == 0x44, "UIAutoFlipMonoPlugin.TimeBetweenPages offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, AutoStartFlip) == 0x48, "UIAutoFlipMonoPlugin.AutoStartFlip offset mismatch");
static_assert(offsetof(UIAutoFlipMonoPlugin, YRatio) == 0x4C, "UIAutoFlipMonoPlugin.YRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
