#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA400C0)
#define RPG_GAMECORE_PROPMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA40070)
#define RPG_GAMECORE_PROPMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA400F0)

namespace RPG::GameCore {
namespace offsets {
struct PropMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23003u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_RelativePath = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_DeltaPosition = 0x34u;
    static constexpr ::std::size_t kField_DeltaRotation = 0x40u;
    static constexpr ::std::size_t kField_TargetType = 0x50u;
    static constexpr ::std::size_t kField_IsLocalMove = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA400C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA40070u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA400F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropMove_TypeDefinitionIndex = 23003u;
#pragma pack(push, 1)
class PropMove : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueName; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::String* RelativePath; // 0x28
    ::System::Single Duration; // 0x30
    ::RPG::MVector3 DeltaPosition; // 0x34
    ::RPG::MVector3 DeltaRotation; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x50
    ::System::Boolean IsLocalMove; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA40070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropMove) == 0x60, "PropMove size mismatch");
static_assert(offsetof(PropMove, UniqueName) == 0x18, "PropMove.UniqueName offset mismatch");
static_assert(offsetof(PropMove, ID) == 0x20, "PropMove.ID offset mismatch");
static_assert(offsetof(PropMove, GroupID) == 0x24, "PropMove.GroupID offset mismatch");
static_assert(offsetof(PropMove, RelativePath) == 0x28, "PropMove.RelativePath offset mismatch");
static_assert(offsetof(PropMove, Duration) == 0x30, "PropMove.Duration offset mismatch");
static_assert(offsetof(PropMove, DeltaPosition) == 0x34, "PropMove.DeltaPosition offset mismatch");
static_assert(offsetof(PropMove, DeltaRotation) == 0x40, "PropMove.DeltaRotation offset mismatch");
static_assert(offsetof(PropMove, TargetType) == 0x50, "PropMove.TargetType offset mismatch");
static_assert(offsetof(PropMove, IsLocalMove) == 0x58, "PropMove.IsLocalMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
