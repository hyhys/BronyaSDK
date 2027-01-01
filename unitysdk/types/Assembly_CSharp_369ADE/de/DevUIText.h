#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/Text.h"

#define RPG_CLIENT_DEVUITEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEAC030)
#define RPG_CLIENT_DEVUITEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xDEABC90)
#define RPG_CLIENT_DEVUITEXT_AWAKE_OFFSET UNITYSDK_OFFSET(0xDEABD50)
#define RPG_CLIENT_DEVUITEXT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDEABE90)
#define RPG_CLIENT_DEVUITEXT_ONUITEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xDEABF90)

namespace RPG::Client {
namespace offsets {
struct DevUIText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75814u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEAC030u;
    static constexpr ::std::uintptr_t kRva_set_text = 0xDEABC90u;
    static constexpr int kSlot_set_text = 106;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDEABD50u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDEABE90u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_m_OnUITextLanguageChange = 0xDEABF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIText_TypeDefinitionIndex = 75814u;
#pragma pack(push, 1)
class DevUIText : public ::UnityEngine::UI::Text {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEAC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUITEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUITEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xDEABC90u; static constexpr int slot = 106; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUITEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUITEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDEABD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUITEXT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUITEXT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDEABE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUITEXT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUITEXT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnUITextLanguageChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUITextLanguageChange { static constexpr ::std::uintptr_t rva = 0xDEABF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUITextLanguageChange"; using Fn = Fn_m_OnUITextLanguageChange; };
    ::System::Void m_OnUITextLanguageChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUITEXT_ONUITEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUITEXT_ONUITEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIText) == 0x190, "DevUIText size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
