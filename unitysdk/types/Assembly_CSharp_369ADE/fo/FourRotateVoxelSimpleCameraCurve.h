#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FouRotateVoxelSimpleCameraCurveBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE89B9B0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_RESETBYINITIALCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xE89B4B0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_GET_CURRCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xE89B650)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_JMFPPJIMHEC_OFFSET UNITYSDK_OFFSET(0xE89B760)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelSimpleCameraCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80428u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Height = 0x78u;
    static constexpr ::std::size_t kField_Radius = 0x7Cu;
    static constexpr ::std::size_t kField_CircleTimes = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89B9B0u;
    static constexpr ::std::uintptr_t kRva_ResetByInitialCameraPosition = 0xE89B4B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrCameraPosition = 0xE89B650u;
    static constexpr int kSlot_get_CurrCameraPosition = 10;
    static constexpr ::std::uintptr_t kRva_JMFPPJIMHEC = 0xE89B760u;
    static constexpr int kSlot_JMFPPJIMHEC = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelSimpleCameraCurve_TypeDefinitionIndex = 80428u;
#pragma pack(push, 1)
class FourRotateVoxelSimpleCameraCurve : public ::RPG::Client::LittleGame::FourRotateVoxel::FouRotateVoxelSimpleCameraCurveBase {
public:
    ::System::Single Height; // 0x78
    ::System::Single Radius; // 0x7C
    ::System::Single CircleTimes; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetByInitialCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResetByInitialCameraPosition { static constexpr ::std::uintptr_t rva = 0xE89B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetByInitialCameraPosition"; using Fn = Fn_ResetByInitialCameraPosition; };
    ::System::Void ResetByInitialCameraPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_RESETBYINITIALCAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_RESETBYINITIALCAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrCameraPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrCameraPosition { static constexpr ::std::uintptr_t rva = 0xE89B650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurrCameraPosition"; using Fn = Fn_get_CurrCameraPosition; };
    ::UnityEngine::Vector3 get_CurrCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_GET_CURRCAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_GET_CURRCAMERAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_CurrCameraPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JMFPPJIMHEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFPPJIMHEC { static constexpr ::std::uintptr_t rva = 0xE89B760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JMFPPJIMHEC"; using Fn = Fn_JMFPPJIMHEC; };
    ::System::Void JMFPPJIMHEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_JMFPPJIMHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSIMPLECAMERACURVE_JMFPPJIMHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFPPJIMHEC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelSimpleCameraCurve) == 0x88, "FourRotateVoxelSimpleCameraCurve size mismatch");
static_assert(offsetof(FourRotateVoxelSimpleCameraCurve, Height) == 0x78, "FourRotateVoxelSimpleCameraCurve.Height offset mismatch");
static_assert(offsetof(FourRotateVoxelSimpleCameraCurve, Radius) == 0x7C, "FourRotateVoxelSimpleCameraCurve.Radius offset mismatch");
static_assert(offsetof(FourRotateVoxelSimpleCameraCurve, CircleTimes) == 0x80, "FourRotateVoxelSimpleCameraCurve.CircleTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
