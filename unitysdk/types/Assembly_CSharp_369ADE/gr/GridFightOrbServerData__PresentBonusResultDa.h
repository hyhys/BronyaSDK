#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTBONUSRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE539FA0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbServerData__PresentBonusResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusData = 0x10u;
    static constexpr ::std::size_t kField_UID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE539FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbServerData__PresentBonusResultData_TypeDefinitionIndex = 67097u;
#pragma pack(push, 1)
class GridFightOrbServerData__PresentBonusResultData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* BonusData; // 0x10
    ::System::UInt32 UID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE539FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTBONUSRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_PRESENTBONUSRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbServerData__PresentBonusResultData) == 0x20, "GridFightOrbServerData__PresentBonusResultData size mismatch");
static_assert(offsetof(GridFightOrbServerData__PresentBonusResultData, BonusData) == 0x10, "GridFightOrbServerData__PresentBonusResultData.BonusData offset mismatch");
static_assert(offsetof(GridFightOrbServerData__PresentBonusResultData, UID) == 0x18, "GridFightOrbServerData__PresentBonusResultData.UID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
