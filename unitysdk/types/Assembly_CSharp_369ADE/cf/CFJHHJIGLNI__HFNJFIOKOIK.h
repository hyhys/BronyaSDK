#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineScope.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CFJHHJIGLNI_HFNJFIOKOIK_CTOR_OFFSET UNITYSDK_OFFSET(0xDFED8D0)

namespace offsets {
struct CFJHHJIGLNI__HFNJFIOKOIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82688u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIBGLCHKELM = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_KPGCMKJMDHP = 0x20u;
    static constexpr ::std::size_t kField_GAEMLFENHAG = 0x24u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x28u;
    static constexpr ::std::size_t kField_OLDJMHDJONN = 0x2Cu;
    static constexpr ::std::size_t kField_AJNMDNMHPMB = 0x30u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x38u;
    static constexpr ::std::size_t kField_OOJDNGOOIGN = 0x3Cu;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x40u;
    static constexpr ::std::size_t kField_JAKKEDOCFCE = 0x48u;
    static constexpr ::std::size_t kField_JGIOADJJKGO = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFED8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJHHJIGLNI__HFNJFIOKOIK_TypeDefinitionIndex = 82688u;
#pragma pack(push, 1)
class CFJHHJIGLNI__HFNJFIOKOIK : public ::Il2CppObject {
public:
    ::NAJJJACIAHJ* HIBGLCHKELM; // 0x10
    ::System::UInt64 PHFMCACHFIJ; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope KPGCMKJMDHP; // 0x20
    ::System::UInt32 GAEMLFENHAG; // 0x24
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStatus FFEPLIHOFLA; // 0x28
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason OLDJMHDJONN; // 0x2C
    ::System::UInt64 AJNMDNMHPMB; // 0x30
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase PPOIJHJIMLL; // 0x38
    ::System::Int32 OOJDNGOOIGN; // 0x3C
    ::System::Int64 ELGMGKGMCCM; // 0x40
    ::System::UInt64 JAKKEDOCFCE; // 0x48
    ::RPG::GameCore::FixPoint JGIOADJJKGO; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFED8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_HFNJFIOKOIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_HFNJFIOKOIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJHHJIGLNI__HFNJFIOKOIK) == 0x58, "CFJHHJIGLNI__HFNJFIOKOIK size mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, HIBGLCHKELM) == 0x10, "CFJHHJIGLNI__HFNJFIOKOIK.HIBGLCHKELM offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, PHFMCACHFIJ) == 0x18, "CFJHHJIGLNI__HFNJFIOKOIK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, KPGCMKJMDHP) == 0x20, "CFJHHJIGLNI__HFNJFIOKOIK.KPGCMKJMDHP offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, GAEMLFENHAG) == 0x24, "CFJHHJIGLNI__HFNJFIOKOIK.GAEMLFENHAG offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, FFEPLIHOFLA) == 0x28, "CFJHHJIGLNI__HFNJFIOKOIK.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, OLDJMHDJONN) == 0x2C, "CFJHHJIGLNI__HFNJFIOKOIK.OLDJMHDJONN offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, AJNMDNMHPMB) == 0x30, "CFJHHJIGLNI__HFNJFIOKOIK.AJNMDNMHPMB offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, PPOIJHJIMLL) == 0x38, "CFJHHJIGLNI__HFNJFIOKOIK.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, OOJDNGOOIGN) == 0x3C, "CFJHHJIGLNI__HFNJFIOKOIK.OOJDNGOOIGN offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, ELGMGKGMCCM) == 0x40, "CFJHHJIGLNI__HFNJFIOKOIK.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, JAKKEDOCFCE) == 0x48, "CFJHHJIGLNI__HFNJFIOKOIK.JAKKEDOCFCE offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HFNJFIOKOIK, JGIOADJJKGO) == 0x50, "CFJHHJIGLNI__HFNJFIOKOIK.JGIOADJJKGO offset mismatch");
UNITYSDK_DIAG_POP
