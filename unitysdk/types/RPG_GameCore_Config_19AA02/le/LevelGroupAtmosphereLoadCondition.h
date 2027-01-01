#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89CA30)
#define RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89C2A0)
#define RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F89C9D0)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupAtmosphereLoadCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89CA30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89C2A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F89C9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupAtmosphereLoadCondition_TypeDefinitionIndex = 17997u;
#pragma pack(push, 1)
class LevelGroupAtmosphereLoadCondition : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F89C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupAtmosphereLoadCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPATMOSPHERELOADCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupAtmosphereLoadCondition) == 0x10, "LevelGroupAtmosphereLoadCondition size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
