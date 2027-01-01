#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CGIEFLNKNBE_CTOR_OFFSET UNITYSDK_OFFSET(0xE02A2B0)
#define CGIEFLNKNBE_ONBIND_OFFSET UNITYSDK_OFFSET(0xE029A60)
#define CGIEFLNKNBE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xE029C80)
#define CGIEFLNKNBE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE029D10)
#define CGIEFLNKNBE_POAJNFJAFJP_OFFSET UNITYSDK_OFFSET(0xE029F80)
#define CGIEFLNKNBE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xE029D60)
#define CGIEFLNKNBE_GKABBJDMNEN_OFFSET UNITYSDK_OFFSET(0xE029FD0)
#define CGIEFLNKNBE_HMLLIEPFIPJ_OFFSET UNITYSDK_OFFSET(0xE02A030)
#define CGIEFLNKNBE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xE02A0F0)
#define CGIEFLNKNBE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xE02A1E0)

namespace offsets {
struct CGIEFLNKNBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74482u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNEALEEMIIF = 0x68u;
    static constexpr ::std::size_t kField_AFNMLFJFNHL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02A2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xE029A60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xE029C80u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE029D10u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_POAJNFJAFJP = 0xE029F80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xE029D60u;
    static constexpr ::std::uintptr_t kRva_GKABBJDMNEN = 0xE029FD0u;
    static constexpr ::std::uintptr_t kRva_HMLLIEPFIPJ = 0xE02A030u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xE02A0F0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xE02A1E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGIEFLNKNBE_TypeDefinitionIndex = 74482u;
#pragma pack(push, 1)
class CGIEFLNKNBE : public ::FMPCODLIOLG {
public:
    ::RPG::Client::BattleSilverWolf999CustomUIData* JNEALEEMIIF; // 0x68
    ::Il2CppList<::HLGELEEENMC*>* AFNMLFJFNHL; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xE029A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xE029C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE029D10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_POAJNFJAFJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAJNFJAFJP { static constexpr ::std::uintptr_t rva = 0xE029F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POAJNFJAFJP"; using Fn = Fn_POAJNFJAFJP; };
    ::System::Void POAJNFJAFJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_POAJNFJAFJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_POAJNFJAFJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xE029D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKABBJDMNEN = ::RPG::Client::BattleSilverWolf999BatteryUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_GKABBJDMNEN { static constexpr ::std::uintptr_t rva = 0xE029FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKABBJDMNEN"; using Fn = Fn_GKABBJDMNEN; };
    ::RPG::Client::BattleSilverWolf999BatteryUIData* GKABBJDMNEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_GKABBJDMNEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSilverWolf999BatteryUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_GKABBJDMNEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMLLIEPFIPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMLLIEPFIPJ { static constexpr ::std::uintptr_t rva = 0xE02A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLLIEPFIPJ"; using Fn = Fn_HMLLIEPFIPJ; };
    ::System::Void HMLLIEPFIPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_HMLLIEPFIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_HMLLIEPFIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xE02A0F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xE02A1E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGIEFLNKNBE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGIEFLNKNBE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGIEFLNKNBE) == 0x78, "CGIEFLNKNBE size mismatch");
static_assert(offsetof(CGIEFLNKNBE, JNEALEEMIIF) == 0x68, "CGIEFLNKNBE.JNEALEEMIIF offset mismatch");
static_assert(offsetof(CGIEFLNKNBE, AFNMLFJFNHL) == 0x70, "CGIEFLNKNBE.AFNMLFJFNHL offset mismatch");
UNITYSDK_DIAG_POP
