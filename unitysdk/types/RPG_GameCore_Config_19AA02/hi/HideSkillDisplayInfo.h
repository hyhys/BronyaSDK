#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDESKILLDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F856A80)
#define RPG_GAMECORE_HIDESKILLDISPLAYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F856A50)
#define RPG_GAMECORE_HIDESKILLDISPLAYINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F856A90)

namespace RPG::GameCore {
namespace offsets {
struct HideSkillDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23892u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillNameList = 0x20u;
    static constexpr ::std::size_t kField_Clear = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F856A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F856A50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F856A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideSkillDisplayInfo_TypeDefinitionIndex = 23892u;
#pragma pack(push, 1)
class HideSkillDisplayInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::System::String*>* SkillNameList; // 0x20
    ::System::Boolean Clear; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F856A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDESKILLDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDESKILLDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideSkillDisplayInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F856A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideSkillDisplayInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDESKILLDISPLAYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideSkillDisplayInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDESKILLDISPLAYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideSkillDisplayInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F856A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideSkillDisplayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDESKILLDISPLAYINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideSkillDisplayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDESKILLDISPLAYINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideSkillDisplayInfo) == 0x30, "HideSkillDisplayInfo size mismatch");
static_assert(offsetof(HideSkillDisplayInfo, TargetType) == 0x18, "HideSkillDisplayInfo.TargetType offset mismatch");
static_assert(offsetof(HideSkillDisplayInfo, SkillNameList) == 0x20, "HideSkillDisplayInfo.SkillNameList offset mismatch");
static_assert(offsetof(HideSkillDisplayInfo, Clear) == 0x28, "HideSkillDisplayInfo.Clear offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
