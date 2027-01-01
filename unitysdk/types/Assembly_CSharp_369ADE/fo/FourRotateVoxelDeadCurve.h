#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FouRotateVoxelSimpleCameraCurveBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE88D750)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_STARTCURVE_OFFSET UNITYSDK_OFFSET(0xE88D3D0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_LHFANFKFCIF_OFFSET UNITYSDK_OFFSET(0xE88D4E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_OBHAJMPIOIM_OFFSET UNITYSDK_OFFSET(0xE88D570)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_JMFPPJIMHEC_OFFSET UNITYSDK_OFFSET(0xE88D5D0)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelDeadCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80415u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DelayStartTime = 0x78u;
    static constexpr ::std::size_t kField_BlendToPlayerDuration = 0x7Cu;
    static constexpr ::std::size_t kField_BlendToPlayerCurve = 0x80u;
    static constexpr ::std::size_t kField_EDPKNBLEGOD = 0x88u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x90u;
    static constexpr ::std::size_t kField_BCMDOLAFMHI = 0x98u;
    static constexpr ::std::size_t kField_KMMDODFNJFM = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE88D750u;
    static constexpr ::std::uintptr_t kRva_StartCurve = 0xE88D3D0u;
    static constexpr ::std::uintptr_t kRva_LHFANFKFCIF = 0xE88D4E0u;
    static constexpr int kSlot_LHFANFKFCIF = 11;
    static constexpr ::std::uintptr_t kRva_OBHAJMPIOIM = 0xE88D570u;
    static constexpr int kSlot_OBHAJMPIOIM = 12;
    static constexpr ::std::uintptr_t kRva_JMFPPJIMHEC = 0xE88D5D0u;
    static constexpr int kSlot_JMFPPJIMHEC = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelDeadCurve_TypeDefinitionIndex = 80415u;
#pragma pack(push, 1)
class FourRotateVoxelDeadCurve : public ::RPG::Client::LittleGame::FourRotateVoxel::FouRotateVoxelSimpleCameraCurveBase {
public:
    ::System::Single DelayStartTime; // 0x78
    ::System::Single BlendToPlayerDuration; // 0x7C
    ::UnityEngine::AnimationCurve* BlendToPlayerCurve; // 0x80
    ::Cinemachine::CinemachineVirtualCamera* EDPKNBLEGOD; // 0x88
    ::System::Action* BJLJAHMLKIO; // 0x90
    ::UnityEngine::Vector3 BCMDOLAFMHI; // 0x98
    ::UnityEngine::Vector3 KMMDODFNJFM; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE88D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCurve = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartCurve { static constexpr ::std::uintptr_t rva = 0xE88D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCurve"; using Fn = Fn_StartCurve; };
    ::System::Void StartCurve(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, ::PIJMKBDHLBH* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_STARTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_STARTCURVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LHFANFKFCIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFANFKFCIF { static constexpr ::std::uintptr_t rva = 0xE88D4E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LHFANFKFCIF"; using Fn = Fn_LHFANFKFCIF; };
    ::System::Void LHFANFKFCIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_LHFANFKFCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_LHFANFKFCIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHFANFKFCIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OBHAJMPIOIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBHAJMPIOIM { static constexpr ::std::uintptr_t rva = 0xE88D570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBHAJMPIOIM"; using Fn = Fn_OBHAJMPIOIM; };
    ::System::Void OBHAJMPIOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_OBHAJMPIOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_OBHAJMPIOIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBHAJMPIOIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JMFPPJIMHEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFPPJIMHEC { static constexpr ::std::uintptr_t rva = 0xE88D5D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JMFPPJIMHEC"; using Fn = Fn_JMFPPJIMHEC; };
    ::System::Void JMFPPJIMHEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_JMFPPJIMHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELDEADCURVE_JMFPPJIMHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFPPJIMHEC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelDeadCurve) == 0xB0, "FourRotateVoxelDeadCurve size mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, DelayStartTime) == 0x78, "FourRotateVoxelDeadCurve.DelayStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, BlendToPlayerDuration) == 0x7C, "FourRotateVoxelDeadCurve.BlendToPlayerDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, BlendToPlayerCurve) == 0x80, "FourRotateVoxelDeadCurve.BlendToPlayerCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, EDPKNBLEGOD) == 0x88, "FourRotateVoxelDeadCurve.EDPKNBLEGOD offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, BJLJAHMLKIO) == 0x90, "FourRotateVoxelDeadCurve.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, BCMDOLAFMHI) == 0x98, "FourRotateVoxelDeadCurve.BCMDOLAFMHI offset mismatch");
static_assert(offsetof(FourRotateVoxelDeadCurve, KMMDODFNJFM) == 0xA4, "FourRotateVoxelDeadCurve.KMMDODFNJFM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
