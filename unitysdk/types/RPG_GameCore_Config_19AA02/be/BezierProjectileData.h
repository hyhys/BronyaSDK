#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_BEZIERPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F529E00)
#define RPG_GAMECORE_BEZIERPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F529DC0)
#define RPG_GAMECORE_BEZIERPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F529E10)

namespace RPG::GameCore {
namespace offsets {
struct BezierProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16196u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BezierControlPointList = 0xB8u;
    static constexpr ::std::size_t kField_ParabolaRoll = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F529E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F529DC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F529E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BezierProjectileData_TypeDefinitionIndex = 16196u;
#pragma pack(push, 1)
class BezierProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::Il2CppArray<::RPG::GameCore::ProjectileBezierControlPoint*>* BezierControlPointList; // 0xB8
    ::System::Single ParabolaRoll; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F529E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BEZIERPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BEZIERPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BezierProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F529DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BezierProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BEZIERPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BezierProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BEZIERPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BezierProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F529E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BezierProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BEZIERPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BezierProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BEZIERPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BezierProjectileData) == 0xC8, "BezierProjectileData size mismatch");
static_assert(offsetof(BezierProjectileData, BezierControlPointList) == 0xB8, "BezierProjectileData.BezierControlPointList offset mismatch");
static_assert(offsetof(BezierProjectileData, ParabolaRoll) == 0xC0, "BezierProjectileData.ParabolaRoll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
