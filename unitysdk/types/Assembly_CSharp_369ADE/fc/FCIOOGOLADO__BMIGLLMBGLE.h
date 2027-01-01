#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCIOOGOLADO_BMIGLLMBGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x170FEE00)

namespace offsets {
struct FCIOOGOLADO__BMIGLLMBGLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72764u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GACDMFGMLLG = 0x10u;
    static constexpr ::std::size_t kField_OEONAPNANAP = 0x18u;
    static constexpr ::std::size_t kField_EEJDCBFFHBG = 0x24u;
    static constexpr ::std::size_t kField_LHFLFLMBKHO = 0x30u;
    static constexpr ::std::size_t kField_NOPOHLMGIKO = 0x3Cu;
    static constexpr ::std::size_t kField_CGPCOIODOFF = 0x48u;
    static constexpr ::std::size_t kField_PNJAOGEHACI = 0x54u;
    static constexpr ::std::size_t kField_HFECKMEEHGC = 0x60u;
    static constexpr ::std::size_t kField_FJDHGKACIHD = 0x6Cu;
    static constexpr ::std::size_t kField_NBICJIPDPGM = 0x70u;
    static constexpr ::std::size_t kField_MNOIHLOPPLP = 0x74u;
    static constexpr ::std::size_t kField_NAANAAMADFI = 0x78u;
    static constexpr ::std::size_t kField_KBKDOPKJJDK = 0x84u;
    static constexpr ::std::size_t kField_NCGAGOKFHGE = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170FEE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCIOOGOLADO__BMIGLLMBGLE_TypeDefinitionIndex = 72764u;
#pragma pack(push, 1)
class FCIOOGOLADO__BMIGLLMBGLE : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Plane>* GACDMFGMLLG; // 0x10
    ::UnityEngine::Vector3 OEONAPNANAP; // 0x18
    ::UnityEngine::Vector3 EEJDCBFFHBG; // 0x24
    ::UnityEngine::Vector3 LHFLFLMBKHO; // 0x30
    ::UnityEngine::Vector3 NOPOHLMGIKO; // 0x3C
    ::UnityEngine::Vector3 CGPCOIODOFF; // 0x48
    ::UnityEngine::Vector3 PNJAOGEHACI; // 0x54
    ::UnityEngine::Vector3 HFECKMEEHGC; // 0x60
    ::System::Single FJDHGKACIHD; // 0x6C
    ::System::Single NBICJIPDPGM; // 0x70
    ::System::Boolean MNOIHLOPPLP; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::Vector3 NAANAAMADFI; // 0x78
    ::UnityEngine::Vector3 KBKDOPKJJDK; // 0x84
    ::UnityEngine::Vector3 NCGAGOKFHGE; // 0x90
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170FEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCIOOGOLADO_BMIGLLMBGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCIOOGOLADO_BMIGLLMBGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCIOOGOLADO__BMIGLLMBGLE) == 0xA0, "FCIOOGOLADO__BMIGLLMBGLE size mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, GACDMFGMLLG) == 0x10, "FCIOOGOLADO__BMIGLLMBGLE.GACDMFGMLLG offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, OEONAPNANAP) == 0x18, "FCIOOGOLADO__BMIGLLMBGLE.OEONAPNANAP offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, EEJDCBFFHBG) == 0x24, "FCIOOGOLADO__BMIGLLMBGLE.EEJDCBFFHBG offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, LHFLFLMBKHO) == 0x30, "FCIOOGOLADO__BMIGLLMBGLE.LHFLFLMBKHO offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, NOPOHLMGIKO) == 0x3C, "FCIOOGOLADO__BMIGLLMBGLE.NOPOHLMGIKO offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, CGPCOIODOFF) == 0x48, "FCIOOGOLADO__BMIGLLMBGLE.CGPCOIODOFF offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, PNJAOGEHACI) == 0x54, "FCIOOGOLADO__BMIGLLMBGLE.PNJAOGEHACI offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, HFECKMEEHGC) == 0x60, "FCIOOGOLADO__BMIGLLMBGLE.HFECKMEEHGC offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, FJDHGKACIHD) == 0x6C, "FCIOOGOLADO__BMIGLLMBGLE.FJDHGKACIHD offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, NBICJIPDPGM) == 0x70, "FCIOOGOLADO__BMIGLLMBGLE.NBICJIPDPGM offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, MNOIHLOPPLP) == 0x74, "FCIOOGOLADO__BMIGLLMBGLE.MNOIHLOPPLP offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, NAANAAMADFI) == 0x78, "FCIOOGOLADO__BMIGLLMBGLE.NAANAAMADFI offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, KBKDOPKJJDK) == 0x84, "FCIOOGOLADO__BMIGLLMBGLE.KBKDOPKJJDK offset mismatch");
static_assert(offsetof(FCIOOGOLADO__BMIGLLMBGLE, NCGAGOKFHGE) == 0x90, "FCIOOGOLADO__BMIGLLMBGLE.NCGAGOKFHGE offset mismatch");
UNITYSDK_DIAG_POP
