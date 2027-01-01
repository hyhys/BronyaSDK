#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNJBKPBBJNL_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF85F0)
#define CNJBKPBBJNL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEFF8760)
#define CNJBKPBBJNL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEFF8B90)
#define CNJBKPBBJNL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xEFF95D0)
#define CNJBKPBBJNL_CLNJNOAPNCB_OFFSET UNITYSDK_OFFSET(0xEFF8970)
#define CNJBKPBBJNL_NMGDBGLNKAJ_OFFSET UNITYSDK_OFFSET(0xEFF8BE0)
#define CNJBKPBBJNL_NPMNHCEFAKK_OFFSET UNITYSDK_OFFSET(0xEFF9330)
#define CNJBKPBBJNL_EJDGLHMBEBI_OFFSET UNITYSDK_OFFSET(0xEFF9760)
#define CNJBKPBBJNL_PMOJPICPCDJ_OFFSET UNITYSDK_OFFSET(0xEFF9710)
#define CNJBKPBBJNL_LFMLEKPJMIL_OFFSET UNITYSDK_OFFSET(0xEFF9B20)
#define CNJBKPBBJNL_ONABFJDEBAM_OFFSET UNITYSDK_OFFSET(0xEFF9C80)
#define CNJBKPBBJNL_OCKPLEKOKKF_OFFSET UNITYSDK_OFFSET(0xEFF9D10)
#define CNJBKPBBJNL_GIPKBMNOBEM_OFFSET UNITYSDK_OFFSET(0xEFFA0B0)
#define CNJBKPBBJNL_EKMHEABCPMD_OFFSET UNITYSDK_OFFSET(0xEFFA030)

namespace offsets {
struct CNJBKPBBJNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80685u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICPNODIHNNK = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_FHCLLIKNMEN = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF85F0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEFF8760u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEFF8B90u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xEFF95D0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_CLNJNOAPNCB = 0xEFF8970u;
    static constexpr ::std::uintptr_t kRva_NMGDBGLNKAJ = 0xEFF8BE0u;
    static constexpr ::std::uintptr_t kRva_NPMNHCEFAKK = 0xEFF9330u;
    static constexpr ::std::uintptr_t kRva_EJDGLHMBEBI = 0xEFF9760u;
    static constexpr ::std::uintptr_t kRva_PMOJPICPCDJ = 0xEFF9710u;
    static constexpr ::std::uintptr_t kRva_LFMLEKPJMIL = 0xEFF9B20u;
    static constexpr ::std::uintptr_t kRva_ONABFJDEBAM = 0xEFF9C80u;
    static constexpr ::std::uintptr_t kRva_OCKPLEKOKKF = 0xEFF9D10u;
    static constexpr ::std::uintptr_t kRva_GIPKBMNOBEM = 0xEFFA0B0u;
    static constexpr ::std::uintptr_t kRva_EKMHEABCPMD = 0xEFFA030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNJBKPBBJNL_TypeDefinitionIndex = 80685u;
#pragma pack(push, 1)
class CNJBKPBBJNL : public ::Il2CppObject {
public:
    ::Il2CppObject* ICPNODIHNNK; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* FHCLLIKNMEN; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEFF8760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEFF8B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xEFF95D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLNJNOAPNCB = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_CLNJNOAPNCB { static constexpr ::std::uintptr_t rva = 0xEFF8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNJNOAPNCB"; using Fn = Fn_CLNJNOAPNCB; };
    ::System::Void CLNJNOAPNCB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_CLNJNOAPNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_CLNJNOAPNCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMGDBGLNKAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMGDBGLNKAJ { static constexpr ::std::uintptr_t rva = 0xEFF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGDBGLNKAJ"; using Fn = Fn_NMGDBGLNKAJ; };
    ::System::Void NMGDBGLNKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_NMGDBGLNKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_NMGDBGLNKAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPMNHCEFAKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPMNHCEFAKK { static constexpr ::std::uintptr_t rva = 0xEFF9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMNHCEFAKK"; using Fn = Fn_NPMNHCEFAKK; };
    ::System::Void NPMNHCEFAKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_NPMNHCEFAKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_NPMNHCEFAKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDGLHMBEBI = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EJDGLHMBEBI { static constexpr ::std::uintptr_t rva = 0xEFF9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDGLHMBEBI"; using Fn = Fn_EJDGLHMBEBI; };
    ::System::Void EJDGLHMBEBI(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_EJDGLHMBEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_EJDGLHMBEBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMOJPICPCDJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_PMOJPICPCDJ { static constexpr ::std::uintptr_t rva = 0xEFF9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOJPICPCDJ"; using Fn = Fn_PMOJPICPCDJ; };
    ::System::Void PMOJPICPCDJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_PMOJPICPCDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_PMOJPICPCDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFMLEKPJMIL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*);
    struct Hook_LFMLEKPJMIL { static constexpr ::std::uintptr_t rva = 0xEFF9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMLEKPJMIL"; using Fn = Fn_LFMLEKPJMIL; };
    ::System::Boolean LFMLEKPJMIL(::HIOEAKHGILF* a1, ::HIOEAKHGILF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_LFMLEKPJMIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_LFMLEKPJMIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONABFJDEBAM = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONABFJDEBAM { static constexpr ::std::uintptr_t rva = 0xEFF9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONABFJDEBAM"; using Fn = Fn_ONABFJDEBAM; };
    ::System::Void ONABFJDEBAM(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_ONABFJDEBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_ONABFJDEBAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCKPLEKOKKF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OCKPLEKOKKF { static constexpr ::std::uintptr_t rva = 0xEFF9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKPLEKOKKF"; using Fn = Fn_OCKPLEKOKKF; };
    ::System::Void OCKPLEKOKKF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_OCKPLEKOKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_OCKPLEKOKKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIPKBMNOBEM = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GIPKBMNOBEM { static constexpr ::std::uintptr_t rva = 0xEFFA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIPKBMNOBEM"; using Fn = Fn_GIPKBMNOBEM; };
    ::System::Void GIPKBMNOBEM(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_GIPKBMNOBEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_GIPKBMNOBEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKMHEABCPMD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_EKMHEABCPMD { static constexpr ::std::uintptr_t rva = 0xEFFA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMHEABCPMD"; using Fn = Fn_EKMHEABCPMD; };
    ::System::Void EKMHEABCPMD(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJBKPBBJNL_EKMHEABCPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJBKPBBJNL_EKMHEABCPMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNJBKPBBJNL) == 0x30, "CNJBKPBBJNL size mismatch");
static_assert(offsetof(CNJBKPBBJNL, ICPNODIHNNK) == 0x10, "CNJBKPBBJNL.ICPNODIHNNK offset mismatch");
static_assert(offsetof(CNJBKPBBJNL, FKINCGODJEP) == 0x18, "CNJBKPBBJNL.FKINCGODJEP offset mismatch");
static_assert(offsetof(CNJBKPBBJNL, FHCLLIKNMEN) == 0x20, "CNJBKPBBJNL.FHCLLIKNMEN offset mismatch");
static_assert(offsetof(CNJBKPBBJNL, PDENFEFCAGN) == 0x28, "CNJBKPBBJNL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
