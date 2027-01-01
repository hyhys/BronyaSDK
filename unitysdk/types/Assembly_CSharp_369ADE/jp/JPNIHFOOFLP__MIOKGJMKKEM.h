#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNIHFOOFLP__ZoneOut.h"

#define JPNIHFOOFLP_MIOKGJMKKEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE130)
#define JPNIHFOOFLP_MIOKGJMKKEM_BHDEAPKIGGD_OFFSET UNITYSDK_OFFSET(0xC1EDDA0)
#define JPNIHFOOFLP_MIOKGJMKKEM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1EDA50)
#define JPNIHFOOFLP_MIOKGJMKKEM_KDHDMDBKNJE_OFFSET UNITYSDK_OFFSET(0xC1ED0B0)
#define JPNIHFOOFLP_MIOKGJMKKEM_ACIFNKPKLPN_OFFSET UNITYSDK_OFFSET(0xC1ED100)
#define JPNIHFOOFLP_MIOKGJMKKEM_GCIIGOIBABF_OFFSET UNITYSDK_OFFSET(0xC1ED150)
#define JPNIHFOOFLP_MIOKGJMKKEM_CLDELANGKJL_OFFSET UNITYSDK_OFFSET(0xC1ED1A0)

namespace offsets {
struct JPNIHFOOFLP__MIOKGJMKKEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNHEIJMJNCJ = 0x10u;
    static constexpr ::std::size_t kField_MEFOJIDMGJE = 0x14u;
    static constexpr ::std::size_t kField_BLOBOKKCOAA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EE130u;
    static constexpr ::std::uintptr_t kRva_BHDEAPKIGGD = 0xC1EDDA0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC1EDA50u;
    static constexpr ::std::uintptr_t kRva_KDHDMDBKNJE = 0xC1ED0B0u;
    static constexpr ::std::uintptr_t kRva_ACIFNKPKLPN = 0xC1ED100u;
    static constexpr ::std::uintptr_t kRva_GCIIGOIBABF = 0xC1ED150u;
    static constexpr ::std::uintptr_t kRva_CLDELANGKJL = 0xC1ED1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNIHFOOFLP__MIOKGJMKKEM_TypeDefinitionIndex = 64902u;
#pragma pack(push, 1)
class JPNIHFOOFLP__MIOKGJMKKEM : public ::Il2CppObject {
public:
    ::JPNIHFOOFLP__ZoneOut MNHEIJMJNCJ; // 0x10
    ::System::Single MEFOJIDMGJE; // 0x14
    ::System::Single BLOBOKKCOAA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHDEAPKIGGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHDEAPKIGGD { static constexpr ::std::uintptr_t rva = 0xC1EDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDEAPKIGGD"; using Fn = Fn_BHDEAPKIGGD; };
    ::System::Boolean BHDEAPKIGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_BHDEAPKIGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_BHDEAPKIGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC1EDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDHDMDBKNJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDHDMDBKNJE { static constexpr ::std::uintptr_t rva = 0xC1ED0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHDMDBKNJE"; using Fn = Fn_KDHDMDBKNJE; };
    ::System::Boolean KDHDMDBKNJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_KDHDMDBKNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_KDHDMDBKNJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACIFNKPKLPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACIFNKPKLPN { static constexpr ::std::uintptr_t rva = 0xC1ED100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIFNKPKLPN"; using Fn = Fn_ACIFNKPKLPN; };
    ::System::Boolean ACIFNKPKLPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_ACIFNKPKLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_ACIFNKPKLPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCIIGOIBABF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCIIGOIBABF { static constexpr ::std::uintptr_t rva = 0xC1ED150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCIIGOIBABF"; using Fn = Fn_GCIIGOIBABF; };
    ::System::Boolean GCIIGOIBABF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_GCIIGOIBABF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_GCIIGOIBABF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDELANGKJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLDELANGKJL { static constexpr ::std::uintptr_t rva = 0xC1ED1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDELANGKJL"; using Fn = Fn_CLDELANGKJL; };
    ::System::Boolean CLDELANGKJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNIHFOOFLP_MIOKGJMKKEM_CLDELANGKJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNIHFOOFLP_MIOKGJMKKEM_CLDELANGKJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNIHFOOFLP__MIOKGJMKKEM) == 0x20, "JPNIHFOOFLP__MIOKGJMKKEM size mismatch");
static_assert(offsetof(JPNIHFOOFLP__MIOKGJMKKEM, MNHEIJMJNCJ) == 0x10, "JPNIHFOOFLP__MIOKGJMKKEM.MNHEIJMJNCJ offset mismatch");
static_assert(offsetof(JPNIHFOOFLP__MIOKGJMKKEM, MEFOJIDMGJE) == 0x14, "JPNIHFOOFLP__MIOKGJMKKEM.MEFOJIDMGJE offset mismatch");
static_assert(offsetof(JPNIHFOOFLP__MIOKGJMKKEM, BLOBOKKCOAA) == 0x18, "JPNIHFOOFLP__MIOKGJMKKEM.BLOBOKKCOAA offset mismatch");
UNITYSDK_DIAG_POP
