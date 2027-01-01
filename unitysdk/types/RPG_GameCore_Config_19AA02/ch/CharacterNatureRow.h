#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterNatureType.h"

#define RPG_GAMECORE_CHARACTERNATUREROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F633420)
#define RPG_GAMECORE_CHARACTERNATUREROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F632E60)

namespace RPG::GameCore {
namespace offsets {
struct CharacterNatureRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13433u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpritePath = 0x10u;
    static constexpr ::std::size_t kField_NatureType = 0x18u;
    static constexpr ::std::size_t kField_NatureID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F633420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F632E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterNatureRow_TypeDefinitionIndex = 13433u;
#pragma pack(push, 1)
class CharacterNatureRow : public ::Il2CppObject {
public:
    ::System::String* SpritePath; // 0x10
    ::RPG::GameCore::CharacterNatureType NatureType; // 0x18
    ::System::UInt32 NatureID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F633420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNATUREROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNATUREROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNatureRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F632E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterNatureRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNATUREROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNatureRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNATUREROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterNatureRow) == 0x20, "CharacterNatureRow size mismatch");
static_assert(offsetof(CharacterNatureRow, SpritePath) == 0x10, "CharacterNatureRow.SpritePath offset mismatch");
static_assert(offsetof(CharacterNatureRow, NatureType) == 0x18, "CharacterNatureRow.NatureType offset mismatch");
static_assert(offsetof(CharacterNatureRow, NatureID) == 0x1C, "CharacterNatureRow.NatureID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
