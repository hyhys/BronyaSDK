#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PEPGBNEBKLL_CTOR_OFFSET UNITYSDK_OFFSET(0xD32A840)
#define PEPGBNEBKLL_ONBIND_OFFSET UNITYSDK_OFFSET(0xD32A530)
#define PEPGBNEBKLL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD32A6F0)
#define PEPGBNEBKLL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD32A790)

namespace offsets {
struct PEPGBNEBKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74594u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x68u;
    static constexpr ::std::size_t kField_LKCFNPNEFHH = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_IAPJFCPEOBL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD32A840u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD32A530u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD32A6F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD32A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPGBNEBKLL_TypeDefinitionIndex = 74594u;
#pragma pack(push, 1)
class PEPGBNEBKLL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x68
    ::UnityEngine::Transform* LKCFNPNEFHH; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::System::Boolean IAPJFCPEOBL; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD32A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPGBNEBKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPGBNEBKLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD32A530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPGBNEBKLL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPGBNEBKLL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD32A6F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPGBNEBKLL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPGBNEBKLL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD32A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPGBNEBKLL_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPGBNEBKLL_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEPGBNEBKLL) == 0x88, "PEPGBNEBKLL size mismatch");
static_assert(offsetof(PEPGBNEBKLL, HPCAJDKDMEI) == 0x68, "PEPGBNEBKLL.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(PEPGBNEBKLL, LKCFNPNEFHH) == 0x70, "PEPGBNEBKLL.LKCFNPNEFHH offset mismatch");
static_assert(offsetof(PEPGBNEBKLL, JPHOOFFIAAH) == 0x78, "PEPGBNEBKLL.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(PEPGBNEBKLL, IAPJFCPEOBL) == 0x80, "PEPGBNEBKLL.IAPJFCPEOBL offset mismatch");
UNITYSDK_DIAG_POP
