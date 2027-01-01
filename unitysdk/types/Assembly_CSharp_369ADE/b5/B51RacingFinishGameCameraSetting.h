#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xD995720)
#define RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_GETDELAYSHOWFINISHPAGESECONDS_OFFSET UNITYSDK_OFFSET(0xD9956D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingFinishGameCameraSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87297u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DelayShowFinishPageSeconds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD995720u;
    static constexpr ::std::uintptr_t kRva_GetDelayShowFinishPageSeconds = 0xD9956D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingFinishGameCameraSetting_TypeDefinitionIndex = 87297u;
#pragma pack(push, 1)
class B51RacingFinishGameCameraSetting : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_DelayShowFinishPageSeconds; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD995720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDelayShowFinishPageSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDelayShowFinishPageSeconds { static constexpr ::std::uintptr_t rva = 0xD9956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelayShowFinishPageSeconds"; using Fn = Fn_GetDelayShowFinishPageSeconds; };
    ::System::Single GetDelayShowFinishPageSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_GETDELAYSHOWFINISHPAGESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGFINISHGAMECAMERASETTING_GETDELAYSHOWFINISHPAGESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingFinishGameCameraSetting) == 0x20, "B51RacingFinishGameCameraSetting size mismatch");
static_assert(offsetof(B51RacingFinishGameCameraSetting, m_DelayShowFinishPageSeconds) == 0x18, "B51RacingFinishGameCameraSetting.m_DelayShowFinishPageSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
