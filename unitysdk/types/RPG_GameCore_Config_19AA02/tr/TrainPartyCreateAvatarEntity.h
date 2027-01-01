#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCED320)
#define RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCED2C0)
#define RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCED350)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyCreateAvatarEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23422u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_EntityUniqueName = 0x20u;
    static constexpr ::std::size_t kField_Position = 0x28u;
    static constexpr ::std::size_t kField_Rotation = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCED320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCED2C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCED350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCreateAvatarEntity_TypeDefinitionIndex = 23422u;
#pragma pack(push, 1)
class TrainPartyCreateAvatarEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 AvatarID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* EntityUniqueName; // 0x20
    ::RPG::MVector3 Position; // 0x28
    ::RPG::MVector3 Rotation; // 0x34
    ::RPG::MVector3 Scale; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCED320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateAvatarEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCED2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreateAvatarEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateAvatarEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateAvatarEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreateAvatarEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateAvatarEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEAVATARENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCreateAvatarEntity) == 0x50, "TrainPartyCreateAvatarEntity size mismatch");
static_assert(offsetof(TrainPartyCreateAvatarEntity, AvatarID) == 0x18, "TrainPartyCreateAvatarEntity.AvatarID offset mismatch");
static_assert(offsetof(TrainPartyCreateAvatarEntity, EntityUniqueName) == 0x20, "TrainPartyCreateAvatarEntity.EntityUniqueName offset mismatch");
static_assert(offsetof(TrainPartyCreateAvatarEntity, Position) == 0x28, "TrainPartyCreateAvatarEntity.Position offset mismatch");
static_assert(offsetof(TrainPartyCreateAvatarEntity, Rotation) == 0x34, "TrainPartyCreateAvatarEntity.Rotation offset mismatch");
static_assert(offsetof(TrainPartyCreateAvatarEntity, Scale) == 0x40, "TrainPartyCreateAvatarEntity.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
