#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB53840)
#define RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB53800)
#define RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB53850)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterAtlasFaceEmotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21610u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_MeshName = 0x28u;
    static constexpr ::std::size_t kField_EmotionIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB53840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB53800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB53850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterAtlasFaceEmotion_TypeDefinitionIndex = 21610u;
#pragma pack(push, 1)
class SetCharacterAtlasFaceEmotion : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* CharacterUniqueName; // 0x20
    ::System::String* MeshName; // 0x28
    ::System::UInt32 EmotionIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB53840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterAtlasFaceEmotion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB53800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterAtlasFaceEmotion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterAtlasFaceEmotion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterAtlasFaceEmotion*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB53850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterAtlasFaceEmotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterAtlasFaceEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERATLASFACEEMOTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterAtlasFaceEmotion) == 0x38, "SetCharacterAtlasFaceEmotion size mismatch");
static_assert(offsetof(SetCharacterAtlasFaceEmotion, TargetType) == 0x18, "SetCharacterAtlasFaceEmotion.TargetType offset mismatch");
static_assert(offsetof(SetCharacterAtlasFaceEmotion, CharacterUniqueName) == 0x20, "SetCharacterAtlasFaceEmotion.CharacterUniqueName offset mismatch");
static_assert(offsetof(SetCharacterAtlasFaceEmotion, MeshName) == 0x28, "SetCharacterAtlasFaceEmotion.MeshName offset mismatch");
static_assert(offsetof(SetCharacterAtlasFaceEmotion, EmotionIndex) == 0x30, "SetCharacterAtlasFaceEmotion.EmotionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
