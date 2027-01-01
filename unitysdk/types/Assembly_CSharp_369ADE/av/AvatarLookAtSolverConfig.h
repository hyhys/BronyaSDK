#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LookAtSolverConfigBase.h"

#define RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD9519F0)
#define RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xD950C80)
#define RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETSOLVER_OFFSET UNITYSDK_OFFSET(0xD950CC0)

namespace RPG::Client {
namespace offsets {
struct AvatarLookAtSolverConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71518u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_Solver = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9519F0u;
    static constexpr ::std::uintptr_t kRva_GetUniqueName = 0xD950C80u;
    static constexpr int kSlot_GetUniqueName = 4;
    static constexpr ::std::uintptr_t kRva_GetSolver = 0xD950CC0u;
    static constexpr int kSlot_GetSolver = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarLookAtSolverConfig_TypeDefinitionIndex = 71518u;
#pragma pack(push, 1)
class AvatarLookAtSolverConfig : public ::RPG::Client::LookAtSolverConfigBase {
public:
    ::System::String* UniqueName; // 0x18
    ::RPG::Client::LookAtSolver* Solver; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueName { static constexpr ::std::uintptr_t rva = 0xD950C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetUniqueName"; using Fn = Fn_GetUniqueName; };
    ::System::String* GetUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUniqueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSolver = ::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSolver { static constexpr ::std::uintptr_t rva = 0xD950CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetSolver"; using Fn = Fn_GetSolver; };
    ::RPG::Client::LookAtSolver* GetSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtSolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARLOOKATSOLVERCONFIG_GETSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LookAtSolver* CallVirtual_GetSolver() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LookAtSolver*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarLookAtSolverConfig) == 0x28, "AvatarLookAtSolverConfig size mismatch");
static_assert(offsetof(AvatarLookAtSolverConfig, UniqueName) == 0x18, "AvatarLookAtSolverConfig.UniqueName offset mismatch");
static_assert(offsetof(AvatarLookAtSolverConfig, Solver) == 0x20, "AvatarLookAtSolverConfig.Solver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
