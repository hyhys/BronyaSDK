#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDEMGIIKMFC_CTOR_OFFSET UNITYSDK_OFFSET(0x179B6550)
#define IDEMGIIKMFC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179B64D0)
#define IDEMGIIKMFC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x179B6610)
#define IDEMGIIKMFC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x179B6860)
#define IDEMGIIKMFC_HLANMPGPNNP_OFFSET UNITYSDK_OFFSET(0x179B6DB0)
#define IDEMGIIKMFC_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x179B7060)
#define IDEMGIIKMFC_KEFMENCINCI_OFFSET UNITYSDK_OFFSET(0x179B7150)
#define IDEMGIIKMFC_HNOLIHLCKPC_OFFSET UNITYSDK_OFFSET(0x179B7C80)
#define IDEMGIIKMFC_HLLENOLFJED_OFFSET UNITYSDK_OFFSET(0x179B80B0)
#define IDEMGIIKMFC_ODFEJECBJAJ_OFFSET UNITYSDK_OFFSET(0x179B82C0)

namespace offsets {
struct IDEMGIIKMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82441u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHLHANEIFG = 0x10u;
    static constexpr ::std::size_t kField_DKJLADFPLNL = 0x18u;
    static constexpr ::std::size_t kField_KDJEDIHGCDN = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_GMMKOGOLBLL = 0x30u;
    static constexpr ::std::size_t kField_JGGOJCPPKII = 0x38u;
    static constexpr ::std::size_t kField_DOPHEGFHMDF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B6550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179B64D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x179B6610u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x179B6860u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_HLANMPGPNNP = 0x179B6DB0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x179B7060u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_KEFMENCINCI = 0x179B7150u;
    static constexpr ::std::uintptr_t kRva_HNOLIHLCKPC = 0x179B7C80u;
    static constexpr ::std::uintptr_t kRva_HLLENOLFJED = 0x179B80B0u;
    static constexpr ::std::uintptr_t kRva_ODFEJECBJAJ = 0x179B82C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEMGIIKMFC_TypeDefinitionIndex = 82441u;
#pragma pack(push, 1)
class IDEMGIIKMFC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* DHHLHANEIFG; // 0x10
    ::OBKPOLLKKEM* DKJLADFPLNL; // 0x18
    ::Il2CppList<::AGCPAMNLCGN*>* KDJEDIHGCDN; // 0x20
    ::JBACCAGFHON* PDENFEFCAGN; // 0x28
    ::OBKPOLLKKEM* GMMKOGOLBLL; // 0x30
    ::System::UInt32 JGGOJCPPKII; // 0x38
    ::System::Single DOPHEGFHMDF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IDEMGIIKMFC* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179B64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IDEMGIIKMFC* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDEMGIIKMFC* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x179B6610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x179B6860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HLANMPGPNNP = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_HLANMPGPNNP { static constexpr ::std::uintptr_t rva = 0x179B6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLANMPGPNNP"; using Fn = Fn_HLANMPGPNNP; };
    ::System::Void HLANMPGPNNP(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_HLANMPGPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_HLANMPGPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x179B7060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KEFMENCINCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFMENCINCI { static constexpr ::std::uintptr_t rva = 0x179B7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFMENCINCI"; using Fn = Fn_KEFMENCINCI; };
    ::System::Void KEFMENCINCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_KEFMENCINCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_KEFMENCINCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNOLIHLCKPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNOLIHLCKPC { static constexpr ::std::uintptr_t rva = 0x179B7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOLIHLCKPC"; using Fn = Fn_HNOLIHLCKPC; };
    ::System::Void HNOLIHLCKPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_HNOLIHLCKPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_HNOLIHLCKPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLLENOLFJED = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLLENOLFJED { static constexpr ::std::uintptr_t rva = 0x179B80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLENOLFJED"; using Fn = Fn_HLLENOLFJED; };
    ::Il2CppList<::System::UInt32>* HLLENOLFJED(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_HLLENOLFJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_HLLENOLFJED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODFEJECBJAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODFEJECBJAJ { static constexpr ::std::uintptr_t rva = 0x179B82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFEJECBJAJ"; using Fn = Fn_ODFEJECBJAJ; };
    ::System::Void ODFEJECBJAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEMGIIKMFC_ODFEJECBJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEMGIIKMFC_ODFEJECBJAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEMGIIKMFC) == 0x40, "IDEMGIIKMFC size mismatch");
static_assert(offsetof(IDEMGIIKMFC, DHHLHANEIFG) == 0x10, "IDEMGIIKMFC.DHHLHANEIFG offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, DKJLADFPLNL) == 0x18, "IDEMGIIKMFC.DKJLADFPLNL offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, KDJEDIHGCDN) == 0x20, "IDEMGIIKMFC.KDJEDIHGCDN offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, PDENFEFCAGN) == 0x28, "IDEMGIIKMFC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, GMMKOGOLBLL) == 0x30, "IDEMGIIKMFC.GMMKOGOLBLL offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, JGGOJCPPKII) == 0x38, "IDEMGIIKMFC.JGGOJCPPKII offset mismatch");
static_assert(offsetof(IDEMGIIKMFC, DOPHEGFHMDF) == 0x3C, "IDEMGIIKMFC.DOPHEGFHMDF offset mismatch");
UNITYSDK_DIAG_POP
