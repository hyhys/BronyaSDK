#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADAPTENTITYPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42F4D0)
#define RPG_GAMECORE_ADAPTENTITYPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F42F470)
#define RPG_GAMECORE_ADAPTENTITYPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F42F510)

namespace RPG::GameCore {
namespace offsets {
struct AdaptEntityPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21149u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PosTargetType = 0x20u;
    static constexpr ::std::size_t kField_OffsetX = 0x28u;
    static constexpr ::std::size_t kField_OffsetY = 0x30u;
    static constexpr ::std::size_t kField_OffsetZ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42F4D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F42F470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F42F510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdaptEntityPosition_TypeDefinitionIndex = 21149u;
#pragma pack(push, 1)
class AdaptEntityPosition : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* PosTargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* OffsetX; // 0x28
    ::RPG::GameCore::DynamicFloat* OffsetY; // 0x30
    ::RPG::GameCore::DynamicFloat* OffsetZ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADAPTENTITYPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADAPTENTITYPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdaptEntityPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F42F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdaptEntityPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADAPTENTITYPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdaptEntityPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADAPTENTITYPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdaptEntityPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F42F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdaptEntityPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADAPTENTITYPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdaptEntityPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADAPTENTITYPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdaptEntityPosition) == 0x40, "AdaptEntityPosition size mismatch");
static_assert(offsetof(AdaptEntityPosition, TargetType) == 0x18, "AdaptEntityPosition.TargetType offset mismatch");
static_assert(offsetof(AdaptEntityPosition, PosTargetType) == 0x20, "AdaptEntityPosition.PosTargetType offset mismatch");
static_assert(offsetof(AdaptEntityPosition, OffsetX) == 0x28, "AdaptEntityPosition.OffsetX offset mismatch");
static_assert(offsetof(AdaptEntityPosition, OffsetY) == 0x30, "AdaptEntityPosition.OffsetY offset mismatch");
static_assert(offsetof(AdaptEntityPosition, OffsetZ) == 0x38, "AdaptEntityPosition.OffsetZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
