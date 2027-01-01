#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMJDEKHCHGA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD6A10)
#define CMJDEKHCHGA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFD6860)
#define CMJDEKHCHGA_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xEFD6C00)
#define CMJDEKHCHGA_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xEFD7480)
#define CMJDEKHCHGA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xEFD7900)
#define CMJDEKHCHGA_JFCKFHAEEOO_OFFSET UNITYSDK_OFFSET(0xEFD6B30)
#define CMJDEKHCHGA_GIIMNBHFBPC_OFFSET UNITYSDK_OFFSET(0xEFD6E20)
#define CMJDEKHCHGA_FIDDCHDLDBI_OFFSET UNITYSDK_OFFSET(0xEFD7020)
#define CMJDEKHCHGA_LAPGJHAGBOH_OFFSET UNITYSDK_OFFSET(0xEFD6E70)
#define CMJDEKHCHGA_NEIJJPIELPK_OFFSET UNITYSDK_OFFSET(0xEFD7170)
#define CMJDEKHCHGA_HLLKLMNBGBP_OFFSET UNITYSDK_OFFSET(0xEFD72B0)
#define CMJDEKHCHGA_AJMDOFDBEPH_OFFSET UNITYSDK_OFFSET(0xEFD6F50)
#define CMJDEKHCHGA_GHFIJAHJFAK_OFFSET UNITYSDK_OFFSET(0xEFD7B30)
#define CMJDEKHCHGA_NNFIJFPGIGN_OFFSET UNITYSDK_OFFSET(0xEFD7BB0)
#define CMJDEKHCHGA_DCCGAOLPDDF_OFFSET UNITYSDK_OFFSET(0xEFD7650)
#define CMJDEKHCHGA_CIJIENDMPJN_OFFSET UNITYSDK_OFFSET(0xEFD7A00)
#define CMJDEKHCHGA_HFBIBEGEEAI_OFFSET UNITYSDK_OFFSET(0xEFD75C0)
#define CMJDEKHCHGA_CENIHLGJJLN_OFFSET UNITYSDK_OFFSET(0xEFD70C0)

