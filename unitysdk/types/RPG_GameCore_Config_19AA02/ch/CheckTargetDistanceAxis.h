#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"

#define RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63C880)
#define RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63C850)
#define RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63C890)

namespace RPG::GameCore {
namespace offsets {
struct CheckTargetDistanceAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_Distance = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63C880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63C850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckTargetDistanceAxis_TypeDefinitionIndex = 16041u;
#pragma pack(push, 1)
class CheckTargetDistanceAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::RPG::GameCore::EntityType TargetType; // 0x10
    ::System::Single Distance; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTargetDistanceAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckTargetDistanceAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTargetDistanceAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTargetDistanceAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckTargetDistanceAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTargetDistanceAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTARGETDISTANCEAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckTargetDistanceAxis) == 0x18, "CheckTargetDistanceAxis size mismatch");
static_assert(offsetof(CheckTargetDistanceAxis, TargetType) == 0x10, "CheckTargetDistanceAxis.TargetType offset mismatch");
static_assert(offsetof(CheckTargetDistanceAxis, Distance) == 0x14, "CheckTargetDistanceAxis.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
