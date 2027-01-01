#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ENTITYMOVETRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71A880)
#define RPG_GAMECORE_ENTITYMOVETRACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F71A7D0)

namespace RPG::GameCore {
namespace offsets {
struct EntityMoveTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21151u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71A880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F71A7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityMoveTrack_TypeDefinitionIndex = 21151u;
#pragma pack(push, 1)
class EntityMoveTrack : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Offset; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMOVETRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMOVETRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityMoveTrack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F71A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityMoveTrack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMOVETRACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityMoveTrack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMOVETRACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityMoveTrack) == 0x20, "EntityMoveTrack size mismatch");
static_assert(offsetof(EntityMoveTrack, Offset) == 0x10, "EntityMoveTrack.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
