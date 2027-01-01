#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTELITEBRANCHBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE451300)

namespace RPG::Client {
namespace offsets {
struct GridFightEliteBranchBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67961u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bonus = 0x10u;
    static constexpr ::std::size_t kField_TitleTextID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE451300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEliteBranchBonusEffectData_TypeDefinitionIndex = 67961u;
#pragma pack(push, 1)
class GridFightEliteBranchBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x10
    ::RPG::Client::TextID TitleTextID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE451300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEliteBranchBonusEffectData) == 0x28, "GridFightEliteBranchBonusEffectData size mismatch");
static_assert(offsetof(GridFightEliteBranchBonusEffectData, Bonus) == 0x10, "GridFightEliteBranchBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightEliteBranchBonusEffectData, TitleTextID) == 0x18, "GridFightEliteBranchBonusEffectData.TitleTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