namespace offsets {
struct CMJDEKHCHGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75370u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADNDACGIHCH = 0x10u;
    static constexpr ::std::size_t kField_PDACFPPCAPB = 0x18u;
    static constexpr ::std::size_t kField_MEDDFCFOHLB = 0x20u;
    static constexpr ::std::size_t kField_LHEOJAENLJP = 0x28u;
    static constexpr ::std::size_t kField_AEEKINDJLDO = 0x30u;
    static constexpr ::std::size_t kField_DDNNPNPOLNP = 0x38u;
    static constexpr ::std::size_t kField_JHEEAFBMLNF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD6A10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFD6860u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0xEFD6C00u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xEFD7480u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xEFD7900u;
    static constexpr ::std::uintptr_t kRva_JFCKFHAEEOO = 0xEFD6B30u;
    static constexpr ::std::uintptr_t kRva_GIIMNBHFBPC = 0xEFD6E20u;
    static constexpr ::std::uintptr_t kRva_FIDDCHDLDBI = 0xEFD7020u;
    static constexpr ::std::uintptr_t kRva_LAPGJHAGBOH = 0xEFD6E70u;
    static constexpr ::std::uintptr_t kRva_NEIJJPIELPK = 0xEFD7170u;
    static constexpr ::std::uintptr_t kRva_HLLKLMNBGBP = 0xEFD72B0u;
    static constexpr ::std::uintptr_t kRva_AJMDOFDBEPH = 0xEFD6F50u;
    static constexpr ::std::uintptr_t kRva_GHFIJAHJFAK = 0xEFD7B30u;
    static constexpr ::std::uintptr_t kRva_NNFIJFPGIGN = 0xEFD7BB0u;
    static constexpr ::std::uintptr_t kRva_DCCGAOLPDDF = 0xEFD7650u;
    static constexpr ::std::uintptr_t kRva_CIJIENDMPJN = 0xEFD7A00u;
    static constexpr ::std::uintptr_t kRva_HFBIBEGEEAI = 0xEFD75C0u;
    static constexpr ::std::uintptr_t kRva_CENIHLGJJLN = 0xEFD70C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJDEKHCHGA_TypeDefinitionIndex = 75370u;
#pragma pack(push, 1)
class CMJDEKHCHGA : public ::Il2CppObject {
public:
    using BJIPOGPIEEP = ::CMJDEKHCHGA__BJIPOGPIEEP;
    ::Il2CppObject* ADNDACGIHCH; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* PDACFPPCAPB; // 0x18
    ::UnityEngine::Transform* MEDDFCFOHLB; // 0x20
    ::Il2CppObject* LHEOJAENLJP; // 0x28
    ::IKBAMHGDEJC* AEEKINDJLDO; // 0x30
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::CMJDEKHCHGA__BJIPOGPIEEP*>* DDNNPNPOLNP; // 0x38
    ::System::Int32 JHEEAFBMLNF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CMJDEKHCHGA* (*)(::IKBAMHGDEJC*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFD6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CMJDEKHCHGA* BPLPBPMEODA(::IKBAMHGDEJC* a1, ::UnityEngine::Transform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMJDEKHCHGA* (*)(::IKBAMHGDEJC*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0xEFD6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(::System::String* a1, ::UnityEngine::Transform* a2, ::EKACOEJLABN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xEFD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xEFD7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFCKFHAEEOO = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_JFCKFHAEEOO { static constexpr ::std::uintptr_t rva = 0xEFD6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCKFHAEEOO"; using Fn = Fn_JFCKFHAEEOO; };
    static ::System::Int32 JFCKFHAEEOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_JFCKFHAEEOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_JFCKFHAEEOO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIIMNBHFBPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIIMNBHFBPC { static constexpr ::std::uintptr_t rva = 0xEFD6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIMNBHFBPC"; using Fn = Fn_GIIMNBHFBPC; };
    ::System::Boolean GIIMNBHFBPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_GIIMNBHFBPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_GIIMNBHFBPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIDDCHDLDBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIDDCHDLDBI { static constexpr ::std::uintptr_t rva = 0xEFD7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDDCHDLDBI"; using Fn = Fn_FIDDCHDLDBI; };
    ::System::Boolean FIDDCHDLDBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_FIDDCHDLDBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_FIDDCHDLDBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAPGJHAGBOH = ::CMJDEKHCHGA__BJIPOGPIEEP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LAPGJHAGBOH { static constexpr ::std::uintptr_t rva = 0xEFD6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPGJHAGBOH"; using Fn = Fn_LAPGJHAGBOH; };
    ::CMJDEKHCHGA__BJIPOGPIEEP* LAPGJHAGBOH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_LAPGJHAGBOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMJDEKHCHGA__BJIPOGPIEEP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_LAPGJHAGBOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEIJJPIELPK = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*);
    struct Hook_NEIJJPIELPK { static constexpr ::std::uintptr_t rva = 0xEFD7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIJJPIELPK"; using Fn = Fn_NEIJJPIELPK; };
    ::UnityEngine::GameObject* NEIJJPIELPK(::System::String* a1, ::UnityEngine::Transform* a2, ::EKACOEJLABN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_NEIJJPIELPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_NEIJJPIELPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HLLKLMNBGBP = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*);
    struct Hook_HLLKLMNBGBP { static constexpr ::std::uintptr_t rva = 0xEFD72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLKLMNBGBP"; using Fn = Fn_HLLKLMNBGBP; };
    ::UnityEngine::GameObject* HLLKLMNBGBP(::System::String* a1, ::UnityEngine::Transform* a2, ::EKACOEJLABN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_HLLKLMNBGBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_HLLKLMNBGBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJMDOFDBEPH = ::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*);
    struct Hook_AJMDOFDBEPH { static constexpr ::std::uintptr_t rva = 0xEFD6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMDOFDBEPH"; using Fn = Fn_AJMDOFDBEPH; };
    ::System::Void AJMDOFDBEPH(::CMJDEKHCHGA__BJIPOGPIEEP* a1, ::UnityEngine::Transform* a2, ::EKACOEJLABN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_AJMDOFDBEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, ::UnityEngine::Transform*, ::EKACOEJLABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_AJMDOFDBEPH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GHFIJAHJFAK = ::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, ::EKACOEJLABN*, const ::MethodInfo*);
    struct Hook_GHFIJAHJFAK { static constexpr ::std::uintptr_t rva = 0xEFD7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHFIJAHJFAK"; using Fn = Fn_GHFIJAHJFAK; };
    ::System::Void GHFIJAHJFAK(::CMJDEKHCHGA__BJIPOGPIEEP* a1, ::EKACOEJLABN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_GHFIJAHJFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, ::EKACOEJLABN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_GHFIJAHJFAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNFIJFPGIGN = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NNFIJFPGIGN { static constexpr ::std::uintptr_t rva = 0xEFD7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFIJFPGIGN"; using Fn = Fn_NNFIJFPGIGN; };
    ::System::Void NNFIJFPGIGN(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_NNFIJFPGIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_NNFIJFPGIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCCGAOLPDDF = ::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*);
    struct Hook_DCCGAOLPDDF { static constexpr ::std::uintptr_t rva = 0xEFD7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCGAOLPDDF"; using Fn = Fn_DCCGAOLPDDF; };
    ::System::Void DCCGAOLPDDF(::CMJDEKHCHGA__BJIPOGPIEEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_DCCGAOLPDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_DCCGAOLPDDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJIENDMPJN = ::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*);
    struct Hook_CIJIENDMPJN { static constexpr ::std::uintptr_t rva = 0xEFD7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJIENDMPJN"; using Fn = Fn_CIJIENDMPJN; };
    ::System::Void CIJIENDMPJN(::CMJDEKHCHGA__BJIPOGPIEEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_CIJIENDMPJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_CIJIENDMPJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFBIBEGEEAI = ::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*);
    struct Hook_HFBIBEGEEAI { static constexpr ::std::uintptr_t rva = 0xEFD75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBIBEGEEAI"; using Fn = Fn_HFBIBEGEEAI; };
    ::System::Void HFBIBEGEEAI(::CMJDEKHCHGA__BJIPOGPIEEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_HFBIBEGEEAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJDEKHCHGA__BJIPOGPIEEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_HFBIBEGEEAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CENIHLGJJLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CENIHLGJJLN { static constexpr ::std::uintptr_t rva = 0xEFD70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENIHLGJJLN"; using Fn = Fn_CENIHLGJJLN; };
    ::System::Void CENIHLGJJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_CENIHLGJJLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_CENIHLGJJLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJDEKHCHGA) == 0x48, "CMJDEKHCHGA size mismatch");
static_assert(offsetof(CMJDEKHCHGA, ADNDACGIHCH) == 0x10, "CMJDEKHCHGA.ADNDACGIHCH offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, PDACFPPCAPB) == 0x18, "CMJDEKHCHGA.PDACFPPCAPB offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, MEDDFCFOHLB) == 0x20, "CMJDEKHCHGA.MEDDFCFOHLB offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, LHEOJAENLJP) == 0x28, "CMJDEKHCHGA.LHEOJAENLJP offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, AEEKINDJLDO) == 0x30, "CMJDEKHCHGA.AEEKINDJLDO offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, DDNNPNPOLNP) == 0x38, "CMJDEKHCHGA.DDNNPNPOLNP offset mismatch");
static_assert(offsetof(CMJDEKHCHGA, JHEEAFBMLNF) == 0x40, "CMJDEKHCHGA.JHEEAFBMLNF offset mismatch");
UNITYSDK_DIAG_POP
