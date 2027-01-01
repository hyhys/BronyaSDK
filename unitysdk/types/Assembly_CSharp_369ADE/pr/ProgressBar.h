#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROGRESSBAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF060C20)
#define RPG_CLIENT_PROGRESSBAR_SETFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF060760)
#define RPG_CLIENT_PROGRESSBAR_SETBAR_OFFSET UNITYSDK_OFFSET(0xF060840)
#define RPG_CLIENT_PROGRESSBAR_SETMARK_OFFSET UNITYSDK_OFFSET(0xF0608C0)
#define RPG_CLIENT_PROGRESSBAR_SETMARKROTATION_OFFSET UNITYSDK_OFFSET(0xF0609E0)
#define RPG_CLIENT_PROGRESSBAR_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF060AC0)
#define RPG_CLIENT_PROGRESSBAR_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF060B10)

namespace RPG::Client {
namespace offsets {
struct ProgressBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75926u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressBar = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentMark = 0x20u;
    static constexpr ::std::size_t kField_m_HideMarkWhenZero = 0x28u;
    static constexpr ::std::size_t kField_m_HideMarkWhenMax = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF060C20u;
    static constexpr ::std::uintptr_t kRva_m_SetFillAmount = 0xF060760u;
    static constexpr ::std::uintptr_t kRva_m_SetBar = 0xF060840u;
    static constexpr ::std::uintptr_t kRva_m_SetMark = 0xF0608C0u;
    static constexpr ::std::uintptr_t kRva_m_SetMarkRotation = 0xF0609E0u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount = 0xF060AC0u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount = 0xF060B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProgressBar_TypeDefinitionIndex = 75926u;
#pragma pack(push, 1)
class ProgressBar : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::SmoothMask* m_ProgressBar; // 0x18
    ::UnityEngine::RectTransform* m_CurrentMark; // 0x20
    ::System::Boolean m_HideMarkWhenZero; // 0x28
    ::System::Boolean m_HideMarkWhenMax; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF060C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFillAmount { static constexpr ::std::uintptr_t rva = 0xF060760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFillAmount"; using Fn = Fn_m_SetFillAmount; };
    ::System::Void m_SetFillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_SETFILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_SETFILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetBar = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetBar { static constexpr ::std::uintptr_t rva = 0xF060840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBar"; using Fn = Fn_m_SetBar; };
    ::System::Void m_SetBar(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_SETBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_SETBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMark = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetMark { static constexpr ::std::uintptr_t rva = 0xF0608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMark"; using Fn = Fn_m_SetMark; };
    ::System::Void m_SetMark(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_SETMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_SETMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMarkRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetMarkRotation { static constexpr ::std::uintptr_t rva = 0xF0609E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMarkRotation"; using Fn = Fn_m_SetMarkRotation; };
    ::System::Void m_SetMarkRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_SETMARKROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_SETMARKROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount { static constexpr ::std::uintptr_t rva = 0xF060AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount"; using Fn = Fn_get_fillAmount; };
    ::System::Single get_fillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount { static constexpr ::std::uintptr_t rva = 0xF060B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount"; using Fn = Fn_set_fillAmount; };
    ::System::Void set_fillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROGRESSBAR_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROGRESSBAR_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProgressBar) == 0x30, "ProgressBar size mismatch");
static_assert(offsetof(ProgressBar, m_ProgressBar) == 0x18, "ProgressBar.m_ProgressBar offset mismatch");
static_assert(offsetof(ProgressBar, m_CurrentMark) == 0x20, "ProgressBar.m_CurrentMark offset mismatch");
static_assert(offsetof(ProgressBar, m_HideMarkWhenZero) == 0x28, "ProgressBar.m_HideMarkWhenZero offset mismatch");
static_assert(offsetof(ProgressBar, m_HideMarkWhenMax) == 0x29, "ProgressBar.m_HideMarkWhenMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
