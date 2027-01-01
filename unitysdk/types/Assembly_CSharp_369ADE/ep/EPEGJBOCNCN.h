#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define EPEGJBOCNCN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBA960)

namespace offsets {
struct EPEGJBOCNCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85288u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIGMOFHJCOG = 0x10u;
    static constexpr ::std::size_t kField_GCAFBMIADCL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBA960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPEGJBOCNCN_TypeDefinitionIndex = 85288u;
#pragma pack(push, 1)
class EPEGJBOCNCN : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnState PIGMOFHJCOG; // 0x10
    ::RPG::GameCore::InsertActionType GCAFBMIADCL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::InsertActionType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnState a1, ::RPG::GameCore::InsertActionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEGJBOCNCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::InsertActionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEGJBOCNCN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPEGJBOCNCN) == 0x18, "EPEGJBOCNCN size mismatch");
static_assert(offsetof(EPEGJBOCNCN, PIGMOFHJCOG) == 0x10, "EPEGJBOCNCN.PIGMOFHJCOG offset mismatch");
static_assert(offsetof(EPEGJBOCNCN, GCAFBMIADCL) == 0x14, "EPEGJBOCNCN.GCAFBMIADCL offset mismatch");
UNITYSDK_DIAG_POP
