#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPECIALGOODBONUSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FE330)

namespace RPG::Client {
namespace offsets {
struct GridFightSpecialGoodBonusEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68119u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopGood = 0x10u;
    static constexpr ::std::size_t kField_BonusData = 0x18u;
    static constexpr ::std::size_t kField_SrcInfo = 0x20u;
    static constexpr ::std::size_t kField_SourceRoleUID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FE330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecialGoodBonusEvent_TypeDefinitionIndex = 68119u;
#pragma pack(push, 1)
class GridFightSpecialGoodBonusEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightShopSpecialGood* ShopGood; // 0x10
    ::RPG::Client::GridFightBonusResultData* BonusData; // 0x18
    ::RPG::Client::GridFightBonusSrcInfo* SrcInfo; // 0x20
    ::System::UInt32 SourceRoleUID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALGOODBONUSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALGOODBONUSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecialGoodBonusEvent) == 0x30, "GridFightSpecialGoodBonusEvent size mismatch");
static_assert(offsetof(GridFightSpecialGoodBonusEvent, ShopGood) == 0x10, "GridFightSpecialGoodBonusEvent.ShopGood offset mismatch");
static_assert(offsetof(GridFightSpecialGoodBonusEvent, BonusData) == 0x18, "GridFightSpecialGoodBonusEvent.BonusData offset mismatch");
static_assert(offsetof(GridFightSpecialGoodBonusEvent, SrcInfo) == 0x20, "GridFightSpecialGoodBonusEvent.SrcInfo offset mismatch");
static_assert(offsetof(GridFightSpecialGoodBonusEvent, SourceRoleUID) == 0x28, "GridFightSpecialGoodBonusEvent.SourceRoleUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
