#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_CTOR_OFFSET UNITYSDK_OFFSET(0xF338E10)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_TICK_OFFSET UNITYSDK_OFFSET(0xF338520)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xF338AC0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xF338B70)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF338CD0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AIFJDPEHCPC_OFFSET UNITYSDK_OFFSET(0xF338850)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PNINDAJJEGP_OFFSET UNITYSDK_OFFSET(0xF338C60)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PCAFELOCKJH_OFFSET UNITYSDK_OFFSET(0xF338DC0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashCameraShake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79415u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraShakes = 0x18u;
    static constexpr ::std::size_t kField_Camera = 0x20u;
    static constexpr ::std::size_t kField_editorUpdate = 0x28u;
    static constexpr ::std::size_t kField_OBIEPHKGFAD = 0x30u;
    static constexpr ::std::size_t kField_EFMPDHDGAPC = 0x38u;
    static constexpr ::std::size_t kField_JFELLAPNGGJ = 0x40u;
    static constexpr ::std::size_t kField_KOAIOCGABOF = 0x48u;
    static constexpr ::std::size_t kField_NMFFDDKMFAO = 0x50u;
    static constexpr ::std::size_t kField_CIHPIBADLCD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF338E10u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF338520u;
    static constexpr ::std::uintptr_t kRva_StartShake = 0xF338AC0u;
    static constexpr ::std::uintptr_t kRva_StopShake = 0xF338B70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF338CD0u;
    static constexpr ::std::uintptr_t kRva_AIFJDPEHCPC = 0xF338850u;
    static constexpr ::std::uintptr_t kRva_PNINDAJJEGP = 0xF338C60u;
    static constexpr ::std::uintptr_t kRva_PCAFELOCKJH = 0xF338DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashCameraShake_TypeDefinitionIndex = 79415u;
#pragma pack(push, 1)
class MonoRoadRashCameraShake : public ::UnityEngine::MonoBehaviour {
public:
    using RoadRashCameraShake = ::RPG::Client::RoadRash::MonoRoadRashCameraShake__RoadRashCameraShake;
    ::Il2CppList<::RPG::Client::RoadRash::MonoRoadRashCameraShake__RoadRashCameraShake>* CameraShakes; // 0x18
    ::Cinemachine::CinemachineFreeLook* Camera; // 0x20
    ::System::Boolean editorUpdate; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Cinemachine::CinemachineBasicMultiChannelPerlin* OBIEPHKGFAD; // 0x30
    ::Il2CppDictionary<::System::Int32, ::System::Single>* EFMPDHDGAPC; // 0x38
    ::System::Int32 JFELLAPNGGJ; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::System::Int32>* KOAIOCGABOF; // 0x48
    ::Il2CppList<::Il2CppObject*>* NMFFDDKMFAO; // 0x50
    ::System::Int32 CIHPIBADLCD; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF338E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF338520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartShake = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartShake { static constexpr ::std::uintptr_t rva = 0xF338AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartShake"; using Fn = Fn_StartShake; };
    ::System::Void StartShake(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STARTSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STARTSHAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopShake { static constexpr ::std::uintptr_t rva = 0xF338B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopShake"; using Fn = Fn_StopShake; };
    ::System::Void StopShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STOPSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_STOPSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF338CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIFJDPEHCPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIFJDPEHCPC { static constexpr ::std::uintptr_t rva = 0xF338850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFJDPEHCPC"; using Fn = Fn_AIFJDPEHCPC; };
    ::System::Void AIFJDPEHCPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AIFJDPEHCPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_AIFJDPEHCPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNINDAJJEGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNINDAJJEGP { static constexpr ::std::uintptr_t rva = 0xF338C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNINDAJJEGP"; using Fn = Fn_PNINDAJJEGP; };
    ::System::Void PNINDAJJEGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PNINDAJJEGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PNINDAJJEGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCAFELOCKJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCAFELOCKJH { static constexpr ::std::uintptr_t rva = 0xF338DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAFELOCKJH"; using Fn = Fn_PCAFELOCKJH; };
    ::System::Void PCAFELOCKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PCAFELOCKJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASHAKE_PCAFELOCKJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashCameraShake) == 0x60, "MonoRoadRashCameraShake size mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, CameraShakes) == 0x18, "MonoRoadRashCameraShake.CameraShakes offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, Camera) == 0x20, "MonoRoadRashCameraShake.Camera offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, editorUpdate) == 0x28, "MonoRoadRashCameraShake.editorUpdate offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, OBIEPHKGFAD) == 0x30, "MonoRoadRashCameraShake.OBIEPHKGFAD offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, EFMPDHDGAPC) == 0x38, "MonoRoadRashCameraShake.EFMPDHDGAPC offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, JFELLAPNGGJ) == 0x40, "MonoRoadRashCameraShake.JFELLAPNGGJ offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, KOAIOCGABOF) == 0x48, "MonoRoadRashCameraShake.KOAIOCGABOF offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, NMFFDDKMFAO) == 0x50, "MonoRoadRashCameraShake.NMFFDDKMFAO offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake, CIHPIBADLCD) == 0x58, "MonoRoadRashCameraShake.CIHPIBADLCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
