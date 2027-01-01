#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FouRotateVoxelSimpleCameraCurveBase.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE89D4F0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_LHFANFKFCIF_OFFSET UNITYSDK_OFFSET(0xE89D270)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_JMFPPJIMHEC_OFFSET UNITYSDK_OFFSET(0xE89D380)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_OBHAJMPIOIM_OFFSET UNITYSDK_OFFSET(0xE89D440)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelZoomCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80429u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZoomStartTime = 0x78u;
    static constexpr ::std::size_t kField_RevertAllRotationDuration = 0x7Cu;
    static constexpr ::std::size_t kField_RevertAllRotateTimes = 0x80u;
    static constexpr ::std::size_t kField_RevertAllRotateSpeed = 0x88u;
    static constexpr ::std::size_t kField_CFKGKLEPEAJ = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89D4F0u;
    static constexpr ::std::uintptr_t kRva_LHFANFKFCIF = 0xE89D270u;
    static constexpr int kSlot_LHFANFKFCIF = 11;
    static constexpr ::std::uintptr_t kRva_JMFPPJIMHEC = 0xE89D380u;
    static constexpr int kSlot_JMFPPJIMHEC = 13;
    static constexpr ::std::uintptr_t kRva_OBHAJMPIOIM = 0xE89D440u;
    static constexpr int kSlot_OBHAJMPIOIM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelZoomCurve_TypeDefinitionIndex = 80429u;
#pragma pack(push, 1)
class FourRotateVoxelZoomCurve : public ::RPG::Client::LittleGame::FourRotateVoxel::FouRotateVoxelSimpleCameraCurveBase {
public:
    ::System::Single ZoomStartTime; // 0x78
    ::System::Single RevertAllRotationDuration; // 0x7C
    ::System::Int32 RevertAllRotateTimes; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* RevertAllRotateSpeed; // 0x88
    ::System::Single CFKGKLEPEAJ; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFANFKFCIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFANFKFCIF { static constexpr ::std::uintptr_t rva = 0xE89D270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LHFANFKFCIF"; using Fn = Fn_LHFANFKFCIF; };
    ::System::Void LHFANFKFCIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_LHFANFKFCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_LHFANFKFCIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHFANFKFCIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JMFPPJIMHEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFPPJIMHEC { static constexpr ::std::uintptr_t rva = 0xE89D380u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JMFPPJIMHEC"; using Fn = Fn_JMFPPJIMHEC; };
    ::System::Void JMFPPJIMHEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_JMFPPJIMHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_JMFPPJIMHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFPPJIMHEC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OBHAJMPIOIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBHAJMPIOIM { static constexpr ::std::uintptr_t rva = 0xE89D440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBHAJMPIOIM"; using Fn = Fn_OBHAJMPIOIM; };
    ::System::Void OBHAJMPIOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_OBHAJMPIOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELZOOMCURVE_OBHAJMPIOIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBHAJMPIOIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelZoomCurve) == 0x98, "FourRotateVoxelZoomCurve size mismatch");
static_assert(offsetof(FourRotateVoxelZoomCurve, ZoomStartTime) == 0x78, "FourRotateVoxelZoomCurve.ZoomStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelZoomCurve, RevertAllRotationDuration) == 0x7C, "FourRotateVoxelZoomCurve.RevertAllRotationDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelZoomCurve, RevertAllRotateTimes) == 0x80, "FourRotateVoxelZoomCurve.RevertAllRotateTimes offset mismatch");
static_assert(offsetof(FourRotateVoxelZoomCurve, RevertAllRotateSpeed) == 0x88, "FourRotateVoxelZoomCurve.RevertAllRotateSpeed offset mismatch");
static_assert(offsetof(FourRotateVoxelZoomCurve, CFKGKLEPEAJ) == 0x90, "FourRotateVoxelZoomCurve.CFKGKLEPEAJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
