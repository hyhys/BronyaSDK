#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FABRIK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHARACTERHEADPULLBACKIK_CTOR_OFFSET UNITYSDK_OFFSET(0xDC6CB20)
#define RPG_CLIENT_CHARACTERHEADPULLBACKIK_PROCESSIK_OFFSET UNITYSDK_OFFSET(0xDC6C4C0)

namespace RPG::Client {
namespace offsets {
struct CharacterHeadPullBackIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71531u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LerpSpeed = 0x60u;
    static constexpr ::std::size_t kField_RunPullBackTransform = 0x68u;
    static constexpr ::std::size_t kField_FastRunPullBackTransform = 0x70u;
    static constexpr ::std::size_t kField_FPILBEAAACE = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC6CB20u;
    static constexpr ::std::uintptr_t kRva_ProcessIK = 0xDC6C4C0u;
    static constexpr int kSlot_ProcessIK = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterHeadPullBackIK_TypeDefinitionIndex = 71531u;
#pragma pack(push, 1)
class CharacterHeadPullBackIK : public ::RPG::Client::FABRIK {
public:
    ::System::Single LerpSpeed; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::Transform* RunPullBackTransform; // 0x68
    ::UnityEngine::Transform* FastRunPullBackTransform; // 0x70
    ::UnityEngine::Vector3 FPILBEAAACE; // 0x78
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC6CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERHEADPULLBACKIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERHEADPULLBACKIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessIK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessIK { static constexpr ::std::uintptr_t rva = 0xDC6C4C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ProcessIK"; using Fn = Fn_ProcessIK; };
    ::System::Void ProcessIK(::RPG::GameCore::CharacterMotionFlag a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERHEADPULLBACKIK_PROCESSIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERHEADPULLBACKIK_PROCESSIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessIK(::RPG::GameCore::CharacterMotionFlag a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterHeadPullBackIK) == 0x88, "CharacterHeadPullBackIK size mismatch");
static_assert(offsetof(CharacterHeadPullBackIK, LerpSpeed) == 0x60, "CharacterHeadPullBackIK.LerpSpeed offset mismatch");
static_assert(offsetof(CharacterHeadPullBackIK, RunPullBackTransform) == 0x68, "CharacterHeadPullBackIK.RunPullBackTransform offset mismatch");
static_assert(offsetof(CharacterHeadPullBackIK, FastRunPullBackTransform) == 0x70, "CharacterHeadPullBackIK.FastRunPullBackTransform offset mismatch");
static_assert(offsetof(CharacterHeadPullBackIK, FPILBEAAACE) == 0x78, "CharacterHeadPullBackIK.FPILBEAAACE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
