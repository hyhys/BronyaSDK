#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FORMATIONZOFFSETLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78BCB0)
#define RPG_GAMECORE_FORMATIONZOFFSETLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78BBC0)

namespace RPG::GameCore {
namespace offsets {
struct FormationZOffsetList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17176u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamZOffset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78BCB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormationZOffsetList_TypeDefinitionIndex = 17176u;
#pragma pack(push, 1)
class FormationZOffsetList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FormationZOffsetParams*>* TeamZOffset; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATIONZOFFSETLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATIONZOFFSETLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationZOffsetList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FormationZOffsetList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATIONZOFFSETLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationZOffsetList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATIONZOFFSETLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormationZOffsetList) == 0x18, "FormationZOffsetList size mismatch");
static_assert(offsetof(FormationZOffsetList, TeamZOffset) == 0x10, "FormationZOffsetList.TeamZOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
