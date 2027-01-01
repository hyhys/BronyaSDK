#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIPNAGLNNBL_CTOR_OFFSET UNITYSDK_OFFSET(0x17205020)
#define FIPNAGLNNBL_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x17204E60)
#define FIPNAGLNNBL_PDKJDCDKLBC_OFFSET UNITYSDK_OFFSET(0x17204EE0)
#define FIPNAGLNNBL_JBICGIFBIOG_OFFSET UNITYSDK_OFFSET(0x17204F00)
#define FIPNAGLNNBL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17204FB0)
#define FIPNAGLNNBL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17205030)
#define FIPNAGLNNBL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17205070)
#define FIPNAGLNNBL_LHGIGHPAOIG_OFFSET UNITYSDK_OFFSET(0x172050C0)
#define FIPNAGLNNBL_JCFBHIFFDGM_OFFSET UNITYSDK_OFFSET(0x17205AF0)
#define FIPNAGLNNBL_KDGMKDGPDND_OFFSET UNITYSDK_OFFSET(0x172056C0)
#define FIPNAGLNNBL_MOGJKDGALOM_OFFSET UNITYSDK_OFFSET(0x172065D0)
#define FIPNAGLNNBL_EABIOEJIFHD_OFFSET UNITYSDK_OFFSET(0x172060C0)
#define FIPNAGLNNBL_EPGODFPNIAO_OFFSET UNITYSDK_OFFSET(0x17206B00)
#define FIPNAGLNNBL_EANHKNLFJPL_OFFSET UNITYSDK_OFFSET(0x17205F60)
#define FIPNAGLNNBL_APDDOFAMAEF_OFFSET UNITYSDK_OFFSET(0x172063D0)
#define FIPNAGLNNBL_NHKEKGKJFIA_OFFSET UNITYSDK_OFFSET(0x17205D70)
#define FIPNAGLNNBL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17207020)
#define FIPNAGLNNBL_HKGFIGCGMFB_OFFSET UNITYSDK_OFFSET(0x17206A00)

