#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceTrapMonoView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F6050)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_UPDATESPEED_OFFSET UNITYSDK_OFFSET(0xE7F5D90)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceTravelatorMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82476u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginalSpeed = 0x68u;
    static constexpr ::std::size_t kField_FromBack = 0x78u;
    static constexpr ::std::size_t kField_FromLeft = 0x80u;
    static constexpr ::std::size_t kField_FromRight = 0x88u;
    static constexpr ::std::size_t kField_m_IsPlayingLastTime = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F6050u;
    static constexpr ::std::uintptr_t kRva_UpdateSpeed = 0xE7F5D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTravelatorMonoView_TypeDefinitionIndex = 82476u;
#pragma pack(push, 1)
class CakeRaceTravelatorMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView {
public:
    ::UnityEngine::Vector4 OriginalSpeed; // 0x68
    ::UnityEngine::Transform* FromBack; // 0x78
    ::UnityEngine::Transform* FromLeft; // 0x80
    ::UnityEngine::Transform* FromRight; // 0x88
    ::System::Boolean m_IsPlayingLastTime; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateSpeed { static constexpr ::std::uintptr_t rva = 0xE7F5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpeed"; using Fn = Fn_UpdateSpeed; };
    ::System::Void UpdateSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_UPDATESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAVELATORMONOVIEW_UPDATESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTravelatorMonoView) == 0x98, "CakeRaceTravelatorMonoView size mismatch");
static_assert(offsetof(CakeRaceTravelatorMonoView, OriginalSpeed) == 0x68, "CakeRaceTravelatorMonoView.OriginalSpeed offset mismatch");
static_assert(offsetof(CakeRaceTravelatorMonoView, FromBack) == 0x78, "CakeRaceTravelatorMonoView.FromBack offset mismatch");
static_assert(offsetof(CakeRaceTravelatorMonoView, FromLeft) == 0x80, "CakeRaceTravelatorMonoView.FromLeft offset mismatch");
static_assert(offsetof(CakeRaceTravelatorMonoView, FromRight) == 0x88, "CakeRaceTravelatorMonoView.FromRight offset mismatch");
static_assert(offsetof(CakeRaceTravelatorMonoView, m_IsPlayingLastTime) == 0x90, "CakeRaceTravelatorMonoView.m_IsPlayingLastTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
