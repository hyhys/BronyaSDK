#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F26A0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_FINISH_OFFSET UNITYSDK_OFFSET(0xE7F24A0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE7F2690)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCameraMonoView__MoveCameraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82462u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cart = 0x10u;
    static constexpr ::std::size_t kField_Camera = 0x18u;
    static constexpr ::std::size_t kField_SpeedCurve = 0x20u;
    static constexpr ::std::size_t kField_FinishTime = 0x28u;
    static constexpr ::std::size_t kField_m_initSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_NeedKeep = 0x30u;
    static constexpr ::std::size_t kField_m_isFinish = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F26A0u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE7F24A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE7F2690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCameraMonoView__MoveCameraInfo_TypeDefinitionIndex = 82462u;
#pragma pack(push, 1)
class CakeRaceCameraMonoView__MoveCameraInfo : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineDollyCart* Cart; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x18
    ::UnityEngine::AnimationCurve* SpeedCurve; // 0x20
    ::System::Single FinishTime; // 0x28
    ::System::Single m_initSpeed; // 0x2C
    ::System::Boolean NeedKeep; // 0x30
    ::System::Boolean m_isFinish; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE7F24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE7F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECAMERAMONOVIEW_MOVECAMERAINFO_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCameraMonoView__MoveCameraInfo) == 0x38, "CakeRaceCameraMonoView__MoveCameraInfo size mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, Cart) == 0x10, "CakeRaceCameraMonoView__MoveCameraInfo.Cart offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, Camera) == 0x18, "CakeRaceCameraMonoView__MoveCameraInfo.Camera offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, SpeedCurve) == 0x20, "CakeRaceCameraMonoView__MoveCameraInfo.SpeedCurve offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, FinishTime) == 0x28, "CakeRaceCameraMonoView__MoveCameraInfo.FinishTime offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, m_initSpeed) == 0x2C, "CakeRaceCameraMonoView__MoveCameraInfo.m_initSpeed offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, NeedKeep) == 0x30, "CakeRaceCameraMonoView__MoveCameraInfo.NeedKeep offset mismatch");
static_assert(offsetof(CakeRaceCameraMonoView__MoveCameraInfo, m_isFinish) == 0x31, "CakeRaceCameraMonoView__MoveCameraInfo.m_isFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
