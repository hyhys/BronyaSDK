#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HJMFDDMHOJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB236B0)

namespace offsets {
struct HJMFDDMHOJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45365u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFAHDCPHKIH = 0x10u;
    static constexpr ::std::size_t kField_JLFFNDBKBOA = 0x18u;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x20u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x28u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x34u;
    static constexpr ::std::size_t kField_MCCIKOBOIEM = 0x48u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x50u;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x5Cu;
    static constexpr ::std::size_t kField_OLGJGECHDOF = 0x60u;
    static constexpr ::std::size_t kField_MBNJBEPIIGJ = 0x64u;
    static constexpr ::std::size_t kField_PJCLCODCBKN = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB236B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJMFDDMHOJC_TypeDefinitionIndex = 45365u;
#pragma pack(push, 1)
class HJMFDDMHOJC : public ::Il2CppObject {
public:
    ::System::String* PFAHDCPHKIH; // 0x10
    ::Il2CppArray<::PMGIMPDMIKC*>* JLFFNDBKBOA; // 0x18
    ::RPG::GameCore::FixPoint EMFGEFNHOIB; // 0x20
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x34
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint MCCIKOBOIEM; // 0x48
    ::UnityEngine::Vector3 NEMDKBKDFDN; // 0x50
    ::System::Int32 NJIOMOHBILM; // 0x5C
    ::System::UInt32 OLGJGECHDOF; // 0x60
    ::System::Boolean MBNJBEPIIGJ; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::GameCore::FixPoint PJCLCODCBKN; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB236B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJMFDDMHOJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJMFDDMHOJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJMFDDMHOJC) == 0x70, "HJMFDDMHOJC size mismatch");
static_assert(offsetof(HJMFDDMHOJC, PFAHDCPHKIH) == 0x10, "HJMFDDMHOJC.PFAHDCPHKIH offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, JLFFNDBKBOA) == 0x18, "HJMFDDMHOJC.JLFFNDBKBOA offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, EMFGEFNHOIB) == 0x20, "HJMFDDMHOJC.EMFGEFNHOIB offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, BBFOLEOPPPL) == 0x28, "HJMFDDMHOJC.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, NMELCPIOKNO) == 0x34, "HJMFDDMHOJC.NMELCPIOKNO offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, MCCIKOBOIEM) == 0x48, "HJMFDDMHOJC.MCCIKOBOIEM offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, NEMDKBKDFDN) == 0x50, "HJMFDDMHOJC.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, NJIOMOHBILM) == 0x5C, "HJMFDDMHOJC.NJIOMOHBILM offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, OLGJGECHDOF) == 0x60, "HJMFDDMHOJC.OLGJGECHDOF offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, MBNJBEPIIGJ) == 0x64, "HJMFDDMHOJC.MBNJBEPIIGJ offset mismatch");
static_assert(offsetof(HJMFDDMHOJC, PJCLCODCBKN) == 0x68, "HJMFDDMHOJC.PJCLCODCBKN offset mismatch");
UNITYSDK_DIAG_POP
