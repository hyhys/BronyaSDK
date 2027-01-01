#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define LIFHPJGHLND_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C2170)
#define LIFHPJGHLND_GET_ENABLEAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xC6C2110)
#define LIFHPJGHLND_SET_ENABLEAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xC6C2120)
#define LIFHPJGHLND_GET_SETEVERYFRAME_OFFSET UNITYSDK_OFFSET(0xC6C2130)
#define LIFHPJGHLND_SET_SETEVERYFRAME_OFFSET UNITYSDK_OFFSET(0xC6C2140)
#define LIFHPJGHLND_GET_KEEPONEND_OFFSET UNITYSDK_OFFSET(0xC6C2150)
#define LIFHPJGHLND_SET_KEEPONEND_OFFSET UNITYSDK_OFFSET(0xC6C2160)

namespace offsets {
struct LIFHPJGHLND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SetEveryFrame_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_KeepOnEnd_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_EnableAutoBlink_k_u_BackingField = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6C2170u;
    static constexpr ::std::uintptr_t kRva_get_EnableAutoBlink = 0xC6C2110u;
    static constexpr ::std::uintptr_t kRva_set_EnableAutoBlink = 0xC6C2120u;
    static constexpr ::std::uintptr_t kRva_get_SetEveryFrame = 0xC6C2130u;
    static constexpr ::std::uintptr_t kRva_set_SetEveryFrame = 0xC6C2140u;
    static constexpr ::std::uintptr_t kRva_get_KeepOnEnd = 0xC6C2150u;
    static constexpr ::std::uintptr_t kRva_set_KeepOnEnd = 0xC6C2160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIFHPJGHLND_TypeDefinitionIndex = 49746u;
#pragma pack(push, 1)
class LIFHPJGHLND : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean m_SetEveryFrame_k_u_BackingField; // 0x10
    ::System::Boolean m_KeepOnEnd_k_u_BackingField; // 0x11
    ::System::Boolean m_EnableAutoBlink_k_u_BackingField; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6C2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableAutoBlink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAutoBlink { static constexpr ::std::uintptr_t rva = 0xC6C2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAutoBlink"; using Fn = Fn_get_EnableAutoBlink; };
    ::System::Boolean get_EnableAutoBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_GET_ENABLEAUTOBLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_GET_ENABLEAUTOBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableAutoBlink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableAutoBlink { static constexpr ::std::uintptr_t rva = 0xC6C2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableAutoBlink"; using Fn = Fn_set_EnableAutoBlink; };
    ::System::Void set_EnableAutoBlink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_SET_ENABLEAUTOBLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_SET_ENABLEAUTOBLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetEveryFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetEveryFrame { static constexpr ::std::uintptr_t rva = 0xC6C2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetEveryFrame"; using Fn = Fn_get_SetEveryFrame; };
    ::System::Boolean get_SetEveryFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_GET_SETEVERYFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_GET_SETEVERYFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetEveryFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SetEveryFrame { static constexpr ::std::uintptr_t rva = 0xC6C2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetEveryFrame"; using Fn = Fn_set_SetEveryFrame; };
    ::System::Void set_SetEveryFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_SET_SETEVERYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_SET_SETEVERYFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeepOnEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepOnEnd { static constexpr ::std::uintptr_t rva = 0xC6C2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepOnEnd"; using Fn = Fn_get_KeepOnEnd; };
    ::System::Boolean get_KeepOnEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_GET_KEEPONEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_GET_KEEPONEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeepOnEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeepOnEnd { static constexpr ::std::uintptr_t rva = 0xC6C2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeepOnEnd"; using Fn = Fn_set_KeepOnEnd; };
    ::System::Void set_KeepOnEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFHPJGHLND_SET_KEEPONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFHPJGHLND_SET_KEEPONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIFHPJGHLND) == 0x18, "LIFHPJGHLND size mismatch");
static_assert(offsetof(LIFHPJGHLND, m_SetEveryFrame_k_u_BackingField) == 0x10, "LIFHPJGHLND.m_SetEveryFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(LIFHPJGHLND, m_KeepOnEnd_k_u_BackingField) == 0x11, "LIFHPJGHLND.m_KeepOnEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(LIFHPJGHLND, m_EnableAutoBlink_k_u_BackingField) == 0x12, "LIFHPJGHLND.m_EnableAutoBlink_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
