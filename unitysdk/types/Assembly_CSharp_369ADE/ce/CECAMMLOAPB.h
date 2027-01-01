#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCHPIFLNKJO.h"

#define CECAMMLOAPB_CTOR_OFFSET UNITYSDK_OFFSET(0xDB06580)
#define CECAMMLOAPB_ONBIND_OFFSET UNITYSDK_OFFSET(0xDB05CB0)
#define CECAMMLOAPB_HIHMIIHFBLM_OFFSET UNITYSDK_OFFSET(0xDB06030)
#define CECAMMLOAPB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDB06190)
#define CECAMMLOAPB_JPPFCPGPOFG_OFFSET UNITYSDK_OFFSET(0xDB06220)
#define CECAMMLOAPB_AHMANEHOKMO_OFFSET UNITYSDK_OFFSET(0xDB06320)
#define CECAMMLOAPB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDB06410)
#define CECAMMLOAPB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDB064E0)

namespace offsets {
struct CECAMMLOAPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74444u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPGEAPACDK = 0x140u;
    static constexpr ::std::size_t kField_CHAMNLJOFII = 0x148u;
    static constexpr ::std::size_t kField_KEFCOKPMPDO = 0x150u;
    static constexpr ::std::size_t kField_EKDLLLIPKEE = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB06580u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDB05CB0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_HIHMIIHFBLM = 0xDB06030u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDB06190u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JPPFCPGPOFG = 0xDB06220u;
    static constexpr ::std::uintptr_t kRva_AHMANEHOKMO = 0xDB06320u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDB06410u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDB064E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CECAMMLOAPB_TypeDefinitionIndex = 74444u;
#pragma pack(push, 1)
class CECAMMLOAPB : public ::FCHPIFLNKJO {
public:
    ::UnityEngine::UI::Image* IGPGEAPACDK; // 0x140
    ::System::String* CHAMNLJOFII; // 0x148
    ::UnityEngine::UI::Image* KEFCOKPMPDO; // 0x150
    ::HONOFODMNPO* EKDLLLIPKEE; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB06580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDB05CB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HIHMIIHFBLM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HIHMIIHFBLM { static constexpr ::std::uintptr_t rva = 0xDB06030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHMIIHFBLM"; using Fn = Fn_HIHMIIHFBLM; };
    ::System::Void HIHMIIHFBLM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_HIHMIIHFBLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_HIHMIIHFBLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDB06190u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JPPFCPGPOFG = ::System::Void (*)(void*, ::FIFPADNLPLB*, const ::MethodInfo*);
    struct Hook_JPPFCPGPOFG { static constexpr ::std::uintptr_t rva = 0xDB06220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPFCPGPOFG"; using Fn = Fn_JPPFCPGPOFG; };
    ::System::Void JPPFCPGPOFG(::FIFPADNLPLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_JPPFCPGPOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIFPADNLPLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_JPPFCPGPOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMANEHOKMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHMANEHOKMO { static constexpr ::std::uintptr_t rva = 0xDB06320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMANEHOKMO"; using Fn = Fn_AHMANEHOKMO; };
    ::System::Void AHMANEHOKMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_AHMANEHOKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_AHMANEHOKMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDB06410u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDB064E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECAMMLOAPB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECAMMLOAPB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CECAMMLOAPB) == 0x160, "CECAMMLOAPB size mismatch");
static_assert(offsetof(CECAMMLOAPB, IGPGEAPACDK) == 0x140, "CECAMMLOAPB.IGPGEAPACDK offset mismatch");
static_assert(offsetof(CECAMMLOAPB, CHAMNLJOFII) == 0x148, "CECAMMLOAPB.CHAMNLJOFII offset mismatch");
static_assert(offsetof(CECAMMLOAPB, KEFCOKPMPDO) == 0x150, "CECAMMLOAPB.KEFCOKPMPDO offset mismatch");
static_assert(offsetof(CECAMMLOAPB, EKDLLLIPKEE) == 0x158, "CECAMMLOAPB.EKDLLLIPKEE offset mismatch");
UNITYSDK_DIAG_POP
