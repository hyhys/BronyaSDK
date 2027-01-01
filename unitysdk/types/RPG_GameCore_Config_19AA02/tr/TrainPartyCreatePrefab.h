#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAINPARTYCREATEPREFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCED8C0)
#define RPG_GAMECORE_TRAINPARTYCREATEPREFAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCED860)
#define RPG_GAMECORE_TRAINPARTYCREATEPREFAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCED8F0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyCreatePrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23421u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_Rotation = 0x2Cu;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCED8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCED860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCED8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCreatePrefab_TypeDefinitionIndex = 23421u;
#pragma pack(push, 1)
class TrainPartyCreatePrefab : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::RPG::MVector3 Position; // 0x20
    ::RPG::MVector3 Rotation; // 0x2C
    ::RPG::MVector3 Scale; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCED8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEPREFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEPREFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreatePrefab**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCED860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreatePrefab** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEPREFAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreatePrefab**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEPREFAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreatePrefab*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCED8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyCreatePrefab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYCREATEPREFAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyCreatePrefab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYCREATEPREFAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCreatePrefab) == 0x48, "TrainPartyCreatePrefab size mismatch");
static_assert(offsetof(TrainPartyCreatePrefab, PrefabPath) == 0x18, "TrainPartyCreatePrefab.PrefabPath offset mismatch");
static_assert(offsetof(TrainPartyCreatePrefab, Position) == 0x20, "TrainPartyCreatePrefab.Position offset mismatch");
static_assert(offsetof(TrainPartyCreatePrefab, Rotation) == 0x2C, "TrainPartyCreatePrefab.Rotation offset mismatch");
static_assert(offsetof(TrainPartyCreatePrefab, Scale) == 0x38, "TrainPartyCreatePrefab.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
