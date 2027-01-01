#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/cu/CursorRendererBase.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CTOR_OFFSET UNITYSDK_OFFSET(0x217FE300)
#define ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CURSORCHANGE_OFFSET UNITYSDK_OFFSET(0x217FE100)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CursorRendererOS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cursorNormallyVisible = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FE300u;
    static constexpr ::std::uintptr_t kRva_CursorChange = 0x217FE100u;
    static constexpr int kSlot_CursorChange = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CursorRendererOS_TypeDefinitionIndex = 41057u;
#pragma pack(push, 1)
class CursorRendererOS : public ::ZenFulcrum::EmbeddedBrowser::CursorRendererBase {
public:
    ::System::Boolean cursorNormallyVisible; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CursorChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CursorChange { static constexpr ::std::uintptr_t rva = 0x217FE100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CursorChange"; using Fn = Fn_CursorChange; };
    ::System::Void CursorChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CURSORCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CURSORRENDEREROS_CURSORCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CursorChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CursorRendererOS) == 0x28, "CursorRendererOS size mismatch");
static_assert(offsetof(CursorRendererOS, cursorNormallyVisible) == 0x20, "CursorRendererOS.cursorNormallyVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
