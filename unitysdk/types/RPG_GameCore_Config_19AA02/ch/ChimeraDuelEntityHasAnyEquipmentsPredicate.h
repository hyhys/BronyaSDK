#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEntityPredicateBase.h"

#define RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65F690)
#define RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65F640)
#define RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65F6A0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEntityHasAnyEquipmentsPredicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16448u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticularEquipments = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65F690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65F640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65F6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelEntityHasAnyEquipmentsPredicate_TypeDefinitionIndex = 16448u;
#pragma pack(push, 1)
class ChimeraDuelEntityHasAnyEquipmentsPredicate : public ::RPG::GameCore::ChimeraDuelEntityPredicateBase {
public:
    ::Il2CppArray<::System::UInt32>* ParticularEquipments; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELENTITYHASANYEQUIPMENTSPREDICATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelEntityHasAnyEquipmentsPredicate) == 0x18, "ChimeraDuelEntityHasAnyEquipmentsPredicate size mismatch");
static_assert(offsetof(ChimeraDuelEntityHasAnyEquipmentsPredicate, ParticularEquipments) == 0x10, "ChimeraDuelEntityHasAnyEquipmentsPredicate.ParticularEquipments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
