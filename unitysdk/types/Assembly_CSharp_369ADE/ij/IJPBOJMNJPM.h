#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define IJPBOJMNJPM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE14650)
#define IJPBOJMNJPM_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE13B20)
#define IJPBOJMNJPM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE13CA0)
#define IJPBOJMNJPM_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xBE13D20)
#define IJPBOJMNJPM_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xBE13E00)
#define IJPBOJMNJPM_ONTICK_OFFSET UNITYSDK_OFFSET(0xBE13FD0)
#define IJPBOJMNJPM_BNDMNAGPHEP_OFFSET UNITYSDK_OFFSET(0xBE140A0)
#define IJPBOJMNJPM_HBPDFPKOFOL_OFFSET UNITYSDK_OFFSET(0xBE14130)
#define IJPBOJMNJPM_ABOOENLOLOG_OFFSET UNITYSDK_OFFSET(0xBE141C0)
#define IJPBOJMNJPM_AFPFPECLGPG_OFFSET UNITYSDK_OFFSET(0xBE13E90)
#define IJPBOJMNJPM_JACNGHFHPNM_OFFSET UNITYSDK_OFFSET(0xBE14220)
#define IJPBOJMNJPM_KAPBBLCIMPD_OFFSET UNITYSDK_OFFSET(0xBE142E0)
#define IJPBOJMNJPM_HMCHIMDKEJI_OFFSET UNITYSDK_OFFSET(0xBE14370)
#define IJPBOJMNJPM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE14400)
#define IJPBOJMNJPM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBE14520)
#define IJPBOJMNJPM_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xBE14610)

namespace offsets {
struct IJPBOJMNJPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74608u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMLLEFLGKMG = 0x68u;
    static constexpr ::std::size_t kField_OENNKFPNCKE = 0x70u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x78u;
    static constexpr ::std::size_t kField_GGBAIMNJPHN = 0x80u;
    static constexpr ::std::size_t kField_IILOLKBHJBJ = 0x88u;
    static constexpr ::std::size_t kField_JFHFAHDEACB = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE14650u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE13B20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBE13CA0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xBE13D20u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xBE13E00u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xBE13FD0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_BNDMNAGPHEP = 0xBE140A0u;
    static constexpr ::std::uintptr_t kRva_HBPDFPKOFOL = 0xBE14130u;
    static constexpr ::std::uintptr_t kRva_ABOOENLOLOG = 0xBE141C0u;
    static constexpr ::std::uintptr_t kRva_AFPFPECLGPG = 0xBE13E90u;
    static constexpr ::std::uintptr_t kRva_JACNGHFHPNM = 0xBE14220u;
    static constexpr ::std::uintptr_t kRva_KAPBBLCIMPD = 0xBE142E0u;
    static constexpr ::std::uintptr_t kRva_HMCHIMDKEJI = 0xBE14370u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBE14400u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBE14520u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xBE14610u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPBOJMNJPM_TypeDefinitionIndex = 74608u;
#pragma pack(push, 1)
class IJPBOJMNJPM : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::GridLayoutGroup* BMLLEFLGKMG; // 0x68
    ::UnityEngine::Transform* OENNKFPNCKE; // 0x70
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x78
    ::UnityEngine::Vector2 GGBAIMNJPHN; // 0x80
    ::System::Boolean IILOLKBHJBJ; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single JFHFAHDEACB; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE14650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE13B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBE13CA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xBE13D20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xBE13E00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xBE13FD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BNDMNAGPHEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDMNAGPHEP { static constexpr ::std::uintptr_t rva = 0xBE140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDMNAGPHEP"; using Fn = Fn_BNDMNAGPHEP; };
    ::System::Void BNDMNAGPHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_BNDMNAGPHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_BNDMNAGPHEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBPDFPKOFOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBPDFPKOFOL { static constexpr ::std::uintptr_t rva = 0xBE14130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPDFPKOFOL"; using Fn = Fn_HBPDFPKOFOL; };
    ::System::Void HBPDFPKOFOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_HBPDFPKOFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_HBPDFPKOFOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABOOENLOLOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABOOENLOLOG { static constexpr ::std::uintptr_t rva = 0xBE141C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABOOENLOLOG"; using Fn = Fn_ABOOENLOLOG; };
    ::System::Void ABOOENLOLOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_ABOOENLOLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_ABOOENLOLOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFPFPECLGPG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFPFPECLGPG { static constexpr ::std::uintptr_t rva = 0xBE13E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPFPECLGPG"; using Fn = Fn_AFPFPECLGPG; };
    ::System::Void AFPFPECLGPG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_AFPFPECLGPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_AFPFPECLGPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JACNGHFHPNM = ::System::UInt32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JACNGHFHPNM { static constexpr ::std::uintptr_t rva = 0xBE14220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACNGHFHPNM"; using Fn = Fn_JACNGHFHPNM; };
    ::System::UInt32 JACNGHFHPNM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_JACNGHFHPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_JACNGHFHPNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAPBBLCIMPD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAPBBLCIMPD { static constexpr ::std::uintptr_t rva = 0xBE142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAPBBLCIMPD"; using Fn = Fn_KAPBBLCIMPD; };
    ::System::Void KAPBBLCIMPD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_KAPBBLCIMPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_KAPBBLCIMPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMCHIMDKEJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMCHIMDKEJI { static constexpr ::std::uintptr_t rva = 0xBE14370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCHIMDKEJI"; using Fn = Fn_HMCHIMDKEJI; };
    ::System::Void HMCHIMDKEJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_HMCHIMDKEJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_HMCHIMDKEJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBE14400u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBE14520u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xBE14610u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPBOJMNJPM_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPBOJMNJPM_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPBOJMNJPM) == 0x90, "IJPBOJMNJPM size mismatch");
static_assert(offsetof(IJPBOJMNJPM, BMLLEFLGKMG) == 0x68, "IJPBOJMNJPM.BMLLEFLGKMG offset mismatch");
static_assert(offsetof(IJPBOJMNJPM, OENNKFPNCKE) == 0x70, "IJPBOJMNJPM.OENNKFPNCKE offset mismatch");
static_assert(offsetof(IJPBOJMNJPM, KJIOINOOIHP) == 0x78, "IJPBOJMNJPM.KJIOINOOIHP offset mismatch");
static_assert(offsetof(IJPBOJMNJPM, GGBAIMNJPHN) == 0x80, "IJPBOJMNJPM.GGBAIMNJPHN offset mismatch");
static_assert(offsetof(IJPBOJMNJPM, IILOLKBHJBJ) == 0x88, "IJPBOJMNJPM.IILOLKBHJBJ offset mismatch");
static_assert(offsetof(IJPBOJMNJPM, JFHFAHDEACB) == 0x8C, "IJPBOJMNJPM.JFHFAHDEACB offset mismatch");
UNITYSDK_DIAG_POP
