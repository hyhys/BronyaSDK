#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KDIMHNIIPGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D50A0)
#define KDIMHNIIPGP_NLMILLEOOOI_OFFSET UNITYSDK_OFFSET(0xC2D52E0)
#define KDIMHNIIPGP_GNCIPBBNIIH_OFFSET UNITYSDK_OFFSET(0xC2D5370)
#define KDIMHNIIPGP_NNEEKPGDKMF_OFFSET UNITYSDK_OFFSET(0xC2D5480)
#define KDIMHNIIPGP_LBCBCLPPBIE_OFFSET UNITYSDK_OFFSET(0xC2D55D0)
#define KDIMHNIIPGP_KHMLPLELDGB_OFFSET UNITYSDK_OFFSET(0xC2D56A0)
#define KDIMHNIIPGP_DMKPACPKHDO_OFFSET UNITYSDK_OFFSET(0xC2D5760)
#define KDIMHNIIPGP_LIHFJDFOHNH_OFFSET UNITYSDK_OFFSET(0xC2D5810)
#define KDIMHNIIPGP_CHFHPCELGEA_OFFSET UNITYSDK_OFFSET(0xC2D5860)
#define KDIMHNIIPGP_CEIMAMLENFI_OFFSET UNITYSDK_OFFSET(0xC2D59A0)
#define KDIMHNIIPGP_LEDFAFPFPBN_OFFSET UNITYSDK_OFFSET(0xC2D5A50)
#define KDIMHNIIPGP_FCPHPBJOIHI_OFFSET UNITYSDK_OFFSET(0xC2D5B50)
#define KDIMHNIIPGP_IOAIBKLPHAO_OFFSET UNITYSDK_OFFSET(0xC2D5C40)
#define KDIMHNIIPGP_AJCEOCGJACL_OFFSET UNITYSDK_OFFSET(0xC2D5D10)

