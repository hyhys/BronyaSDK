#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77F450)
#define RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77F070)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSurfaceBakedInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17504u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WalkPointsLeftToRight = 0x10u;
    static constexpr ::std::size_t kField_BorderL = 0x18u;
    static constexpr ::std::size_t kField_BorderR = 0x20u;
    static constexpr ::std::size_t kField_IsClosedLR = 0x28u;
    static constexpr ::std::size_t kField_IsMultiDirectional = 0x29u;
    static constexpr ::std::size_t kField_WalkPointsUpToDown = 0x30u;
    static constexpr ::std::size_t kField_BorderU = 0x38u;
    static constexpr ::std::size_t kField_BorderD = 0x40u;
    static constexpr ::std::size_t kField_IsClosedUD = 0x48u;
    static constexpr ::std::size_t kField_IsCylinder = 0x49u;
    static constexpr ::std::size_t kField_CylinderCenter = 0x4Cu;
    static constexpr ::std::size_t kField_CylinderRadius = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77F450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77F070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSurfaceBakedInfo_TypeDefinitionIndex = 17504u;
#pragma pack(push, 1)
class FiveDimSurfaceBakedInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimSurfacePoint*>* WalkPointsLeftToRight; // 0x10
    ::RPG::GameCore::FiveDimSurfacePoint* BorderL; // 0x18
    ::RPG::GameCore::FiveDimSurfacePoint* BorderR; // 0x20
    ::System::Boolean IsClosedLR; // 0x28
    ::System::Boolean IsMultiDirectional; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::RPG::GameCore::FiveDimSurfacePoint*>* WalkPointsUpToDown; // 0x30
    ::RPG::GameCore::FiveDimSurfacePoint* BorderU; // 0x38
    ::RPG::GameCore::FiveDimSurfacePoint* BorderD; // 0x40
    ::System::Boolean IsClosedUD; // 0x48
    ::System::Boolean IsCylinder; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::RPG::MVector3 CylinderCenter; // 0x4C
    ::System::Single CylinderRadius; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceBakedInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSurfaceBakedInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceBakedInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSURFACEBAKEDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSurfaceBakedInfo) == 0x60, "FiveDimSurfaceBakedInfo size mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, WalkPointsLeftToRight) == 0x10, "FiveDimSurfaceBakedInfo.WalkPointsLeftToRight offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, BorderL) == 0x18, "FiveDimSurfaceBakedInfo.BorderL offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, BorderR) == 0x20, "FiveDimSurfaceBakedInfo.BorderR offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, IsClosedLR) == 0x28, "FiveDimSurfaceBakedInfo.IsClosedLR offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, IsMultiDirectional) == 0x29, "FiveDimSurfaceBakedInfo.IsMultiDirectional offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, WalkPointsUpToDown) == 0x30, "FiveDimSurfaceBakedInfo.WalkPointsUpToDown offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, BorderU) == 0x38, "FiveDimSurfaceBakedInfo.BorderU offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, BorderD) == 0x40, "FiveDimSurfaceBakedInfo.BorderD offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, IsClosedUD) == 0x48, "FiveDimSurfaceBakedInfo.IsClosedUD offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, IsCylinder) == 0x49, "FiveDimSurfaceBakedInfo.IsCylinder offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, CylinderCenter) == 0x4C, "FiveDimSurfaceBakedInfo.CylinderCenter offset mismatch");
static_assert(offsetof(FiveDimSurfaceBakedInfo, CylinderRadius) == 0x58, "FiveDimSurfaceBakedInfo.CylinderRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