namespace offsets {
struct FIPNAGLNNBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82442u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17205020u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x17204E60u;
    static constexpr ::std::uintptr_t kRva_PDKJDCDKLBC = 0x17204EE0u;
    static constexpr ::std::uintptr_t kRva_JBICGIFBIOG = 0x17204F00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17204FB0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17205030u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17205070u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_LHGIGHPAOIG = 0x172050C0u;
    static constexpr ::std::uintptr_t kRva_JCFBHIFFDGM = 0x17205AF0u;
    static constexpr ::std::uintptr_t kRva_KDGMKDGPDND = 0x172056C0u;
    static constexpr ::std::uintptr_t kRva_MOGJKDGALOM = 0x172065D0u;
    static constexpr ::std::uintptr_t kRva_EABIOEJIFHD = 0x172060C0u;
    static constexpr ::std::uintptr_t kRva_EPGODFPNIAO = 0x17206B00u;
    static constexpr ::std::uintptr_t kRva_EANHKNLFJPL = 0x17205F60u;
    static constexpr ::std::uintptr_t kRva_APDDOFAMAEF = 0x172063D0u;
    static constexpr ::std::uintptr_t kRva_NHKEKGKJFIA = 0x17205D70u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17207020u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_HKGFIGCGMFB = 0x17206A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIPNAGLNNBL_TypeDefinitionIndex = 82442u;
#pragma pack(push, 1)
class FIPNAGLNNBL : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17205020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x17204E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDKJDCDKLBC = ::AFLHEGNAGAB* (*)(void*, const ::MethodInfo*);
    struct Hook_PDKJDCDKLBC { static constexpr ::std::uintptr_t rva = 0x17204EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKJDCDKLBC"; using Fn = Fn_PDKJDCDKLBC; };
    ::AFLHEGNAGAB* PDKJDCDKLBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_PDKJDCDKLBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFLHEGNAGAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_PDKJDCDKLBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBICGIFBIOG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JBICGIFBIOG { static constexpr ::std::uintptr_t rva = 0x17204F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBICGIFBIOG"; using Fn = Fn_JBICGIFBIOG; };
    ::System::Single JBICGIFBIOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_JBICGIFBIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_JBICGIFBIOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FIPNAGLNNBL* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17204FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FIPNAGLNNBL* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIPNAGLNNBL* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17205030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17205070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LHGIGHPAOIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHGIGHPAOIG { static constexpr ::std::uintptr_t rva = 0x172050C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGIGHPAOIG"; using Fn = Fn_LHGIGHPAOIG; };
    ::System::Void LHGIGHPAOIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_LHGIGHPAOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_LHGIGHPAOIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCFBHIFFDGM = ::System::Boolean (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_JCFBHIFFDGM { static constexpr ::std::uintptr_t rva = 0x17205AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFBHIFFDGM"; using Fn = Fn_JCFBHIFFDGM; };
    ::System::Boolean JCFBHIFFDGM(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_JCFBHIFFDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_JCFBHIFFDGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDGMKDGPDND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDGMKDGPDND { static constexpr ::std::uintptr_t rva = 0x172056C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGMKDGPDND"; using Fn = Fn_KDGMKDGPDND; };
    ::System::Void KDGMKDGPDND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_KDGMKDGPDND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_KDGMKDGPDND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOGJKDGALOM = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_MOGJKDGALOM { static constexpr ::std::uintptr_t rva = 0x172065D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGJKDGALOM"; using Fn = Fn_MOGJKDGALOM; };
    ::System::Void MOGJKDGALOM(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_MOGJKDGALOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_MOGJKDGALOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EABIOEJIFHD = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_EABIOEJIFHD { static constexpr ::std::uintptr_t rva = 0x172060C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABIOEJIFHD"; using Fn = Fn_EABIOEJIFHD; };
    ::System::Void EABIOEJIFHD(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_EABIOEJIFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_EABIOEJIFHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPGODFPNIAO = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_EPGODFPNIAO { static constexpr ::std::uintptr_t rva = 0x17206B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGODFPNIAO"; using Fn = Fn_EPGODFPNIAO; };
    ::System::Void EPGODFPNIAO(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_EPGODFPNIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_EPGODFPNIAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EANHKNLFJPL = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_EANHKNLFJPL { static constexpr ::std::uintptr_t rva = 0x17205F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANHKNLFJPL"; using Fn = Fn_EANHKNLFJPL; };
    ::System::Void EANHKNLFJPL(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_EANHKNLFJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_EANHKNLFJPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APDDOFAMAEF = ::System::Boolean (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_APDDOFAMAEF { static constexpr ::std::uintptr_t rva = 0x172063D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDDOFAMAEF"; using Fn = Fn_APDDOFAMAEF; };
    ::System::Boolean APDDOFAMAEF(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_APDDOFAMAEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_APDDOFAMAEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHKEKGKJFIA = ::System::Boolean (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_NHKEKGKJFIA { static constexpr ::std::uintptr_t rva = 0x17205D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKEKGKJFIA"; using Fn = Fn_NHKEKGKJFIA; };
    ::System::Boolean NHKEKGKJFIA(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_NHKEKGKJFIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_NHKEKGKJFIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17207020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKGFIGCGMFB = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HKGFIGCGMFB { static constexpr ::std::uintptr_t rva = 0x17206A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGFIGCGMFB"; using Fn = Fn_HKGFIGCGMFB; };
    ::System::Void HKGFIGCGMFB(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPNAGLNNBL_HKGFIGCGMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPNAGLNNBL_HKGFIGCGMFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIPNAGLNNBL) == 0x18, "FIPNAGLNNBL size mismatch");
static_assert(offsetof(FIPNAGLNNBL, PDENFEFCAGN) == 0x10, "FIPNAGLNNBL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
