#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77CB10)
#define RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77CAE0)
#define RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77CB20)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSpawnArrowAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalArrowPreset = 0x10u;
    static constexpr ::std::size_t kField_EnhancedArrowPreset = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::size_t kField_RigidbodyDiscreteCollision = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77CB10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77CAE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSpawnArrowAction_TypeDefinitionIndex = 19511u;
#pragma pack(push, 1)
class FiveDimSpawnArrowAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* NormalArrowPreset; // 0x10
    ::System::String* EnhancedArrowPreset; // 0x18
    ::System::String* AttachPointName; // 0x20
    ::System::Boolean RigidbodyDiscreteCollision; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpawnArrowAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSpawnArrowAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpawnArrowAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpawnArrowAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSpawnArrowAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSpawnArrowAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPAWNARROWACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSpawnArrowAction) == 0x30, "FiveDimSpawnArrowAction size mismatch");
static_assert(offsetof(FiveDimSpawnArrowAction, NormalArrowPreset) == 0x10, "FiveDimSpawnArrowAction.NormalArrowPreset offset mismatch");
static_assert(offsetof(FiveDimSpawnArrowAction, EnhancedArrowPreset) == 0x18, "FiveDimSpawnArrowAction.EnhancedArrowPreset offset mismatch");
static_assert(offsetof(FiveDimSpawnArrowAction, AttachPointName) == 0x20, "FiveDimSpawnArrowAction.AttachPointName offset mismatch");
static_assert(offsetof(FiveDimSpawnArrowAction, RigidbodyDiscreteCollision) == 0x28, "FiveDimSpawnArrowAction.RigidbodyDiscreteCollision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
