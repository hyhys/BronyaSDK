#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB70CE0)
#define RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB70B20)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorDefaultValueConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71663u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_DefaultValues = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB70CE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB70B20u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorDefaultValueConfigure_TypeDefinitionIndex = 71663u;
#pragma pack(push, 1)
class MonoAnimatorDefaultValueConfigure : public ::UnityEngine::MonoBehaviour {
public:
    using EDefaultValueFlag = ::RPG::Client::MonoAnimatorDefaultValueConfigure__EDefaultValueFlag;
    using DefaultValueConfigure = ::RPG::Client::MonoAnimatorDefaultValueConfigure__DefaultValueConfigure;
    ::UnityEngine::Animator* Animator; // 0x18
    ::Il2CppArray<::RPG::Client::MonoAnimatorDefaultValueConfigure__DefaultValueConfigure>* DefaultValues; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB70CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB70B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORDEFAULTVALUECONFIGURE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorDefaultValueConfigure) == 0x28, "MonoAnimatorDefaultValueConfigure size mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure, Animator) == 0x18, "MonoAnimatorDefaultValueConfigure.Animator offset mismatch");
static_assert(offsetof(MonoAnimatorDefaultValueConfigure, DefaultValues) == 0x20, "MonoAnimatorDefaultValueConfigure.DefaultValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
