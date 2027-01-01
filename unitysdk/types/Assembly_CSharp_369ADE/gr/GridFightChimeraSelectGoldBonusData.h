#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOLDBONUSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE41B180)

namespace RPG::Client {
namespace offsets {
struct GridFightChimeraSelectGoldBonusData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68346u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Coin = 0x10u;
    static constexpr ::std::size_t kField_StartPos = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41B180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraSelectGoldBonusData_TypeDefinitionIndex = 68346u;
#pragma pack(push, 1)
class GridFightChimeraSelectGoldBonusData : public ::Il2CppObject {
public:
    ::System::Int32 Coin; // 0x10
    ::UnityEngine::Vector3 StartPos; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOLDBONUSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOLDBONUSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraSelectGoldBonusData) == 0x20, "GridFightChimeraSelectGoldBonusData size mismatch");
static_assert(offsetof(GridFightChimeraSelectGoldBonusData, Coin) == 0x10, "GridFightChimeraSelectGoldBonusData.Coin offset mismatch");
static_assert(offsetof(GridFightChimeraSelectGoldBonusData, StartPos) == 0x14, "GridFightChimeraSelectGoldBonusData.StartPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
