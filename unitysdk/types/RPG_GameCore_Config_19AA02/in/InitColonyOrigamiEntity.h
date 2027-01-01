#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INITCOLONYORIGAMIENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F874C60)
#define RPG_GAMECORE_INITCOLONYORIGAMIENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F874C30)
#define RPG_GAMECORE_INITCOLONYORIGAMIENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F874C70)

namespace RPG::GameCore {
namespace offsets {
struct InitColonyOrigamiEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColonyID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F874C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F874C30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F874C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitColonyOrigamiEntity_TypeDefinitionIndex = 22163u;
#pragma pack(push, 1)
class InitColonyOrigamiEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ColonyID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F874C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITCOLONYORIGAMIENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITCOLONYORIGAMIENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitColonyOrigamiEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F874C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitColonyOrigamiEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITCOLONYORIGAMIENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitColonyOrigamiEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITCOLONYORIGAMIENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitColonyOrigamiEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F874C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitColonyOrigamiEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITCOLONYORIGAMIENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitColonyOrigamiEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITCOLONYORIGAMIENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitColonyOrigamiEntity) == 0x20, "InitColonyOrigamiEntity size mismatch");
static_assert(offsetof(InitColonyOrigamiEntity, ColonyID) == 0x18, "InitColonyOrigamiEntity.ColonyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
