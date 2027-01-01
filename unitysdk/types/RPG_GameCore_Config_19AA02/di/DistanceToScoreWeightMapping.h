#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EB150)
#define RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EB090)

namespace RPG::GameCore {
namespace offsets {
struct DistanceToScoreWeightMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16162u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeightConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EB150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EB090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistanceToScoreWeightMapping_TypeDefinitionIndex = 16162u;
#pragma pack(push, 1)
class DistanceToScoreWeightMapping : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DistanceToScoreWeight*>* WeightConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistanceToScoreWeightMapping**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DistanceToScoreWeightMapping** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DistanceToScoreWeightMapping**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISTANCETOSCOREWEIGHTMAPPING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistanceToScoreWeightMapping) == 0x18, "DistanceToScoreWeightMapping size mismatch");
static_assert(offsetof(DistanceToScoreWeightMapping, WeightConfig) == 0x10, "DistanceToScoreWeightMapping.WeightConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
