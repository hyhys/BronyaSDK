#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define LDBHPHOEIME_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FD2A0)
#define LDBHPHOEIME_ONBIND_OFFSET UNITYSDK_OFFSET(0xC5FCCD0)
#define LDBHPHOEIME_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC5FCE70)
#define LDBHPHOEIME_AIAAJNDJLAA_OFFSET UNITYSDK_OFFSET(0xC5FCEB0)
#define LDBHPHOEIME_HCIBIBHMHJH_OFFSET UNITYSDK_OFFSET(0xC5FCFD0)
#define LDBHPHOEIME_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xC5FD0F0)
#define LDBHPHOEIME_HFMEIIDNJOL_OFFSET UNITYSDK_OFFSET(0xC5FD200)

namespace offsets {
struct LDBHPHOEIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74578u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNPNDDIAGKJ = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_IMBIAJFLJNB = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FD2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC5FCCD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC5FCE70u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_AIAAJNDJLAA = 0xC5FCEB0u;
    static constexpr ::std::uintptr_t kRva_HCIBIBHMHJH = 0xC5FCFD0u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xC5FD0F0u;
    static constexpr ::std::uintptr_t kRva_HFMEIIDNJOL = 0xC5FD200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBHPHOEIME_TypeDefinitionIndex = 74578u;
#pragma pack(push, 1)
class LDBHPHOEIME : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* NNPNDDIAGKJ; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::UnityEngine::UI::Image* IMBIAJFLJNB; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC5FCCD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC5FCE70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_AIAAJNDJLAA = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_AIAAJNDJLAA { static constexpr ::std::uintptr_t rva = 0xC5FCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAAJNDJLAA"; using Fn = Fn_AIAAJNDJLAA; };
    ::System::Void AIAAJNDJLAA(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_AIAAJNDJLAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_AIAAJNDJLAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCIBIBHMHJH = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HCIBIBHMHJH { static constexpr ::std::uintptr_t rva = 0xC5FCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIBIBHMHJH"; using Fn = Fn_HCIBIBHMHJH; };
    ::System::Void HCIBIBHMHJH(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_HCIBIBHMHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_HCIBIBHMHJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xC5FD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFMEIIDNJOL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFMEIIDNJOL { static constexpr ::std::uintptr_t rva = 0xC5FD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMEIIDNJOL"; using Fn = Fn_HFMEIIDNJOL; };
    ::System::Void HFMEIIDNJOL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHPHOEIME_HFMEIIDNJOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHPHOEIME_HFMEIIDNJOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBHPHOEIME) == 0x80, "LDBHPHOEIME size mismatch");
static_assert(offsetof(LDBHPHOEIME, NNPNDDIAGKJ) == 0x68, "LDBHPHOEIME.NNPNDDIAGKJ offset mismatch");
static_assert(offsetof(LDBHPHOEIME, JPHOOFFIAAH) == 0x70, "LDBHPHOEIME.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(LDBHPHOEIME, IMBIAJFLJNB) == 0x78, "LDBHPHOEIME.IMBIAJFLJNB offset mismatch");
UNITYSDK_DIAG_POP
