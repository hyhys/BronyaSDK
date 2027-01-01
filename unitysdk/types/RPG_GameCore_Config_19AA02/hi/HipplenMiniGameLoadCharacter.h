#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenMiniGameCharacterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85BB70)
#define RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85B960)

namespace RPG::GameCore {
namespace offsets {
struct HipplenMiniGameLoadCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17573u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_StoryNPCID = 0x20u;
    static constexpr ::std::size_t kField_PrefabPath = 0x28u;
    static constexpr ::std::size_t kField_InitAnchor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85BB70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMiniGameLoadCharacter_TypeDefinitionIndex = 17573u;
#pragma pack(push, 1)
class HipplenMiniGameLoadCharacter : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HipplenMiniGameCharacterType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* UniqueName; // 0x18
    ::System::String* StoryNPCID; // 0x20
    ::System::String* PrefabPath; // 0x28
    ::System::String* InitAnchor; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMiniGameLoadCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenMiniGameLoadCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMiniGameLoadCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMINIGAMELOADCHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMiniGameLoadCharacter) == 0x38, "HipplenMiniGameLoadCharacter size mismatch");
static_assert(offsetof(HipplenMiniGameLoadCharacter, Type) == 0x10, "HipplenMiniGameLoadCharacter.Type offset mismatch");
static_assert(offsetof(HipplenMiniGameLoadCharacter, UniqueName) == 0x18, "HipplenMiniGameLoadCharacter.UniqueName offset mismatch");
static_assert(offsetof(HipplenMiniGameLoadCharacter, StoryNPCID) == 0x20, "HipplenMiniGameLoadCharacter.StoryNPCID offset mismatch");
static_assert(offsetof(HipplenMiniGameLoadCharacter, PrefabPath) == 0x28, "HipplenMiniGameLoadCharacter.PrefabPath offset mismatch");
static_assert(offsetof(HipplenMiniGameLoadCharacter, InitAnchor) == 0x30, "HipplenMiniGameLoadCharacter.InitAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
