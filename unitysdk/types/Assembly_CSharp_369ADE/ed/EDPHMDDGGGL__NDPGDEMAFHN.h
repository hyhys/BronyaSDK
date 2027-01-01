#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EDPHMDDGGGL_NDPGDEMAFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x15D1E3A0)

namespace offsets {
struct EDPHMDDGGGL__NDPGDEMAFHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63257u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INEJMACHPIJ = 0x10u;
    static constexpr ::std::size_t kField_OHLEJJEOKBP = 0x38u;
    static constexpr ::std::size_t kField_DKNMIJKJKHF = 0x50u;
    static constexpr ::std::size_t kField_GEDFIDJOHOG = 0x58u;
    static constexpr ::std::size_t kField_KNBCNKCEELE = 0x60u;
    static constexpr ::std::size_t kField_FLDJCKMHBMD = 0x61u;
    static constexpr ::std::size_t kField_JAHFGCPKFOC = 0x62u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x64u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x74u;
    static constexpr ::std::size_t kField_FGCBJIKAHMN = 0x80u;
    static constexpr ::std::size_t kField_GNHPNHJJCBF = 0x81u;
    static constexpr ::std::size_t kField_KDKJKJBMDAF = 0x82u;
    static constexpr ::std::size_t kField_DCPPNHHBHEE = 0x83u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D1E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__NDPGDEMAFHN_TypeDefinitionIndex = 63257u;
#pragma pack(push, 1)
class EDPHMDDGGGL__NDPGDEMAFHN : public ::Il2CppObject {
public:
    ::std::uint8_t INEJMACHPIJ[0x28]; // 0x10 (opaque: System.Nullable<LODKHMFCLOG>)
    ::std::uint8_t OHLEJJEOKBP[0x18]; // 0x38 (opaque: System.Nullable<NECBOLFGIMA>)
    ::System::String* DKNMIJKJKHF; // 0x50
    ::System::String* GEDFIDJOHOG; // 0x58
    ::System::Boolean KNBCNKCEELE; // 0x60
    ::System::Boolean FLDJCKMHBMD; // 0x61
    ::System::Boolean JAHFGCPKFOC; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x64
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x74
    ::System::Boolean FGCBJIKAHMN; // 0x80
    ::System::Boolean GNHPNHJJCBF; // 0x81
    ::System::Boolean KDKJKJBMDAF; // 0x82
    ::System::Boolean DCPPNHHBHEE; // 0x83
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D1E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_NDPGDEMAFHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_NDPGDEMAFHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__NDPGDEMAFHN) == 0x88, "EDPHMDDGGGL__NDPGDEMAFHN size mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, INEJMACHPIJ) == 0x10, "EDPHMDDGGGL__NDPGDEMAFHN.INEJMACHPIJ offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, OHLEJJEOKBP) == 0x38, "EDPHMDDGGGL__NDPGDEMAFHN.OHLEJJEOKBP offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, DKNMIJKJKHF) == 0x50, "EDPHMDDGGGL__NDPGDEMAFHN.DKNMIJKJKHF offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, GEDFIDJOHOG) == 0x58, "EDPHMDDGGGL__NDPGDEMAFHN.GEDFIDJOHOG offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, KNBCNKCEELE) == 0x60, "EDPHMDDGGGL__NDPGDEMAFHN.KNBCNKCEELE offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, FLDJCKMHBMD) == 0x61, "EDPHMDDGGGL__NDPGDEMAFHN.FLDJCKMHBMD offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, JAHFGCPKFOC) == 0x62, "EDPHMDDGGGL__NDPGDEMAFHN.JAHFGCPKFOC offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, NMELCPIOKNO) == 0x64, "EDPHMDDGGGL__NDPGDEMAFHN.NMELCPIOKNO offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, BBFOLEOPPPL) == 0x74, "EDPHMDDGGGL__NDPGDEMAFHN.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, FGCBJIKAHMN) == 0x80, "EDPHMDDGGGL__NDPGDEMAFHN.FGCBJIKAHMN offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, GNHPNHJJCBF) == 0x81, "EDPHMDDGGGL__NDPGDEMAFHN.GNHPNHJJCBF offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, KDKJKJBMDAF) == 0x82, "EDPHMDDGGGL__NDPGDEMAFHN.KDKJKJBMDAF offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__NDPGDEMAFHN, DCPPNHHBHEE) == 0x83, "EDPHMDDGGGL__NDPGDEMAFHN.DCPPNHHBHEE offset mismatch");
UNITYSDK_DIAG_POP
