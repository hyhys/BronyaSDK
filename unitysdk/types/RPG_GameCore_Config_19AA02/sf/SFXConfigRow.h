#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sf/SFXPlayType.h"

#define RPG_GAMECORE_SFXCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB27420)
#define RPG_GAMECORE_SFXCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB27240)

namespace RPG::GameCore {
namespace offsets {
struct SFXConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15609u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SFXPath = 0x10u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x18u;
    static constexpr ::std::size_t kField_SFXID = 0x1Cu;
    static constexpr ::std::size_t kField_SFXType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB27420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB27240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SFXConfigRow_TypeDefinitionIndex = 15609u;
#pragma pack(push, 1)
class SFXConfigRow : public ::Il2CppObject {
public:
    ::System::String* SFXPath; // 0x10
    ::System::Boolean IsPlayerInvolved; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 SFXID; // 0x1C
    ::RPG::GameCore::SFXPlayType SFXType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SFXCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SFXCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SFXConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB27240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SFXConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SFXCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SFXConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SFXCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SFXConfigRow) == 0x28, "SFXConfigRow size mismatch");
static_assert(offsetof(SFXConfigRow, SFXPath) == 0x10, "SFXConfigRow.SFXPath offset mismatch");
static_assert(offsetof(SFXConfigRow, IsPlayerInvolved) == 0x18, "SFXConfigRow.IsPlayerInvolved offset mismatch");
static_assert(offsetof(SFXConfigRow, SFXID) == 0x1C, "SFXConfigRow.SFXID offset mismatch");
static_assert(offsetof(SFXConfigRow, SFXType) == 0x20, "SFXConfigRow.SFXType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
