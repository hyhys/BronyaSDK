#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHFCJKKKNLP_CTOR_OFFSET UNITYSDK_OFFSET(0x171CAA60)
#define FHFCJKKKNLP_IICFOCHDDON_OFFSET UNITYSDK_OFFSET(0x171CA980)
#define FHFCJKKKNLP_HGFNJHBNIEF_OFFSET UNITYSDK_OFFSET(0x171CA9C0)
#define FHFCJKKKNLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171CAB40)
#define FHFCJKKKNLP_EGLJFLJFOLI_OFFSET UNITYSDK_OFFSET(0x171CAD50)
#define FHFCJKKKNLP_IEHPALNAGLG_OFFSET UNITYSDK_OFFSET(0x171CAF00)
#define FHFCJKKKNLP_ADNKIOJGPOG_OFFSET UNITYSDK_OFFSET(0x171CB060)
#define FHFCJKKKNLP_NHEONBFKIAL_OFFSET UNITYSDK_OFFSET(0x171CB2D0)
#define FHFCJKKKNLP_KEDOHGDABHM_OFFSET UNITYSDK_OFFSET(0x171CB520)
#define FHFCJKKKNLP_IPPDBBAOIEM_OFFSET UNITYSDK_OFFSET(0x171CB6B0)
#define FHFCJKKKNLP_SENDCOLLECTINCOMEREQ_B_11_0_OFFSET UNITYSDK_OFFSET(0x171CB8C0)
#define FHFCJKKKNLP_WAITFORGETDATA_B_12_0_OFFSET UNITYSDK_OFFSET(0x171CB970)

namespace offsets {
struct FHFCJKKKNLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78960u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JONJFNGDLKI = 0x10u;
    static constexpr ::std::size_t kField_OCGNCLOOMEF = 0x18u;
    static constexpr ::std::size_t kField_OMDHLKPAGPI = 0x20u;
    static constexpr ::std::size_t kField_MIMJHMFJNFE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CAA60u;
    static constexpr ::std::uintptr_t kRva_IICFOCHDDON = 0x171CA980u;
    static constexpr ::std::uintptr_t kRva_HGFNJHBNIEF = 0x171CA9C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171CAB40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EGLJFLJFOLI = 0x171CAD50u;
    static constexpr ::std::uintptr_t kRva_IEHPALNAGLG = 0x171CAF00u;
    static constexpr ::std::uintptr_t kRva_ADNKIOJGPOG = 0x171CB060u;
    static constexpr ::std::uintptr_t kRva_NHEONBFKIAL = 0x171CB2D0u;
    static constexpr ::std::uintptr_t kRva_KEDOHGDABHM = 0x171CB520u;
    static constexpr ::std::uintptr_t kRva_IPPDBBAOIEM = 0x171CB6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SendCollectIncomeReq_b_u_11_0 = 0x171CB8C0u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitForGetData_b_u_12_0 = 0x171CB970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHFCJKKKNLP_TypeDefinitionIndex = 78960u;
#pragma pack(push, 1)
class FHFCJKKKNLP : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* JONJFNGDLKI; // 0x10
    ::RPG::Client::Promises::Promise* OCGNCLOOMEF; // 0x18
    ::RPG::Client::Promises::Promise* OMDHLKPAGPI; // 0x20
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* MIMJHMFJNFE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IICFOCHDDON = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IICFOCHDDON { static constexpr ::std::uintptr_t rva = 0x171CA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICFOCHDDON"; using Fn = Fn_IICFOCHDDON; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* IICFOCHDDON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_IICFOCHDDON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_IICFOCHDDON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGFNJHBNIEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGFNJHBNIEF { static constexpr ::std::uintptr_t rva = 0x171CA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFNJHBNIEF"; using Fn = Fn_HGFNJHBNIEF; };
    ::System::Void HGFNJHBNIEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_HGFNJHBNIEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_HGFNJHBNIEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171CAB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGLJFLJFOLI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EGLJFLJFOLI { static constexpr ::std::uintptr_t rva = 0x171CAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLJFLJFOLI"; using Fn = Fn_EGLJFLJFOLI; };
    ::RPG::Client::Promises::IPromise* EGLJFLJFOLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_EGLJFLJFOLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_EGLJFLJFOLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHPALNAGLG = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_IEHPALNAGLG { static constexpr ::std::uintptr_t rva = 0x171CAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHPALNAGLG"; using Fn = Fn_IEHPALNAGLG; };
    ::RPG::Client::Promises::IPromise* IEHPALNAGLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_IEHPALNAGLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_IEHPALNAGLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADNKIOJGPOG = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ADNKIOJGPOG { static constexpr ::std::uintptr_t rva = 0x171CB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADNKIOJGPOG"; using Fn = Fn_ADNKIOJGPOG; };
    ::RPG::Client::Promises::IPromise* ADNKIOJGPOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_ADNKIOJGPOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_ADNKIOJGPOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEONBFKIAL = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NHEONBFKIAL { static constexpr ::std::uintptr_t rva = 0x171CB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEONBFKIAL"; using Fn = Fn_NHEONBFKIAL; };
    ::RPG::Client::Promises::IPromise* NHEONBFKIAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_NHEONBFKIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_NHEONBFKIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEDOHGDABHM = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEDOHGDABHM { static constexpr ::std::uintptr_t rva = 0x171CB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDOHGDABHM"; using Fn = Fn_KEDOHGDABHM; };
    ::System::Void KEDOHGDABHM(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_KEDOHGDABHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_KEDOHGDABHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPPDBBAOIEM = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPPDBBAOIEM { static constexpr ::std::uintptr_t rva = 0x171CB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPDBBAOIEM"; using Fn = Fn_IPPDBBAOIEM; };
    ::System::Void IPPDBBAOIEM(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_IPPDBBAOIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_IPPDBBAOIEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SendCollectIncomeReq_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendCollectIncomeReq_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x171CB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendCollectIncomeReq>b__11_0"; using Fn = Fn_u_u_SendCollectIncomeReq_b_u_11_0; };
    ::System::Void u_u_SendCollectIncomeReq_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_SENDCOLLECTINCOMEREQ_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_SENDCOLLECTINCOMEREQ_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitForGetData_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitForGetData_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x171CB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitForGetData>b__12_0"; using Fn = Fn_u_u_WaitForGetData_b_u_12_0; };
    ::System::Void u_u_WaitForGetData_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHFCJKKKNLP_WAITFORGETDATA_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHFCJKKKNLP_WAITFORGETDATA_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHFCJKKKNLP) == 0x30, "FHFCJKKKNLP size mismatch");
static_assert(offsetof(FHFCJKKKNLP, JONJFNGDLKI) == 0x10, "FHFCJKKKNLP.JONJFNGDLKI offset mismatch");
static_assert(offsetof(FHFCJKKKNLP, OCGNCLOOMEF) == 0x18, "FHFCJKKKNLP.OCGNCLOOMEF offset mismatch");
static_assert(offsetof(FHFCJKKKNLP, OMDHLKPAGPI) == 0x20, "FHFCJKKKNLP.OMDHLKPAGPI offset mismatch");
static_assert(offsetof(FHFCJKKKNLP, MIMJHMFJNFE) == 0x28, "FHFCJKKKNLP.MIMJHMFJNFE offset mismatch");
UNITYSDK_DIAG_POP
