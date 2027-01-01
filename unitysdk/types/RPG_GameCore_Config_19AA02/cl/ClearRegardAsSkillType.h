#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CLEARREGARDASSKILLTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F675A20)
#define RPG_GAMECORE_CLEARREGARDASSKILLTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6759F0)
#define RPG_GAMECORE_CLEARREGARDASSKILLTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F675A30)

namespace RPG::GameCore {
namespace offsets {
struct ClearRegardAsSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OriginalSkillType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F675A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6759F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F675A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClearRegardAsSkillType_TypeDefinitionIndex = 24773u;
#pragma pack(push, 1)
class ClearRegardAsSkillType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::SkillType OriginalSkillType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F675A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLEARREGARDASSKILLTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLEARREGARDASSKILLTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClearRegardAsSkillType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6759F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClearRegardAsSkillType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLEARREGARDASSKILLTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClearRegardAsSkillType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLEARREGARDASSKILLTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClearRegardAsSkillType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F675A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClearRegardAsSkillType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLEARREGARDASSKILLTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClearRegardAsSkillType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLEARREGARDASSKILLTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClearRegardAsSkillType) == 0x28, "ClearRegardAsSkillType size mismatch");
static_assert(offsetof(ClearRegardAsSkillType, TargetType) == 0x18, "ClearRegardAsSkillType.TargetType offset mismatch");
static_assert(offsetof(ClearRegardAsSkillType, OriginalSkillType) == 0x20, "ClearRegardAsSkillType.OriginalSkillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
