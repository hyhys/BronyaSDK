#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARCOBRANDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C84F0)
#define RPG_GAMECORE_AVATARCOBRANDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C8310)

namespace RPG::GameCore {
namespace offsets {
struct AvatarCobrandConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13137u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OffStateName = 0x10u;
    static constexpr ::std::size_t kField_OnStateName = 0x18u;
    static constexpr ::std::size_t kField_StateGroupName = 0x20u;
    static constexpr ::std::size_t kField_AudioLanguage = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C84F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C8310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarCobrandConfigRow_TypeDefinitionIndex = 13137u;
#pragma pack(push, 1)
class AvatarCobrandConfigRow : public ::Il2CppObject {
public:
    ::System::String* OffStateName; // 0x10
    ::System::String* OnStateName; // 0x18
    ::System::String* StateGroupName; // 0x20
    ::System::String* AudioLanguage; // 0x28
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C84F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOBRANDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOBRANDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarCobrandConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarCobrandConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOBRANDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarCobrandConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOBRANDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarCobrandConfigRow) == 0x38, "AvatarCobrandConfigRow size mismatch");
static_assert(offsetof(AvatarCobrandConfigRow, OffStateName) == 0x10, "AvatarCobrandConfigRow.OffStateName offset mismatch");
static_assert(offsetof(AvatarCobrandConfigRow, OnStateName) == 0x18, "AvatarCobrandConfigRow.OnStateName offset mismatch");
static_assert(offsetof(AvatarCobrandConfigRow, StateGroupName) == 0x20, "AvatarCobrandConfigRow.StateGroupName offset mismatch");
static_assert(offsetof(AvatarCobrandConfigRow, AudioLanguage) == 0x28, "AvatarCobrandConfigRow.AudioLanguage offset mismatch");
static_assert(offsetof(AvatarCobrandConfigRow, ID) == 0x30, "AvatarCobrandConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
