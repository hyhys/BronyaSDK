#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F629600)
#define RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F629380)

namespace RPG::GameCore {
namespace offsets {
struct CharacterAtlasFaceEyeBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18243u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CloseEyeIndex = 0x10u;
    static constexpr ::std::size_t kField_BlinkIndexList = 0x18u;
    static constexpr ::std::size_t kField_MinBlinkGap = 0x20u;
    static constexpr ::std::size_t kField_MaxBlinkGap = 0x24u;
    static constexpr ::std::size_t kField_BlinkingDuration = 0x28u;
    static constexpr ::std::size_t kField_ShapeGroupList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F629600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F629380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAtlasFaceEyeBlink_TypeDefinitionIndex = 18243u;
#pragma pack(push, 1)
class CharacterAtlasFaceEyeBlink : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 CloseEyeIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* BlinkIndexList; // 0x18
    ::System::Single MinBlinkGap; // 0x20
    ::System::Single MaxBlinkGap; // 0x24
    ::System::Single BlinkingDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::CharacterAtlasFaceEyeShapeGroup*>* ShapeGroupList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F629600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAtlasFaceEyeBlink**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F629380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterAtlasFaceEyeBlink** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterAtlasFaceEyeBlink**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERATLASFACEEYEBLINK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAtlasFaceEyeBlink) == 0x38, "CharacterAtlasFaceEyeBlink size mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, CloseEyeIndex) == 0x10, "CharacterAtlasFaceEyeBlink.CloseEyeIndex offset mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, BlinkIndexList) == 0x18, "CharacterAtlasFaceEyeBlink.BlinkIndexList offset mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, MinBlinkGap) == 0x20, "CharacterAtlasFaceEyeBlink.MinBlinkGap offset mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, MaxBlinkGap) == 0x24, "CharacterAtlasFaceEyeBlink.MaxBlinkGap offset mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, BlinkingDuration) == 0x28, "CharacterAtlasFaceEyeBlink.BlinkingDuration offset mismatch");
static_assert(offsetof(CharacterAtlasFaceEyeBlink, ShapeGroupList) == 0x30, "CharacterAtlasFaceEyeBlink.ShapeGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
