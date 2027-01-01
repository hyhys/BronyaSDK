#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtCharacterState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MLNJPPDKHHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F274760)
#define MLNJPPDKHHK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F274720)
#define MLNJPPDKHHK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2748C0)

namespace offsets {
struct MLNJPPDKHHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25192u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x18u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x20u;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x28u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x30u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x38u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x40u;
    static constexpr ::std::size_t kField_CHHHLILDOBP = 0x48u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x49u;
    static constexpr ::std::size_t kField_NKNCKHBHOHC = 0x4Au;
    static constexpr ::std::size_t kField_OKKKNMDDMMP = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F274760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F274720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2748C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLNJPPDKHHK_TypeDefinitionIndex = 25192u;
#pragma pack(push, 1)
class MLNJPPDKHHK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NNNAGHMNFKB; // 0x18
    ::RPG::GameCore::DynamicFloat* FMHMAHCNDGB; // 0x20
    ::System::String* PODFJDMHFMK; // 0x28
    ::RPG::GameCore::DynamicFloat* GCJMFBKLGHI; // 0x30
    ::RPG::GameCore::DynamicFloat* CCAOGMEFNLB; // 0x38
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x40
    ::System::Boolean CHHHLILDOBP; // 0x48
    ::System::Boolean BNIMJJNOLAI; // 0x49
    ::System::Boolean NKNCKHBHOHC; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::GameCore::RtCharacterState OKKKNMDDMMP; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F274760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNJPPDKHHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNJPPDKHHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MLNJPPDKHHK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F274720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MLNJPPDKHHK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNJPPDKHHK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLNJPPDKHHK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNJPPDKHHK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MLNJPPDKHHK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2748C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MLNJPPDKHHK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLNJPPDKHHK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLNJPPDKHHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLNJPPDKHHK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLNJPPDKHHK) == 0x50, "MLNJPPDKHHK size mismatch");
static_assert(offsetof(MLNJPPDKHHK, NNNAGHMNFKB) == 0x18, "MLNJPPDKHHK.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, FMHMAHCNDGB) == 0x20, "MLNJPPDKHHK.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, PODFJDMHFMK) == 0x28, "MLNJPPDKHHK.PODFJDMHFMK offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, GCJMFBKLGHI) == 0x30, "MLNJPPDKHHK.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, CCAOGMEFNLB) == 0x38, "MLNJPPDKHHK.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, HILNFHCPEAD) == 0x40, "MLNJPPDKHHK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, CHHHLILDOBP) == 0x48, "MLNJPPDKHHK.CHHHLILDOBP offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, BNIMJJNOLAI) == 0x49, "MLNJPPDKHHK.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, NKNCKHBHOHC) == 0x4A, "MLNJPPDKHHK.NKNCKHBHOHC offset mismatch");
static_assert(offsetof(MLNJPPDKHHK, OKKKNMDDMMP) == 0x4C, "MLNJPPDKHHK.OKKKNMDDMMP offset mismatch");
UNITYSDK_DIAG_POP
