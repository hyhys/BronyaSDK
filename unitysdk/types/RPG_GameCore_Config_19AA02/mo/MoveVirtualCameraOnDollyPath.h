#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F982970)
#define RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F982930)
#define RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F982980)

namespace RPG::GameCore {
namespace offsets {
struct MoveVirtualCameraOnDollyPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22947u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_StartPoint = 0x28u;
    static constexpr ::std::size_t kField_EndPoint = 0x2Cu;
    static constexpr ::std::size_t kField_CurveName = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F982970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F982930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F982980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveVirtualCameraOnDollyPath_TypeDefinitionIndex = 22947u;
#pragma pack(push, 1)
class MoveVirtualCameraOnDollyPath : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::Single StartPoint; // 0x28
    ::System::Single EndPoint; // 0x2C
    ::System::String* CurveName; // 0x30
    ::System::Single Duration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F982970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveVirtualCameraOnDollyPath**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F982930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveVirtualCameraOnDollyPath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveVirtualCameraOnDollyPath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveVirtualCameraOnDollyPath*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F982980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveVirtualCameraOnDollyPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveVirtualCameraOnDollyPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEVIRTUALCAMERAONDOLLYPATH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveVirtualCameraOnDollyPath) == 0x40, "MoveVirtualCameraOnDollyPath size mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, AreaName) == 0x18, "MoveVirtualCameraOnDollyPath.AreaName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, AnchorName) == 0x20, "MoveVirtualCameraOnDollyPath.AnchorName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, StartPoint) == 0x28, "MoveVirtualCameraOnDollyPath.StartPoint offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, EndPoint) == 0x2C, "MoveVirtualCameraOnDollyPath.EndPoint offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, CurveName) == 0x30, "MoveVirtualCameraOnDollyPath.CurveName offset mismatch");
static_assert(offsetof(MoveVirtualCameraOnDollyPath, Duration) == 0x38, "MoveVirtualCameraOnDollyPath.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
