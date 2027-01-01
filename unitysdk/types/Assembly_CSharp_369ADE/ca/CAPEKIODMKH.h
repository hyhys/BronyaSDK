#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAPEKIODMKH_CTOR_OFFSET UNITYSDK_OFFSET(0xD79F750)
#define CAPEKIODMKH_OFBKIOEEMKE_OFFSET UNITYSDK_OFFSET(0xD79F760)
#define CAPEKIODMKH_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xD79FA80)
#define CAPEKIODMKH_IJEEHJCEENE_OFFSET UNITYSDK_OFFSET(0xD7A0590)
#define CAPEKIODMKH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD7A0610)
#define CAPEKIODMKH_ICDIFELGDHI_OFFSET UNITYSDK_OFFSET(0xD7A1000)
#define CAPEKIODMKH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD7A1AE0)
#define CAPEKIODMKH_LKHKCIHPKPD_OFFSET UNITYSDK_OFFSET(0xD7A1050)
#define CAPEKIODMKH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD7A2180)
#define CAPEKIODMKH_HCLHCCMOFHA_OFFSET UNITYSDK_OFFSET(0xD7A21F0)
#define CAPEKIODMKH_ECJAEEMMJFE_OFFSET UNITYSDK_OFFSET(0xD7A2360)
#define CAPEKIODMKH_GBJHNBHFPPM_OFFSET UNITYSDK_OFFSET(0xD7A24D0)

namespace offsets {
struct CAPEKIODMKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80413u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_BEIIDJKKJEG = 0x20u;
    static constexpr ::std::size_t kField_EAGMNCBBOIK = 0x28u;
    static constexpr ::std::size_t kField_PCOMMLHHNOA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD79F750u;
    static constexpr ::std::uintptr_t kRva_OFBKIOEEMKE = 0xD79F760u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xD79FA80u;
    static constexpr ::std::uintptr_t kRva_IJEEHJCEENE = 0xD7A0590u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD7A0610u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_ICDIFELGDHI = 0xD7A1000u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD7A1AE0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_LKHKCIHPKPD = 0xD7A1050u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD7A2180u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_HCLHCCMOFHA = 0xD7A21F0u;
    static constexpr ::std::uintptr_t kRva_ECJAEEMMJFE = 0xD7A2360u;
    static constexpr ::std::uintptr_t kRva_GBJHNBHFPPM = 0xD7A24D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAPEKIODMKH_TypeDefinitionIndex = 80413u;
#pragma pack(push, 1)
class CAPEKIODMKH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::CAPEKIODMKH__u_u_c_u_DisplayClass4_0;
    ::BABNOKHOBCF* FKINCGODJEP; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
    ::UnityEngine::Coroutine* BEIIDJKKJEG; // 0x20
    ::System::Int32 EAGMNCBBOIK; // 0x28
    ::System::Single PCOMMLHHNOA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD79F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFBKIOEEMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFBKIOEEMKE { static constexpr ::std::uintptr_t rva = 0xD79F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBKIOEEMKE"; using Fn = Fn_OFBKIOEEMKE; };
    ::System::Void OFBKIOEEMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_OFBKIOEEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_OFBKIOEEMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xD79FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJEEHJCEENE = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_IJEEHJCEENE { static constexpr ::std::uintptr_t rva = 0xD7A0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEEHJCEENE"; using Fn = Fn_IJEEHJCEENE; };
    ::System::Void IJEEHJCEENE(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_IJEEHJCEENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_IJEEHJCEENE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD7A0610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICDIFELGDHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICDIFELGDHI { static constexpr ::std::uintptr_t rva = 0xD7A1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDIFELGDHI"; using Fn = Fn_ICDIFELGDHI; };
    ::System::Void ICDIFELGDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_ICDIFELGDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_ICDIFELGDHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD7A1AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LKHKCIHPKPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKHKCIHPKPD { static constexpr ::std::uintptr_t rva = 0xD7A1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHKCIHPKPD"; using Fn = Fn_LKHKCIHPKPD; };
    ::System::Void LKHKCIHPKPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_LKHKCIHPKPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_LKHKCIHPKPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD7A2180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HCLHCCMOFHA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCLHCCMOFHA { static constexpr ::std::uintptr_t rva = 0xD7A21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLHCCMOFHA"; using Fn = Fn_HCLHCCMOFHA; };
    ::System::Void HCLHCCMOFHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_HCLHCCMOFHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_HCLHCCMOFHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECJAEEMMJFE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ECJAEEMMJFE { static constexpr ::std::uintptr_t rva = 0xD7A2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJAEEMMJFE"; using Fn = Fn_ECJAEEMMJFE; };
    ::System::Void ECJAEEMMJFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_ECJAEEMMJFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_ECJAEEMMJFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBJHNBHFPPM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBJHNBHFPPM { static constexpr ::std::uintptr_t rva = 0xD7A24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJHNBHFPPM"; using Fn = Fn_GBJHNBHFPPM; };
    ::System::Void GBJHNBHFPPM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPEKIODMKH_GBJHNBHFPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPEKIODMKH_GBJHNBHFPPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAPEKIODMKH) == 0x30, "CAPEKIODMKH size mismatch");
static_assert(offsetof(CAPEKIODMKH, FKINCGODJEP) == 0x10, "CAPEKIODMKH.FKINCGODJEP offset mismatch");
static_assert(offsetof(CAPEKIODMKH, PDENFEFCAGN) == 0x18, "CAPEKIODMKH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CAPEKIODMKH, BEIIDJKKJEG) == 0x20, "CAPEKIODMKH.BEIIDJKKJEG offset mismatch");
static_assert(offsetof(CAPEKIODMKH, EAGMNCBBOIK) == 0x28, "CAPEKIODMKH.EAGMNCBBOIK offset mismatch");
static_assert(offsetof(CAPEKIODMKH, PCOMMLHHNOA) == 0x2C, "CAPEKIODMKH.PCOMMLHHNOA offset mismatch");
UNITYSDK_DIAG_POP
