#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERAGOLDBONUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE41A060)

namespace RPG::Client {
namespace offsets {
struct GridFightChimeraGoldBonusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68347u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x10u;
    static constexpr ::std::size_t kField_Coin = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraGoldBonusData_TypeDefinitionIndex = 68347u;
#pragma pack(push, 1)
class GridFightChimeraGoldBonusData : public ::Il2CppObject {
public:
    ::System::UInt32 ChimeraID; // 0x10
    ::System::Int32 Coin; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERAGOLDBONUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERAGOLDBONUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraGoldBonusData) == 0x18, "GridFightChimeraGoldBonusData size mismatch");
static_assert(offsetof(GridFightChimeraGoldBonusData, ChimeraID) == 0x10, "GridFightChimeraGoldBonusData.ChimeraID offset mismatch");
static_assert(offsetof(GridFightChimeraGoldBonusData, Coin) == 0x14, "GridFightChimeraGoldBonusData.Coin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
