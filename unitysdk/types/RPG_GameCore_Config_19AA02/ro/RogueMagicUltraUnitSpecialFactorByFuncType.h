#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseRogueMagicUltraUnitSpecialFactor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicScepterFuncType.h"

#define RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC8290)
#define RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAC8240)
#define RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAC82A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicUltraUnitSpecialFactorByFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18715u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScepterFuncType = 0x10u;
    static constexpr ::std::size_t kField_MatchFactors = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC8290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAC8240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAC82A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicUltraUnitSpecialFactorByFuncType_TypeDefinitionIndex = 18715u;
#pragma pack(push, 1)
class RogueMagicUltraUnitSpecialFactorByFuncType : public ::RPG::GameCore::BaseRogueMagicUltraUnitSpecialFactor {
public:
    ::RPG::GameCore::RogueMagicScepterFuncType ScepterFuncType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Single>* MatchFactors; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAC8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAC82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUltraUnitSpecialFactorByFuncType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICULTRAUNITSPECIALFACTORBYFUNCTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicUltraUnitSpecialFactorByFuncType) == 0x20, "RogueMagicUltraUnitSpecialFactorByFuncType size mismatch");
static_assert(offsetof(RogueMagicUltraUnitSpecialFactorByFuncType, ScepterFuncType) == 0x10, "RogueMagicUltraUnitSpecialFactorByFuncType.ScepterFuncType offset mismatch");
static_assert(offsetof(RogueMagicUltraUnitSpecialFactorByFuncType, MatchFactors) == 0x18, "RogueMagicUltraUnitSpecialFactorByFuncType.MatchFactors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
