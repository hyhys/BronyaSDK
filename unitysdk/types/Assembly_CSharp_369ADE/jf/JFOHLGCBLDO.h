#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define JFOHLGCBLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC0887D0)
#define JFOHLGCBLDO_GET_USEUI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xC088330)
#define JFOHLGCBLDO_SET_USEUI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xC088340)
#define JFOHLGCBLDO_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xC088350)
#define JFOHLGCBLDO_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xC088610)

namespace offsets {
struct JFOHLGCBLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseUI3DCamera_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0887D0u;
    static constexpr ::std::uintptr_t kRva_get_UseUI3DCamera = 0xC088330u;
    static constexpr ::std::uintptr_t kRva_set_UseUI3DCamera = 0xC088340u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xC088350u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xC088610u;
    static constexpr int kSlot_OnGraphStop = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFOHLGCBLDO_TypeDefinitionIndex = 49944u;
#pragma pack(push, 1)
class JFOHLGCBLDO : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean m_UseUI3DCamera_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHLGCBLDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHLGCBLDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseUI3DCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUI3DCamera { static constexpr ::std::uintptr_t rva = 0xC088330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseUI3DCamera"; using Fn = Fn_get_UseUI3DCamera; };
    ::System::Boolean get_UseUI3DCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHLGCBLDO_GET_USEUI3DCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHLGCBLDO_GET_USEUI3DCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseUI3DCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseUI3DCamera { static constexpr ::std::uintptr_t rva = 0xC088340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseUI3DCamera"; using Fn = Fn_set_UseUI3DCamera; };
    ::System::Void set_UseUI3DCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHLGCBLDO_SET_USEUI3DCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHLGCBLDO_SET_USEUI3DCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xC088350u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHLGCBLDO_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHLGCBLDO_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xC088610u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHLGCBLDO_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHLGCBLDO_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFOHLGCBLDO) == 0x18, "JFOHLGCBLDO size mismatch");
static_assert(offsetof(JFOHLGCBLDO, m_UseUI3DCamera_k_u_BackingField) == 0x10, "JFOHLGCBLDO.m_UseUI3DCamera_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
