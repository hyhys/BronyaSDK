#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BPGMFAKEGDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA2FBA0)

namespace offsets {
struct BPGMFAKEGDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44860u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKINILBIEL = 0x10u;
    static constexpr ::std::size_t kField_LCINDEDLCLG = 0x18u;
    static constexpr ::std::size_t kField_HLLPHBNGHPK = 0x20u;
    static constexpr ::std::size_t kField_CHBNGJFHAJM = 0x24u;
    static constexpr ::std::size_t kField_JIPONFOAAPH = 0x28u;
    static constexpr ::std::size_t kField_DEOGFKAHBGP = 0x2Cu;
    static constexpr ::std::size_t kField_BKHMKLCPCDA = 0x34u;
    static constexpr ::std::size_t kField_BIMHNCPPFFK = 0x38u;
    static constexpr ::std::size_t kField_EBCCMIMNJIG = 0x39u;
    static constexpr ::std::size_t kField_OHKNGBNEFAG = 0x3Au;
    static constexpr ::std::size_t kField_IKINMNCCKJI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA2FBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGMFAKEGDD_TypeDefinitionIndex = 44860u;
#pragma pack(push, 1)
class BPGMFAKEGDD : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* KIKINILBIEL; // 0x10
    ::DNFFEFPKDPC* LCINDEDLCLG; // 0x18
    ::System::Single HLLPHBNGHPK; // 0x20
    ::System::Single CHBNGJFHAJM; // 0x24
    ::System::Single JIPONFOAAPH; // 0x28
    ::UnityEngine::Vector2 DEOGFKAHBGP; // 0x2C
    ::System::Single BKHMKLCPCDA; // 0x34
    ::System::Boolean BIMHNCPPFFK; // 0x38
    ::System::Boolean EBCCMIMNJIG; // 0x39
    ::System::Boolean OHKNGBNEFAG; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::UnityEngine::Vector3 IKINMNCCKJI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA2FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGMFAKEGDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGMFAKEGDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGMFAKEGDD) == 0x48, "BPGMFAKEGDD size mismatch");
static_assert(offsetof(BPGMFAKEGDD, KIKINILBIEL) == 0x10, "BPGMFAKEGDD.KIKINILBIEL offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, LCINDEDLCLG) == 0x18, "BPGMFAKEGDD.LCINDEDLCLG offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, HLLPHBNGHPK) == 0x20, "BPGMFAKEGDD.HLLPHBNGHPK offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, CHBNGJFHAJM) == 0x24, "BPGMFAKEGDD.CHBNGJFHAJM offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, JIPONFOAAPH) == 0x28, "BPGMFAKEGDD.JIPONFOAAPH offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, DEOGFKAHBGP) == 0x2C, "BPGMFAKEGDD.DEOGFKAHBGP offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, BKHMKLCPCDA) == 0x34, "BPGMFAKEGDD.BKHMKLCPCDA offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, BIMHNCPPFFK) == 0x38, "BPGMFAKEGDD.BIMHNCPPFFK offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, EBCCMIMNJIG) == 0x39, "BPGMFAKEGDD.EBCCMIMNJIG offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, OHKNGBNEFAG) == 0x3A, "BPGMFAKEGDD.OHKNGBNEFAG offset mismatch");
static_assert(offsetof(BPGMFAKEGDD, IKINMNCCKJI) == 0x3C, "BPGMFAKEGDD.IKINMNCCKJI offset mismatch");
UNITYSDK_DIAG_POP
