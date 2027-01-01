#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CEILINGCHARACTERINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6199D0)
#define RPG_GAMECORE_CEILINGCHARACTERINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F619390)

namespace RPG::GameCore {
namespace offsets {
struct CeilingCharacterInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13794u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CeilingDesc = 0x10u;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6199D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F619390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CeilingCharacterInfoRow_TypeDefinitionIndex = 13794u;
#pragma pack(push, 1)
class CeilingCharacterInfoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID CeilingDesc; // 0x10
    ::System::UInt32 CharacterID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6199D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEILINGCHARACTERINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEILINGCHARACTERINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CeilingCharacterInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F619390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CeilingCharacterInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEILINGCHARACTERINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CeilingCharacterInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEILINGCHARACTERINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CeilingCharacterInfoRow) == 0x28, "CeilingCharacterInfoRow size mismatch");
static_assert(offsetof(CeilingCharacterInfoRow, CeilingDesc) == 0x10, "CeilingCharacterInfoRow.CeilingDesc offset mismatch");
static_assert(offsetof(CeilingCharacterInfoRow, CharacterID) == 0x20, "CeilingCharacterInfoRow.CharacterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
