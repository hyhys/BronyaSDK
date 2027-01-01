#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMMFONOLFAE__EEffectorSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CCDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xDB66E40)
#define RPG_CLIENT_CCDIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xDB66960)
#define RPG_CLIENT_CCDIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xDB66A40)
#define RPG_CLIENT_CCDIK_IKRESET_OFFSET UNITYSDK_OFFSET(0xDB66AE0)
#define RPG_CLIENT_CCDIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xDB66B70)
#define RPG_CLIENT_CCDIK_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xDB669F0)

namespace RPG::Client {
namespace offsets {
struct CCDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71520u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKEnabled = 0x18u;
    static constexpr ::std::size_t kField_EffectorTarget = 0x20u;
    static constexpr ::std::size_t kField_EffectorPosition = 0x28u;
    static constexpr ::std::size_t kField_EffectorSpace = 0x34u;
    static constexpr ::std::size_t kField_FadeInTime = 0x38u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x3Cu;
    static constexpr ::std::size_t kField_MaxSolveIterations = 0x40u;
    static constexpr ::std::size_t kField_TipBone = 0x48u;
    static constexpr ::std::size_t kField_SpineBoneNum = 0x50u;
    static constexpr ::std::size_t kField_MOFKDLANDGM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB66E40u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xDB66960u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xDB66A40u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_IKReset = 0xDB66AE0u;
    static constexpr ::std::uintptr_t kRva_Process = 0xDB66B70u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xDB669F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCDIK_TypeDefinitionIndex = 71520u;
#pragma pack(push, 1)
class CCDIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IKEnabled; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* EffectorTarget; // 0x20
    ::UnityEngine::Vector3 EffectorPosition; // 0x28
    ::MMMFONOLFAE__EEffectorSpace EffectorSpace; // 0x34
    ::System::Single FadeInTime; // 0x38
    ::System::Single FadeOutTime; // 0x3C
    ::System::Int32 MaxSolveIterations; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* TipBone; // 0x48
    ::System::Int32 SpineBoneNum; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::MMMFONOLFAE* MOFKDLANDGM; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB66E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xDB66960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xDB66A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IKReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKReset { static constexpr ::std::uintptr_t rva = 0xDB66AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKReset"; using Fn = Fn_IKReset; };
    ::System::Void IKReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_IKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_IKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xDB66B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xDB669F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CCDIK_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CCDIK_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCDIK) == 0x60, "CCDIK size mismatch");
static_assert(offsetof(CCDIK, IKEnabled) == 0x18, "CCDIK.IKEnabled offset mismatch");
static_assert(offsetof(CCDIK, EffectorTarget) == 0x20, "CCDIK.EffectorTarget offset mismatch");
static_assert(offsetof(CCDIK, EffectorPosition) == 0x28, "CCDIK.EffectorPosition offset mismatch");
static_assert(offsetof(CCDIK, EffectorSpace) == 0x34, "CCDIK.EffectorSpace offset mismatch");
static_assert(offsetof(CCDIK, FadeInTime) == 0x38, "CCDIK.FadeInTime offset mismatch");
static_assert(offsetof(CCDIK, FadeOutTime) == 0x3C, "CCDIK.FadeOutTime offset mismatch");
static_assert(offsetof(CCDIK, MaxSolveIterations) == 0x40, "CCDIK.MaxSolveIterations offset mismatch");
static_assert(offsetof(CCDIK, TipBone) == 0x48, "CCDIK.TipBone offset mismatch");
static_assert(offsetof(CCDIK, SpineBoneNum) == 0x50, "CCDIK.SpineBoneNum offset mismatch");
static_assert(offsetof(CCDIK, MOFKDLANDGM) == 0x58, "CCDIK.MOFKDLANDGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