namespace offsets {
struct KDIMHNIIPGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77197u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAFPJNKHFFB = 0x10u;
    static constexpr ::std::size_t kField_IKJBEBPBPIF = 0x18u;
    static constexpr ::std::size_t kField_BMEGAKLLADD = 0x20u;
    static constexpr ::std::size_t kField_AGALPBPNAII = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D50A0u;
    static constexpr ::std::uintptr_t kRva_NLMILLEOOOI = 0xC2D52E0u;
    static constexpr ::std::uintptr_t kRva_GNCIPBBNIIH = 0xC2D5370u;
    static constexpr ::std::uintptr_t kRva_NNEEKPGDKMF = 0xC2D5480u;
    static constexpr ::std::uintptr_t kRva_LBCBCLPPBIE = 0xC2D55D0u;
    static constexpr ::std::uintptr_t kRva_KHMLPLELDGB = 0xC2D56A0u;
    static constexpr ::std::uintptr_t kRva_DMKPACPKHDO = 0xC2D5760u;
    static constexpr ::std::uintptr_t kRva_LIHFJDFOHNH = 0xC2D5810u;
    static constexpr ::std::uintptr_t kRva_CHFHPCELGEA = 0xC2D5860u;
    static constexpr ::std::uintptr_t kRva_CEIMAMLENFI = 0xC2D59A0u;
    static constexpr ::std::uintptr_t kRva_LEDFAFPFPBN = 0xC2D5A50u;
    static constexpr ::std::uintptr_t kRva_FCPHPBJOIHI = 0xC2D5B50u;
    static constexpr ::std::uintptr_t kRva_IOAIBKLPHAO = 0xC2D5C40u;
    static constexpr ::std::uintptr_t kRva_AJCEOCGJACL = 0xC2D5D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIMHNIIPGP_TypeDefinitionIndex = 77197u;
#pragma pack(push, 1)
class KDIMHNIIPGP : public ::Il2CppObject {
public:
    ::Il2CppList<::DHJFKNJNPJN*>* BAFPJNKHFFB; // 0x10
    ::Il2CppDictionary<::HPKACEPPPCA*, ::System::Int32>* IKJBEBPBPIF; // 0x18
    ::System::Boolean BMEGAKLLADD; // 0x20
    ::System::Boolean AGALPBPNAII; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLMILLEOOOI = ::System::Boolean (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_NLMILLEOOOI { static constexpr ::std::uintptr_t rva = 0xC2D52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMILLEOOOI"; using Fn = Fn_NLMILLEOOOI; };
    ::System::Boolean NLMILLEOOOI(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_NLMILLEOOOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_NLMILLEOOOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCIPBBNIIH = ::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNCIPBBNIIH { static constexpr ::std::uintptr_t rva = 0xC2D5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCIPBBNIIH"; using Fn = Fn_GNCIPBBNIIH; };
    ::System::Void GNCIPBBNIIH(::HPKACEPPPCA* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_GNCIPBBNIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_GNCIPBBNIIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNEEKPGDKMF = ::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNEEKPGDKMF { static constexpr ::std::uintptr_t rva = 0xC2D5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEEKPGDKMF"; using Fn = Fn_NNEEKPGDKMF; };
    ::System::Boolean NNEEKPGDKMF(::HPKACEPPPCA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_NNEEKPGDKMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_NNEEKPGDKMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBCBCLPPBIE = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_LBCBCLPPBIE { static constexpr ::std::uintptr_t rva = 0xC2D55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBCBCLPPBIE"; using Fn = Fn_LBCBCLPPBIE; };
    ::System::Void LBCBCLPPBIE(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_LBCBCLPPBIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_LBCBCLPPBIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHMLPLELDGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHMLPLELDGB { static constexpr ::std::uintptr_t rva = 0xC2D56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMLPLELDGB"; using Fn = Fn_KHMLPLELDGB; };
    ::System::Void KHMLPLELDGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_KHMLPLELDGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_KHMLPLELDGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKPACPKHDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKPACPKHDO { static constexpr ::std::uintptr_t rva = 0xC2D5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKPACPKHDO"; using Fn = Fn_DMKPACPKHDO; };
    ::System::Void DMKPACPKHDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_DMKPACPKHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_DMKPACPKHDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHFJDFOHNH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LIHFJDFOHNH { static constexpr ::std::uintptr_t rva = 0xC2D5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHFJDFOHNH"; using Fn = Fn_LIHFJDFOHNH; };
    ::System::Void LIHFJDFOHNH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_LIHFJDFOHNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_LIHFJDFOHNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHFHPCELGEA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CHFHPCELGEA { static constexpr ::std::uintptr_t rva = 0xC2D5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFHPCELGEA"; using Fn = Fn_CHFHPCELGEA; };
    ::System::Void CHFHPCELGEA(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_CHFHPCELGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_CHFHPCELGEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEIMAMLENFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEIMAMLENFI { static constexpr ::std::uintptr_t rva = 0xC2D59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIMAMLENFI"; using Fn = Fn_CEIMAMLENFI; };
    ::System::Boolean CEIMAMLENFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_CEIMAMLENFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_CEIMAMLENFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDFAFPFPBN = ::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_LEDFAFPFPBN { static constexpr ::std::uintptr_t rva = 0xC2D5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDFAFPFPBN"; using Fn = Fn_LEDFAFPFPBN; };
    ::System::Void LEDFAFPFPBN(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_LEDFAFPFPBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_LEDFAFPFPBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCPHPBJOIHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCPHPBJOIHI { static constexpr ::std::uintptr_t rva = 0xC2D5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPHPBJOIHI"; using Fn = Fn_FCPHPBJOIHI; };
    ::System::Void FCPHPBJOIHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_FCPHPBJOIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_FCPHPBJOIHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAIBKLPHAO = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IOAIBKLPHAO { static constexpr ::std::uintptr_t rva = 0xC2D5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAIBKLPHAO"; using Fn = Fn_IOAIBKLPHAO; };
    ::System::Void IOAIBKLPHAO(::KLEFGGIHGMI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_IOAIBKLPHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_IOAIBKLPHAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJCEOCGJACL = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AJCEOCGJACL { static constexpr ::std::uintptr_t rva = 0xC2D5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCEOCGJACL"; using Fn = Fn_AJCEOCGJACL; };
    ::System::Void AJCEOCGJACL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIMHNIIPGP_AJCEOCGJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIMHNIIPGP_AJCEOCGJACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIMHNIIPGP) == 0x28, "KDIMHNIIPGP size mismatch");
static_assert(offsetof(KDIMHNIIPGP, BAFPJNKHFFB) == 0x10, "KDIMHNIIPGP.BAFPJNKHFFB offset mismatch");
static_assert(offsetof(KDIMHNIIPGP, IKJBEBPBPIF) == 0x18, "KDIMHNIIPGP.IKJBEBPBPIF offset mismatch");
static_assert(offsetof(KDIMHNIIPGP, BMEGAKLLADD) == 0x20, "KDIMHNIIPGP.BMEGAKLLADD offset mismatch");
static_assert(offsetof(KDIMHNIIPGP, AGALPBPNAII) == 0x21, "KDIMHNIIPGP.AGALPBPNAII offset mismatch");
UNITYSDK_DIAG_POP
