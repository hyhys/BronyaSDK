#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElfRestaurantView.h"

#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE856760)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_GETCURRENTSUPEREVENTVCAMERAVIEW_OFFSET UNITYSDK_OFFSET(0xE8560D0)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETBUILDVCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xE856130)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xE856340)
#define RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAPHASE2ACTIVE_OFFSET UNITYSDK_OFFSET(0xE856550)

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct ElfRestaurantBoardView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80855u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuildVCameraView = 0x68u;
    static constexpr ::std::size_t kField_BuildVCameraView4x3 = 0x70u;
    static constexpr ::std::size_t kField_VCameraView = 0x78u;
    static constexpr ::std::size_t kField_VCameraViewPhase2 = 0x80u;
    static constexpr ::std::size_t kField_VCameraView4x3 = 0x88u;
    static constexpr ::std::size_t kField_VCameraView4x3Phase2 = 0x90u;
    static constexpr ::std::size_t kField_VCameraViewPlatform = 0x98u;
    static constexpr ::std::size_t kField_VCameraViewOrderTable = 0xA0u;
    static constexpr ::std::size_t kField_VCameraViewPhase2ActiveTableCount = 0xA8u;
    static constexpr ::std::size_t kField_VCameraViewPhase2UnlockFacilityIDs = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE856760u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSuperEventVCameraView = 0xE8560D0u;
    static constexpr ::std::uintptr_t kRva_SetBuildVCameraActive = 0xE856130u;
    static constexpr ::std::uintptr_t kRva_SetRestaurantVCameraActive = 0xE856340u;
    static constexpr ::std::uintptr_t kRva_SetRestaurantVCameraPhase2Active = 0xE856550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantBoardView_TypeDefinitionIndex = 80855u;
#pragma pack(push, 1)
class ElfRestaurantBoardView : public ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView {
public:
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* BuildVCameraView; // 0x68
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* BuildVCameraView4x3; // 0x70
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraView; // 0x78
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraViewPhase2; // 0x80
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraView4x3; // 0x88
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraView4x3Phase2; // 0x90
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraViewPlatform; // 0x98
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* VCameraViewOrderTable; // 0xA0
    ::System::Int32 VCameraViewPhase2ActiveTableCount; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::Il2CppArray<::System::UInt32>* VCameraViewPhase2UnlockFacilityIDs; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE856760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSuperEventVCameraView = ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* (*)(void*, ::RPG::GameCore::RestaurantSuperEventType, const ::MethodInfo*);
    struct Hook_GetCurrentSuperEventVCameraView { static constexpr ::std::uintptr_t rva = 0xE8560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSuperEventVCameraView"; using Fn = Fn_GetCurrentSuperEventVCameraView; };
    ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* GetCurrentSuperEventVCameraView(::RPG::GameCore::RestaurantSuperEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_GETCURRENTSUPEREVENTVCAMERAVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantCameraView* (*)(void*, ::RPG::GameCore::RestaurantSuperEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_GETCURRENTSUPEREVENTVCAMERAVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuildVCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBuildVCameraActive { static constexpr ::std::uintptr_t rva = 0xE856130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuildVCameraActive"; using Fn = Fn_SetBuildVCameraActive; };
    ::System::Void SetBuildVCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETBUILDVCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETBUILDVCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRestaurantVCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRestaurantVCameraActive { static constexpr ::std::uintptr_t rva = 0xE856340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRestaurantVCameraActive"; using Fn = Fn_SetRestaurantVCameraActive; };
    ::System::Void SetRestaurantVCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRestaurantVCameraPhase2Active = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRestaurantVCameraPhase2Active { static constexpr ::std::uintptr_t rva = 0xE856550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRestaurantVCameraPhase2Active"; using Fn = Fn_SetRestaurantVCameraPhase2Active; };
    ::System::Void SetRestaurantVCameraPhase2Active(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAPHASE2ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ELFRESTAURANT_ELFRESTAURANTBOARDVIEW_SETRESTAURANTVCAMERAPHASE2ACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantBoardView) == 0xB8, "ElfRestaurantBoardView size mismatch");
static_assert(offsetof(ElfRestaurantBoardView, BuildVCameraView) == 0x68, "ElfRestaurantBoardView.BuildVCameraView offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, BuildVCameraView4x3) == 0x70, "ElfRestaurantBoardView.BuildVCameraView4x3 offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraView) == 0x78, "ElfRestaurantBoardView.VCameraView offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraViewPhase2) == 0x80, "ElfRestaurantBoardView.VCameraViewPhase2 offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraView4x3) == 0x88, "ElfRestaurantBoardView.VCameraView4x3 offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraView4x3Phase2) == 0x90, "ElfRestaurantBoardView.VCameraView4x3Phase2 offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraViewPlatform) == 0x98, "ElfRestaurantBoardView.VCameraViewPlatform offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraViewOrderTable) == 0xA0, "ElfRestaurantBoardView.VCameraViewOrderTable offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraViewPhase2ActiveTableCount) == 0xA8, "ElfRestaurantBoardView.VCameraViewPhase2ActiveTableCount offset mismatch");
static_assert(offsetof(ElfRestaurantBoardView, VCameraViewPhase2UnlockFacilityIDs) == 0xB0, "ElfRestaurantBoardView.VCameraViewPhase2UnlockFacilityIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ElfRestaurant
