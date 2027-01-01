#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_COMMONSKILLPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69E620)
#define RPG_GAMECORE_COMMONSKILLPOOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69E4B0)

namespace RPG::GameCore {
namespace offsets {
struct CommonSkillPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18932u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_SkillList = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69E620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69E4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonSkillPool_TypeDefinitionIndex = 18932u;
#pragma pack(push, 1)
class CommonSkillPool : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::Il2CppArray<::RPG::GameCore::CommonSkill*>* SkillList; // 0x18
    ::ENEIHJJPNPI* DynamicValues; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMMONSKILLPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMMONSKILLPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommonSkillPool**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CommonSkillPool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMMONSKILLPOOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommonSkillPool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMMONSKILLPOOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonSkillPool) == 0x28, "CommonSkillPool size mismatch");
static_assert(offsetof(CommonSkillPool, UniqueName) == 0x10, "CommonSkillPool.UniqueName offset mismatch");
static_assert(offsetof(CommonSkillPool, SkillList) == 0x18, "CommonSkillPool.SkillList offset mismatch");
static_assert(offsetof(CommonSkillPool, DynamicValues) == 0x20, "CommonSkillPool.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
