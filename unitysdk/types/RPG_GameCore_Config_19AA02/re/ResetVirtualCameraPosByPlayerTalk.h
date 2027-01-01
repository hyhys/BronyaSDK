#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7C990)
#define RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7C960)
#define RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA7C9A0)

namespace RPG::GameCore {
namespace offsets {
struct ResetVirtualCameraPosByPlayerTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24842u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_CameraAnchorName = 0x20u;
    static constexpr ::std::size_t kField_PlayerAnchorName = 0x28u;
    static constexpr ::std::size_t kField_NPCAnchorName = 0x30u;
    static constexpr ::std::size_t kField_RealPlayerUniqueName = 0x38u;
    static constexpr ::std::size_t kField_RealNPCUniqueName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7C990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7C960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA7C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResetVirtualCameraPosByPlayerTalk_TypeDefinitionIndex = 24842u;
#pragma pack(push, 1)
class ResetVirtualCameraPosByPlayerTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaName; // 0x18
    ::System::String* CameraAnchorName; // 0x20
    ::System::String* PlayerAnchorName; // 0x28
    ::System::String* NPCAnchorName; // 0x30
    ::System::String* RealPlayerUniqueName; // 0x38
    ::System::String* RealNPCUniqueName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA7C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetVirtualCameraPosByPlayerTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETVIRTUALCAMERAPOSBYPLAYERTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResetVirtualCameraPosByPlayerTalk) == 0x48, "ResetVirtualCameraPosByPlayerTalk size mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, AreaName) == 0x18, "ResetVirtualCameraPosByPlayerTalk.AreaName offset mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, CameraAnchorName) == 0x20, "ResetVirtualCameraPosByPlayerTalk.CameraAnchorName offset mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, PlayerAnchorName) == 0x28, "ResetVirtualCameraPosByPlayerTalk.PlayerAnchorName offset mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, NPCAnchorName) == 0x30, "ResetVirtualCameraPosByPlayerTalk.NPCAnchorName offset mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, RealPlayerUniqueName) == 0x38, "ResetVirtualCameraPosByPlayerTalk.RealPlayerUniqueName offset mismatch");
static_assert(offsetof(ResetVirtualCameraPosByPlayerTalk, RealNPCUniqueName) == 0x40, "ResetVirtualCameraPosByPlayerTalk.RealNPCUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
