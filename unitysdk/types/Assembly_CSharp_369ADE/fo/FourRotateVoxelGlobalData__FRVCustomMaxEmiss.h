#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelAnimalType.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_FRVCUSTOMMAXEMISSIONINTENSITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A4C0)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80436u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimalType = 0x10u;
    static constexpr ::std::size_t kField_MaxEmissionIntensity = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData_TypeDefinitionIndex = 80436u;
#pragma pack(push, 1)
class FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelAnimalType AnimalType; // 0x10
    ::System::Single MaxEmissionIntensity; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_FRVCUSTOMMAXEMISSIONINTENSITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_FRVCUSTOMMAXEMISSIONINTENSITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData) == 0x18, "FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData size mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData, AnimalType) == 0x10, "FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData.AnimalType offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData, MaxEmissionIntensity) == 0x14, "FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData.MaxEmissionIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
