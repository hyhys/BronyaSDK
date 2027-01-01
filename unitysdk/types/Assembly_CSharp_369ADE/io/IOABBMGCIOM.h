#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IOABBMGCIOM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB5800)
#define IOABBMGCIOM_ONBIND_OFFSET UNITYSDK_OFFSET(0xBEB4CC0)
#define IOABBMGCIOM_KOGJBOIEPOM_OFFSET UNITYSDK_OFFSET(0xBEB4E50)
#define IOABBMGCIOM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBEB4ED0)
#define IOABBMGCIOM_HPKAAIMCAPC_OFFSET UNITYSDK_OFFSET(0xBEB5100)
#define IOABBMGCIOM_EGLHCCFNAGK_OFFSET UNITYSDK_OFFSET(0xBEB5150)
#define IOABBMGCIOM_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0xBEB5210)
#define IOABBMGCIOM_MBNFFDMFCAM_OFFSET UNITYSDK_OFFSET(0xBEB5280)
#define IOABBMGCIOM_HPCHPPILBAF_OFFSET UNITYSDK_OFFSET(0xBEB53D0)
#define IOABBMGCIOM_CMIEMCPGBID_OFFSET UNITYSDK_OFFSET(0xBEB54A0)
#define IOABBMGCIOM_CNIIKDGIMEP_OFFSET UNITYSDK_OFFSET(0xBEB5550)
#define IOABBMGCIOM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEB5640)
#define IOABBMGCIOM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEB5730)

namespace offsets {
struct IOABBMGCIOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75574u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFKCKIOAOFO = 0x68u;
    static constexpr ::std::size_t kField_HJLKNPIFNGI = 0x70u;
    static constexpr ::std::size_t kField_ELBDMPNBEEH = 0x78u;
    static constexpr ::std::size_t kField_MEJAMMHEMEE = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB5800u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBEB4CC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_KOGJBOIEPOM = 0xBEB4E50u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBEB4ED0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HPKAAIMCAPC = 0xBEB5100u;
    static constexpr ::std::uintptr_t kRva_EGLHCCFNAGK = 0xBEB5150u;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0xBEB5210u;
    static constexpr ::std::uintptr_t kRva_MBNFFDMFCAM = 0xBEB5280u;
    static constexpr ::std::uintptr_t kRva_HPCHPPILBAF = 0xBEB53D0u;
    static constexpr ::std::uintptr_t kRva_CMIEMCPGBID = 0xBEB54A0u;
    static constexpr ::std::uintptr_t kRva_CNIIKDGIMEP = 0xBEB5550u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBEB5640u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBEB5730u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOABBMGCIOM_TypeDefinitionIndex = 75574u;
#pragma pack(push, 1)
class IOABBMGCIOM : public ::FMPCODLIOLG {
public:
    ::NNCKBIHOFIP* PFKCKIOAOFO; // 0x68
    ::Il2CppObject* HJLKNPIFNGI; // 0x70
    ::System::UInt32 ELBDMPNBEEH; // 0x78
    ::System::UInt32 MEJAMMHEMEE; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBEB4CC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOGJBOIEPOM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOGJBOIEPOM { static constexpr ::std::uintptr_t rva = 0xBEB4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGJBOIEPOM"; using Fn = Fn_KOGJBOIEPOM; };
    ::System::Void KOGJBOIEPOM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_KOGJBOIEPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_KOGJBOIEPOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBEB4ED0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HPKAAIMCAPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPKAAIMCAPC { static constexpr ::std::uintptr_t rva = 0xBEB5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKAAIMCAPC"; using Fn = Fn_HPKAAIMCAPC; };
    ::System::Void HPKAAIMCAPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_HPKAAIMCAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_HPKAAIMCAPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGLHCCFNAGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLHCCFNAGK { static constexpr ::std::uintptr_t rva = 0xBEB5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLHCCFNAGK"; using Fn = Fn_EGLHCCFNAGK; };
    ::System::Void EGLHCCFNAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_EGLHCCFNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_EGLHCCFNAGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0xBEB5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_COPGACEDIEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNFFDMFCAM = ::System::Void (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*);
    struct Hook_MBNFFDMFCAM { static constexpr ::std::uintptr_t rva = 0xBEB5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNFFDMFCAM"; using Fn = Fn_MBNFFDMFCAM; };
    ::System::Void MBNFFDMFCAM(::Il2CppList<::NJIJCDNNBNI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_MBNFFDMFCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_MBNFFDMFCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPCHPPILBAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPCHPPILBAF { static constexpr ::std::uintptr_t rva = 0xBEB53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCHPPILBAF"; using Fn = Fn_HPCHPPILBAF; };
    ::System::Void HPCHPPILBAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_HPCHPPILBAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_HPCHPPILBAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMIEMCPGBID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMIEMCPGBID { static constexpr ::std::uintptr_t rva = 0xBEB54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIEMCPGBID"; using Fn = Fn_CMIEMCPGBID; };
    ::System::Void CMIEMCPGBID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_CMIEMCPGBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_CMIEMCPGBID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNIIKDGIMEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNIIKDGIMEP { static constexpr ::std::uintptr_t rva = 0xBEB5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIIKDGIMEP"; using Fn = Fn_CNIIKDGIMEP; };
    ::System::Void CNIIKDGIMEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_CNIIKDGIMEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_CNIIKDGIMEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBEB5640u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBEB5730u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOABBMGCIOM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOABBMGCIOM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOABBMGCIOM) == 0x80, "IOABBMGCIOM size mismatch");
static_assert(offsetof(IOABBMGCIOM, PFKCKIOAOFO) == 0x68, "IOABBMGCIOM.PFKCKIOAOFO offset mismatch");
static_assert(offsetof(IOABBMGCIOM, HJLKNPIFNGI) == 0x70, "IOABBMGCIOM.HJLKNPIFNGI offset mismatch");
static_assert(offsetof(IOABBMGCIOM, ELBDMPNBEEH) == 0x78, "IOABBMGCIOM.ELBDMPNBEEH offset mismatch");
static_assert(offsetof(IOABBMGCIOM, MEJAMMHEMEE) == 0x7C, "IOABBMGCIOM.MEJAMMHEMEE offset mismatch");
UNITYSDK_DIAG_POP
