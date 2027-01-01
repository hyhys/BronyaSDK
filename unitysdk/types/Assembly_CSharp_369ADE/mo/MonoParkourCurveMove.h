#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80C60)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEE80790)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0xEE80830)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourCurveMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77527u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Items = 0x18u;
    static constexpr ::std::size_t kField_Curve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80C60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEE80790u;
    static constexpr ::std::uintptr_t kRva_HAOBJNHJFGM = 0xEE80830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourCurveMove_TypeDefinitionIndex = 77527u;
#pragma pack(push, 1)
class MonoParkourCurveMove : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourCurveMoveItem*>* Items; // 0x18
    ::BGCurveExtention* Curve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEE80790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAOBJNHJFGM = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCurveMoveItem*, const ::MethodInfo*);
    struct Hook_HAOBJNHJFGM { static constexpr ::std::uintptr_t rva = 0xEE80830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBJNHJFGM"; using Fn = Fn_HAOBJNHJFGM; };
    ::System::Void HAOBJNHJFGM(::RPG::Client::ParkourGame::MonoParkourCurveMoveItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_HAOBJNHJFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::MonoParkourCurveMoveItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVE_HAOBJNHJFGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourCurveMove) == 0x28, "MonoParkourCurveMove size mismatch");
static_assert(offsetof(MonoParkourCurveMove, Items) == 0x18, "MonoParkourCurveMove.Items offset mismatch");
static_assert(offsetof(MonoParkourCurveMove, Curve) == 0x20, "MonoParkourCurveMove.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
