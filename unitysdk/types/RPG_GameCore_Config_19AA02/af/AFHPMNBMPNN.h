#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rh/RhythmType.h"

#define AFHPMNBMPNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC7DA0)
#define AFHPMNBMPNN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC7C00)

namespace offsets {
struct AFHPMNBMPNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13258u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KILDBPGFAPG = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_PNOPJBELEDM = 0x1Cu;
    static constexpr ::std::size_t kField_FCHEGBOMJHB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC7DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC7C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFHPMNBMPNN_TypeDefinitionIndex = 13258u;
#pragma pack(push, 1)
class AFHPMNBMPNN : public ::Il2CppObject {
public:
    ::System::String* KILDBPGFAPG; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::UInt32 PNOPJBELEDM; // 0x1C
    ::RPG::GameCore::RhythmType FCHEGBOMJHB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHPMNBMPNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHPMNBMPNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFHPMNBMPNN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFHPMNBMPNN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHPMNBMPNN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFHPMNBMPNN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHPMNBMPNN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFHPMNBMPNN) == 0x28, "AFHPMNBMPNN size mismatch");
static_assert(offsetof(AFHPMNBMPNN, KILDBPGFAPG) == 0x10, "AFHPMNBMPNN.KILDBPGFAPG offset mismatch");
static_assert(offsetof(AFHPMNBMPNN, PHFMCACHFIJ) == 0x18, "AFHPMNBMPNN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AFHPMNBMPNN, PNOPJBELEDM) == 0x1C, "AFHPMNBMPNN.PNOPJBELEDM offset mismatch");
static_assert(offsetof(AFHPMNBMPNN, FCHEGBOMJHB) == 0x20, "AFHPMNBMPNN.FCHEGBOMJHB offset mismatch");
UNITYSDK_DIAG_POP
