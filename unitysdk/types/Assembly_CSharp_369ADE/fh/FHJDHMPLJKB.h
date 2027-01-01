#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHJDHMPLJKB_CTOR_OFFSET UNITYSDK_OFFSET(0x171D27F0)
#define FHJDHMPLJKB_PLAYNAVIGATIONAUDIO_OFFSET UNITYSDK_OFFSET(0x171D25D0)
#define FHJDHMPLJKB_NAVIGATIONFAILPROCESS_OFFSET UNITYSDK_OFFSET(0x171D26F0)
#define FHJDHMPLJKB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171D2760)
#define FHJDHMPLJKB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x171D27B0)

namespace offsets {
struct FHJDHMPLJKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D27F0u;
    static constexpr ::std::uintptr_t kRva_PlayNavigationAudio = 0x171D25D0u;
    static constexpr int kSlot_PlayNavigationAudio = 4;
    static constexpr ::std::uintptr_t kRva_NavigationFailProcess = 0x171D26F0u;
    static constexpr int kSlot_NavigationFailProcess = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171D2760u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x171D27B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHJDHMPLJKB_TypeDefinitionIndex = 63848u;
#pragma pack(push, 1)
class FHJDHMPLJKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJDHMPLJKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJDHMPLJKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayNavigationAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayNavigationAudio { static constexpr ::std::uintptr_t rva = 0x171D25D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PlayNavigationAudio"; using Fn = Fn_PlayNavigationAudio; };
    ::System::Void PlayNavigationAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJDHMPLJKB_PLAYNAVIGATIONAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJDHMPLJKB_PLAYNAVIGATIONAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayNavigationAudio() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NavigationFailProcess = ::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_NavigationFailProcess { static constexpr ::std::uintptr_t rva = 0x171D26F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NavigationFailProcess"; using Fn = Fn_NavigationFailProcess; };
    ::System::Void NavigationFailProcess(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJDHMPLJKB_NAVIGATIONFAILPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJDHMPLJKB_NAVIGATIONFAILPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NavigationFailProcess(::UnityEngine::EventSystems::MoveDirection a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171D2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJDHMPLJKB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJDHMPLJKB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x171D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJDHMPLJKB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJDHMPLJKB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHJDHMPLJKB) == 0x10, "FHJDHMPLJKB size mismatch");
UNITYSDK_DIAG_POP
