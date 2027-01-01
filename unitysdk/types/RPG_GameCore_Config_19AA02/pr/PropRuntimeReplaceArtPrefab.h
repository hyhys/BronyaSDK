#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA43F90)
#define RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA43F40)
#define RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA43FC0)

namespace RPG::GameCore {
namespace offsets {
struct PropRuntimeReplaceArtPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23220u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Index = 0x20u;
    static constexpr ::std::size_t kField_IsSyncLoad = 0x28u;
    static constexpr ::std::size_t kField_ResetAnimator = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA43F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA43F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA43FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropRuntimeReplaceArtPrefab_TypeDefinitionIndex = 23220u;
#pragma pack(push, 1)
class PropRuntimeReplaceArtPrefab : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* Index; // 0x20
    ::System::Boolean IsSyncLoad; // 0x28
    ::System::Boolean ResetAnimator; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA43F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRuntimeReplaceArtPrefab**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA43F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRuntimeReplaceArtPrefab** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRuntimeReplaceArtPrefab**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRuntimeReplaceArtPrefab*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA43FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRuntimeReplaceArtPrefab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRuntimeReplaceArtPrefab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPRUNTIMEREPLACEARTPREFAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropRuntimeReplaceArtPrefab) == 0x30, "PropRuntimeReplaceArtPrefab size mismatch");
static_assert(offsetof(PropRuntimeReplaceArtPrefab, TargetType) == 0x18, "PropRuntimeReplaceArtPrefab.TargetType offset mismatch");
static_assert(offsetof(PropRuntimeReplaceArtPrefab, Index) == 0x20, "PropRuntimeReplaceArtPrefab.Index offset mismatch");
static_assert(offsetof(PropRuntimeReplaceArtPrefab, IsSyncLoad) == 0x28, "PropRuntimeReplaceArtPrefab.IsSyncLoad offset mismatch");
static_assert(offsetof(PropRuntimeReplaceArtPrefab, ResetAnimator) == 0x29, "PropRuntimeReplaceArtPrefab.ResetAnimator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
