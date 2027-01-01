#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StateParamTransition_Duration.h"

#define RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0xF556090)
#define RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF555BD0)
#define RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF555D00)
#define RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_LPPIHKNHFGF_OFFSET UNITYSDK_OFFSET(0xF555FC0)

namespace RPG::Client {
namespace offsets {
struct StateParamTransition_Float_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71993u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x20u;
    static constexpr ::std::size_t kField__time = 0x24u;
    static constexpr ::std::size_t kField__startValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF556090u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF555BD0u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF555D00u;
    static constexpr int kSlot_PKADDEPKJFN = 5;
    static constexpr ::std::uintptr_t kRva_LPPIHKNHFGF = 0xF555FC0u;
    static constexpr int kSlot_LPPIHKNHFGF = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateParamTransition_Float_TypeDefinitionIndex = 71993u;
#pragma pack(push, 1)
class StateParamTransition_Float : public ::RPG::Client::StateParamTransition_Duration {
public:
    ::System::Single value; // 0x20
    ::System::Single _time; // 0x24
    ::System::Single _startValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF556090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF555BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF555D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LPPIHKNHFGF = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_LPPIHKNHFGF { static constexpr ::std::uintptr_t rva = 0xF555FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LPPIHKNHFGF"; using Fn = Fn_LPPIHKNHFGF; };
    ::System::Void LPPIHKNHFGF(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_LPPIHKNHFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAMTRANSITION_FLOAT_LPPIHKNHFGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LPPIHKNHFGF(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateParamTransition_Float) == 0x30, "StateParamTransition_Float size mismatch");
static_assert(offsetof(StateParamTransition_Float, value) == 0x20, "StateParamTransition_Float.value offset mismatch");
static_assert(offsetof(StateParamTransition_Float, _time) == 0x24, "StateParamTransition_Float._time offset mismatch");
static_assert(offsetof(StateParamTransition_Float, _startValue) == 0x28, "StateParamTransition_Float._startValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
