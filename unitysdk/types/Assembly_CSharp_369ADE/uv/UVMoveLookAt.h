#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UVMOVELOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BC9A0)
#define RPG_CLIENT_UVMOVELOOKAT_SOLVE_OFFSET UNITYSDK_OFFSET(0xF8BC4C0)
#define RPG_CLIENT_UVMOVELOOKAT_RESET_OFFSET UNITYSDK_OFFSET(0xF8BC840)

namespace RPG::Client {
namespace offsets {
struct UVMoveLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowGizmos = 0x18u;
    static constexpr ::std::size_t kField_ShowEyeRange = 0x19u;
    static constexpr ::std::size_t kField_ShowEyeRay = 0x1Au;
    static constexpr ::std::size_t kField_EyeSolvers = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BC9A0u;
    static constexpr ::std::uintptr_t kRva_Solve = 0xF8BC4C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF8BC840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UVMoveLookAt_TypeDefinitionIndex = 73455u;
#pragma pack(push, 1)
class UVMoveLookAt : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean ShowGizmos; // 0x18
    ::System::Boolean ShowEyeRange; // 0x19
    ::System::Boolean ShowEyeRay; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::Il2CppList<::RPG::Client::UVMoveLookAtSolver*>* EyeSolvers; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Solve = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Solve { static constexpr ::std::uintptr_t rva = 0xF8BC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solve"; using Fn = Fn_Solve; };
    ::System::Void Solve(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKAT_SOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKAT_SOLVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF8BC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UVMOVELOOKAT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UVMOVELOOKAT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UVMoveLookAt) == 0x28, "UVMoveLookAt size mismatch");
static_assert(offsetof(UVMoveLookAt, ShowGizmos) == 0x18, "UVMoveLookAt.ShowGizmos offset mismatch");
static_assert(offsetof(UVMoveLookAt, ShowEyeRange) == 0x19, "UVMoveLookAt.ShowEyeRange offset mismatch");
static_assert(offsetof(UVMoveLookAt, ShowEyeRay) == 0x1A, "UVMoveLookAt.ShowEyeRay offset mismatch");
static_assert(offsetof(UVMoveLookAt, EyeSolvers) == 0x20, "UVMoveLookAt.EyeSolvers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
