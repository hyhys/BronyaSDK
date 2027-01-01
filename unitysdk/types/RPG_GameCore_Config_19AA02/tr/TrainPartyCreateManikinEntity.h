#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCED5D0)
#define RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCED570)
#define RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCED600)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyCreateManikinEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23423u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_ManikinJsonPath = 0x20u;
    static constexpr ::std::size_t kField_EntityUniqueName = 0x28u;
    static constexpr ::std::size_t kField_Position = 0x30u;
    static constexpr ::std::size_t kField_Rotation = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCED5D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCED570u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCED600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCreateManikinEntity_TypeDefinitionIndex = 23423u;
#pragma pack(push, 1)
class TrainPartyCreateManikinEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::System::String* ManikinJsonPath; // 0x20
    ::System::String* EntityUniqueName; // 0x28
    ::RPG::MVector3 Position; // 0x30
    ::RPG::MVector3 Rotation; // 0x3C
    ::RPG::MVector3 Scale; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCED5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateManikinEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCED570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreateManikinEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateManikinEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateManikinEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCED600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreateManikinEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreateManikinEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEMANIKINENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCreateManikinEntity) == 0x58, "TrainPartyCreateManikinEntity size mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, PrefabPath) == 0x18, "TrainPartyCreateManikinEntity.PrefabPath offset mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, ManikinJsonPath) == 0x20, "TrainPartyCreateManikinEntity.ManikinJsonPath offset mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, EntityUniqueName) == 0x28, "TrainPartyCreateManikinEntity.EntityUniqueName offset mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, Position) == 0x30, "TrainPartyCreateManikinEntity.Position offset mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, Rotation) == 0x3C, "TrainPartyCreateManikinEntity.Rotation offset mismatch");
static_assert(offsetof(TrainPartyCreateManikinEntity, Scale) == 0x48, "TrainPartyCreateManikinEntity.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
