#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CLONEWEAKNESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F696C30)
#define RPG_GAMECORE_CLONEWEAKNESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F696BF0)
#define RPG_GAMECORE_CLONEWEAKNESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F696C40)

namespace RPG::GameCore {
namespace offsets {
struct CloneWeakness_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24154u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_KeepProtected = 0x28u;
    static constexpr ::std::size_t kField_KeepSecret = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F696C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F696BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F696C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloneWeakness_TypeDefinitionIndex = 24154u;
#pragma pack(push, 1)
class CloneWeakness : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean KeepProtected; // 0x28
    ::System::Boolean KeepSecret; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F696C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLONEWEAKNESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLONEWEAKNESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloneWeakness**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F696BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloneWeakness** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLONEWEAKNESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloneWeakness**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLONEWEAKNESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloneWeakness*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F696C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloneWeakness* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLONEWEAKNESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloneWeakness*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLONEWEAKNESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloneWeakness) == 0x30, "CloneWeakness size mismatch");
static_assert(offsetof(CloneWeakness, SourceType) == 0x18, "CloneWeakness.SourceType offset mismatch");
static_assert(offsetof(CloneWeakness, TargetType) == 0x20, "CloneWeakness.TargetType offset mismatch");
static_assert(offsetof(CloneWeakness, KeepProtected) == 0x28, "CloneWeakness.KeepProtected offset mismatch");
static_assert(offsetof(CloneWeakness, KeepSecret) == 0x29, "CloneWeakness.KeepSecret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
