#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77BF40)
#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77BE10)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleProjectileRandomVelItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19368u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandVelLowerBound = 0x10u;
    static constexpr ::std::size_t kField_RandVelUpperBound = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77BF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77BE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSimpleProjectileRandomVelItem_TypeDefinitionIndex = 19368u;
#pragma pack(push, 1)
class FiveDimSimpleProjectileRandomVelItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 RandVelLowerBound; // 0x10
    ::RPG::MVector3 RandVelUpperBound; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileRandomVelItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleProjectileRandomVelItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileRandomVelItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILERANDOMVELITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSimpleProjectileRandomVelItem) == 0x28, "FiveDimSimpleProjectileRandomVelItem size mismatch");
static_assert(offsetof(FiveDimSimpleProjectileRandomVelItem, RandVelLowerBound) == 0x10, "FiveDimSimpleProjectileRandomVelItem.RandVelLowerBound offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileRandomVelItem, RandVelUpperBound) == 0x1C, "FiveDimSimpleProjectileRandomVelItem.RandVelUpperBound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
