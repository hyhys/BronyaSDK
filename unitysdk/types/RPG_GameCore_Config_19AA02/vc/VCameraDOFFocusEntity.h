#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/do/DOFCocMethodType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VCAMERADOFFOCUSENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3A9C0)
#define RPG_GAMECORE_VCAMERADOFFOCUSENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3A130)

namespace RPG::GameCore {
namespace offsets {
struct VCameraDOFFocusEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17021u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_Reset = 0x11u;
    static constexpr ::std::size_t kField_CocMethodType = 0x14u;
    static constexpr ::std::size_t kField_FixedFocusDistance = 0x18u;
    static constexpr ::std::size_t kField_FStop = 0x1Cu;
    static constexpr ::std::size_t kField_SensorWidth = 0x20u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x24u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3A9C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3A130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraDOFFocusEntity_TypeDefinitionIndex = 17021u;
#pragma pack(push, 1)
class VCameraDOFFocusEntity : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::System::Boolean Reset; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::GameCore::DOFCocMethodType CocMethodType; // 0x14
    ::System::Single FixedFocusDistance; // 0x18
    ::System::Single FStop; // 0x1C
    ::System::Single SensorWidth; // 0x20
    ::System::Single NearTransitionRegion; // 0x24
    ::System::Single FarTransitionRegion; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERADOFFOCUSENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERADOFFOCUSENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraDOFFocusEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraDOFFocusEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERADOFFOCUSENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraDOFFocusEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERADOFFOCUSENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraDOFFocusEntity) == 0x30, "VCameraDOFFocusEntity size mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, ExportToJson) == 0x10, "VCameraDOFFocusEntity.ExportToJson offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, Reset) == 0x11, "VCameraDOFFocusEntity.Reset offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, CocMethodType) == 0x14, "VCameraDOFFocusEntity.CocMethodType offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, FixedFocusDistance) == 0x18, "VCameraDOFFocusEntity.FixedFocusDistance offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, FStop) == 0x1C, "VCameraDOFFocusEntity.FStop offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, SensorWidth) == 0x20, "VCameraDOFFocusEntity.SensorWidth offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, NearTransitionRegion) == 0x24, "VCameraDOFFocusEntity.NearTransitionRegion offset mismatch");
static_assert(offsetof(VCameraDOFFocusEntity, FarTransitionRegion) == 0x28, "VCameraDOFFocusEntity.FarTransitionRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
