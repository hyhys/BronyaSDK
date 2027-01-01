#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NAIMBODMJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC21A0)
#define NAIMBODMJNH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCAC13F0)
#define NAIMBODMJNH_HAAINJNCFGB_OFFSET UNITYSDK_OFFSET(0xCAC14B0)
#define NAIMBODMJNH_CKKFOGIDAFP_OFFSET UNITYSDK_OFFSET(0xCAC1560)
#define NAIMBODMJNH_NIPLGNHHFIJ_OFFSET UNITYSDK_OFFSET(0xCAC16E0)
#define NAIMBODMJNH_COADINGJCOG_OFFSET UNITYSDK_OFFSET(0xCAC1C60)
#define NAIMBODMJNH_JJPOFOPDKJC_OFFSET UNITYSDK_OFFSET(0xCAC1CF0)
#define NAIMBODMJNH_AFPHADPIKAL_OFFSET UNITYSDK_OFFSET(0xCAC1A90)
#define NAIMBODMJNH_BEEJHPLJBCO_OFFSET UNITYSDK_OFFSET(0xCAC18D0)
#define NAIMBODMJNH_FMMHNDMNPOA_OFFSET UNITYSDK_OFFSET(0xCAC15D0)
#define NAIMBODMJNH_LMFCPFPHIID_OFFSET UNITYSDK_OFFSET(0xCAC1A10)
#define NAIMBODMJNH_JLHHEDPBLBJ_OFFSET UNITYSDK_OFFSET(0xCAC1DE0)
#define NAIMBODMJNH_ANBGGOHNFMA_OFFSET UNITYSDK_OFFSET(0xCAC1F70)
#define NAIMBODMJNH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCAC2030)
#define NAIMBODMJNH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCAC2100)

