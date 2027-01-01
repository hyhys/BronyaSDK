#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE886020)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_START_OFFSET UNITYSDK_OFFSET(0xE8858F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_FFJOPNAEDNO_OFFSET UNITYSDK_OFFSET(0xE885BD0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_IDHCMAKALIC_OFFSET UNITYSDK_OFFSET(0xE885C40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_KAGCLAMCGAM_OFFSET UNITYSDK_OFFSET(0xE885CE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE885D40)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimCameraPCInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80813u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOOCACELEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE886020u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE8858F0u;
    static constexpr ::std::uintptr_t kRva_FFJOPNAEDNO = 0xE885BD0u;
    static constexpr ::std::uintptr_t kRva_IDHCMAKALIC = 0xE885C40u;
    static constexpr ::std::uintptr_t kRva_KAGCLAMCGAM = 0xE885CE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE885D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimCameraPCInput_TypeDefinitionIndex = 80813u;
#pragma pack(push, 1)
class MonoFiveDimCameraPCInput : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean MBOOCACELEJ; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE886020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE8858F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJOPNAEDNO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FFJOPNAEDNO { static constexpr ::std::uintptr_t rva = 0xE885BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJOPNAEDNO"; using Fn = Fn_FFJOPNAEDNO; };
    ::System::Void FFJOPNAEDNO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_FFJOPNAEDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_FFJOPNAEDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDHCMAKALIC = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_IDHCMAKALIC { static constexpr ::std::uintptr_t rva = 0xE885C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHCMAKALIC"; using Fn = Fn_IDHCMAKALIC; };
    ::System::Void IDHCMAKALIC(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_IDHCMAKALIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_IDHCMAKALIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAGCLAMCGAM = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_KAGCLAMCGAM { static constexpr ::std::uintptr_t rva = 0xE885CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGCLAMCGAM"; using Fn = Fn_KAGCLAMCGAM; };
    ::System::Void KAGCLAMCGAM(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_KAGCLAMCGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_KAGCLAMCGAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE885D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAPCINPUT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimCameraPCInput) == 0x20, "MonoFiveDimCameraPCInput size mismatch");
static_assert(offsetof(MonoFiveDimCameraPCInput, MBOOCACELEJ) == 0x18, "MonoFiveDimCameraPCInput.MBOOCACELEJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
