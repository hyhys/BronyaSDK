#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURBILLBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7F7C0)
#define RPG_CLIENT_PARKOURBILLBOARD_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE7F0F0)
#define RPG_CLIENT_PARKOURBILLBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE7F200)

namespace RPG::Client {
namespace offsets {
struct ParkourBillboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64416u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinRequireShowDistance = 0x18u;
    static constexpr ::std::size_t kField_MaxRequireShowDistance = 0x1Cu;
    static constexpr ::std::size_t kField_FadeTime = 0x20u;
    static constexpr ::std::size_t kField_MCLEOFJHFCP = 0x24u;
    static constexpr ::std::size_t kField_MLMFIEKIPHG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7F7C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE7F0F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE7F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourBillboard_TypeDefinitionIndex = 64416u;
#pragma pack(push, 1)
class ParkourBillboard : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MinRequireShowDistance; // 0x18
    ::System::Single MaxRequireShowDistance; // 0x1C
    ::System::Single FadeTime; // 0x20
    ::System::Single MCLEOFJHFCP; // 0x24
    ::UnityEngine::CanvasGroup* MLMFIEKIPHG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBILLBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBILLBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE7F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBILLBOARD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBILLBOARD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE7F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBILLBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBILLBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourBillboard) == 0x30, "ParkourBillboard size mismatch");
static_assert(offsetof(ParkourBillboard, MinRequireShowDistance) == 0x18, "ParkourBillboard.MinRequireShowDistance offset mismatch");
static_assert(offsetof(ParkourBillboard, MaxRequireShowDistance) == 0x1C, "ParkourBillboard.MaxRequireShowDistance offset mismatch");
static_assert(offsetof(ParkourBillboard, FadeTime) == 0x20, "ParkourBillboard.FadeTime offset mismatch");
static_assert(offsetof(ParkourBillboard, MCLEOFJHFCP) == 0x24, "ParkourBillboard.MCLEOFJHFCP offset mismatch");
static_assert(offsetof(ParkourBillboard, MLMFIEKIPHG) == 0x28, "ParkourBillboard.MLMFIEKIPHG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