namespace offsets {
struct NAIMBODMJNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75044u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHKGEOEPOGK = 0x68u;
    static constexpr ::std::size_t kField_CLHNOFDDALI = 0x70u;
    static constexpr ::std::size_t kField_EDKEBMJKKMC = 0x78u;
    static constexpr ::std::size_t kField_DILEHPGHOJL = 0x80u;
    static constexpr ::std::size_t kField_FLFDKKHHMDM = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC21A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCAC13F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_HAAINJNCFGB = 0xCAC14B0u;
    static constexpr ::std::uintptr_t kRva_CKKFOGIDAFP = 0xCAC1560u;
    static constexpr ::std::uintptr_t kRva_NIPLGNHHFIJ = 0xCAC16E0u;
    static constexpr ::std::uintptr_t kRva_COADINGJCOG = 0xCAC1C60u;
    static constexpr ::std::uintptr_t kRva_JJPOFOPDKJC = 0xCAC1CF0u;
    static constexpr ::std::uintptr_t kRva_AFPHADPIKAL = 0xCAC1A90u;
    static constexpr ::std::uintptr_t kRva_BEEJHPLJBCO = 0xCAC18D0u;
    static constexpr ::std::uintptr_t kRva_FMMHNDMNPOA = 0xCAC15D0u;
    static constexpr ::std::uintptr_t kRva_LMFCPFPHIID = 0xCAC1A10u;
    static constexpr ::std::uintptr_t kRva_JLHHEDPBLBJ = 0xCAC1DE0u;
    static constexpr ::std::uintptr_t kRva_ANBGGOHNFMA = 0xCAC1F70u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCAC2030u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCAC2100u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAIMBODMJNH_TypeDefinitionIndex = 75044u;
#pragma pack(push, 1)
class NAIMBODMJNH : public ::FMPCODLIOLG {
public:
    ::ODEAGANCAOO* NHKGEOEPOGK; // 0x68
    ::Il2CppDictionary<::System::String*, ::ODEAGANCAOO*>* CLHNOFDDALI; // 0x70
    ::FIDEMAJHMFB* EDKEBMJKKMC; // 0x78
    ::Il2CppDictionary<::System::Int32, ::FDFJCPNPONC*>* DILEHPGHOJL; // 0x80
    ::ODEAGANCAOO* FLFDKKHHMDM; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCAC13F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HAAINJNCFGB = ::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_HAAINJNCFGB { static constexpr ::std::uintptr_t rva = 0xCAC14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAINJNCFGB"; using Fn = Fn_HAAINJNCFGB; };
    ::System::Void HAAINJNCFGB(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_HAAINJNCFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_HAAINJNCFGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKFOGIDAFP = ::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_CKKFOGIDAFP { static constexpr ::std::uintptr_t rva = 0xCAC1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKFOGIDAFP"; using Fn = Fn_CKKFOGIDAFP; };
    ::System::Void CKKFOGIDAFP(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_CKKFOGIDAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_CKKFOGIDAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIPLGNHHFIJ = ::ODEAGANCAOO* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_NIPLGNHHFIJ { static constexpr ::std::uintptr_t rva = 0xCAC16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPLGNHHFIJ"; using Fn = Fn_NIPLGNHHFIJ; };
    ::ODEAGANCAOO* NIPLGNHHFIJ(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_NIPLGNHHFIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODEAGANCAOO* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_NIPLGNHHFIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COADINGJCOG = ::ODEAGANCAOO* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_COADINGJCOG { static constexpr ::std::uintptr_t rva = 0xCAC1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COADINGJCOG"; using Fn = Fn_COADINGJCOG; };
    ::ODEAGANCAOO* COADINGJCOG(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_COADINGJCOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODEAGANCAOO* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_COADINGJCOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJPOFOPDKJC = ::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_JJPOFOPDKJC { static constexpr ::std::uintptr_t rva = 0xCAC1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPOFOPDKJC"; using Fn = Fn_JJPOFOPDKJC; };
    ::System::Void JJPOFOPDKJC(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_JJPOFOPDKJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_JJPOFOPDKJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFPHADPIKAL = ::System::Void (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*);
    struct Hook_AFPHADPIKAL { static constexpr ::std::uintptr_t rva = 0xCAC1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPHADPIKAL"; using Fn = Fn_AFPHADPIKAL; };
    ::System::Void AFPHADPIKAL(::ODEAGANCAOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_AFPHADPIKAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODEAGANCAOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_AFPHADPIKAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEEJHPLJBCO = ::System::Void (*)(void*, ::ODEAGANCAOO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BEEJHPLJBCO { static constexpr ::std::uintptr_t rva = 0xCAC18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEEJHPLJBCO"; using Fn = Fn_BEEJHPLJBCO; };
    ::System::Void BEEJHPLJBCO(::ODEAGANCAOO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_BEEJHPLJBCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODEAGANCAOO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_BEEJHPLJBCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMMHNDMNPOA = ::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_FMMHNDMNPOA { static constexpr ::std::uintptr_t rva = 0xCAC15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMHNDMNPOA"; using Fn = Fn_FMMHNDMNPOA; };
    ::System::Void FMMHNDMNPOA(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_FMMHNDMNPOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_FMMHNDMNPOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMFCPFPHIID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMFCPFPHIID { static constexpr ::std::uintptr_t rva = 0xCAC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFCPFPHIID"; using Fn = Fn_LMFCPFPHIID; };
    ::System::Void LMFCPFPHIID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_LMFCPFPHIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_LMFCPFPHIID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLHHEDPBLBJ = ::ODEAGANCAOO* (*)(void*, const ::MethodInfo*);
    struct Hook_JLHHEDPBLBJ { static constexpr ::std::uintptr_t rva = 0xCAC1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHHEDPBLBJ"; using Fn = Fn_JLHHEDPBLBJ; };
    ::ODEAGANCAOO* JLHHEDPBLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_JLHHEDPBLBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODEAGANCAOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_JLHHEDPBLBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANBGGOHNFMA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANBGGOHNFMA { static constexpr ::std::uintptr_t rva = 0xCAC1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANBGGOHNFMA"; using Fn = Fn_ANBGGOHNFMA; };
    ::System::Void ANBGGOHNFMA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_ANBGGOHNFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_ANBGGOHNFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCAC2030u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCAC2100u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAIMBODMJNH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAIMBODMJNH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAIMBODMJNH) == 0x90, "NAIMBODMJNH size mismatch");
static_assert(offsetof(NAIMBODMJNH, NHKGEOEPOGK) == 0x68, "NAIMBODMJNH.NHKGEOEPOGK offset mismatch");
static_assert(offsetof(NAIMBODMJNH, CLHNOFDDALI) == 0x70, "NAIMBODMJNH.CLHNOFDDALI offset mismatch");
static_assert(offsetof(NAIMBODMJNH, EDKEBMJKKMC) == 0x78, "NAIMBODMJNH.EDKEBMJKKMC offset mismatch");
static_assert(offsetof(NAIMBODMJNH, DILEHPGHOJL) == 0x80, "NAIMBODMJNH.DILEHPGHOJL offset mismatch");
static_assert(offsetof(NAIMBODMJNH, FLFDKKHHMDM) == 0x88, "NAIMBODMJNH.FLFDKKHHMDM offset mismatch");
UNITYSDK_DIAG_POP
