#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTFACTORY_CREATEEFFECT_OFFSET UNITYSDK_OFFSET(0xE68A080)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineEffectFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateEffect = 0xE68A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineEffectFactory_TypeDefinitionIndex = 68571u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineEffectFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateEffect = ::RPG::Client::GridFightTraitRemarkLineEffectBase* (*)(::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*);
    struct Hook_CreateEffect { static constexpr ::std::uintptr_t rva = 0xE68A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEffect"; using Fn = Fn_CreateEffect; };
    static ::RPG::Client::GridFightTraitRemarkLineEffectBase* CreateEffect(::RPG::Client::GridFightTrait* a1, ::RPG::GameCore::GridFightTraitRemarkRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTFACTORY_CREATEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitRemarkLineEffectBase* (*)(::RPG::Client::GridFightTrait*, ::RPG::GameCore::GridFightTraitRemarkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEFFECTFACTORY_CREATEEFFECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineEffectFactory) == 0x10, "GridFightTraitRemarkLineEffectFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
