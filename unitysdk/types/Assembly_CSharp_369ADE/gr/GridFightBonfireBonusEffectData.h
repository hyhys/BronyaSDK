#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREBONUSEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE408C20)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireBonusEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67053u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Bonus = 0x10u;
    static constexpr ::std::size_t kField_ModifierUID = 0x18u;
    static constexpr ::std::size_t kField_IsSnapshotRoleAndAddLater = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE408C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireBonusEffectData_TypeDefinitionIndex = 67053u;
#pragma pack(push, 1)
class GridFightBonfireBonusEffectData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* Bonus; // 0x10
    ::System::UInt32 ModifierUID; // 0x18
    ::System::Boolean IsSnapshotRoleAndAddLater; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE408C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREBONUSEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREBONUSEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireBonusEffectData) == 0x20, "GridFightBonfireBonusEffectData size mismatch");
static_assert(offsetof(GridFightBonfireBonusEffectData, Bonus) == 0x10, "GridFightBonfireBonusEffectData.Bonus offset mismatch");
static_assert(offsetof(GridFightBonfireBonusEffectData, ModifierUID) == 0x18, "GridFightBonfireBonusEffectData.ModifierUID offset mismatch");
static_assert(offsetof(GridFightBonfireBonusEffectData, IsSnapshotRoleAndAddLater) == 0x1C, "GridFightBonfireBonusEffectData.IsSnapshotRoleAndAddLater offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
