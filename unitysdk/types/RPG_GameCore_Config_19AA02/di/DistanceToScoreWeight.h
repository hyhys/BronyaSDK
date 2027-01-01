#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DISTANCETOSCOREWEIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB080)
#define RPG_GAMECORE_DISTANCETOSCOREWEIGHT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EAF70)

namespace RPG::GameCore {
namespace offsets {
struct DistanceToScoreWeight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16163u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Distance = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EAF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistanceToScoreWeight_TypeDefinitionIndex = 16163u;
#pragma pack(push, 1)
class DistanceToScoreWeight : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Distance; // 0x10
    ::System::Single Weight; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTANCETOSCOREWEIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTANCETOSCOREWEIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistanceToScoreWeight**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistanceToScoreWeight** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTANCETOSCOREWEIGHT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistanceToScoreWeight**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTANCETOSCOREWEIGHT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistanceToScoreWeight) == 0x18, "DistanceToScoreWeight size mismatch");
static_assert(offsetof(DistanceToScoreWeight, Distance) == 0x10, "DistanceToScoreWeight.Distance offset mismatch");
static_assert(offsetof(DistanceToScoreWeight, Weight) == 0x14, "DistanceToScoreWeight.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
