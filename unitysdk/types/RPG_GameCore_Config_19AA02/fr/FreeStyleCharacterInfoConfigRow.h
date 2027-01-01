#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F793BD0)
#define RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F793A90)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleCharacterInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13739u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x10u;
    static constexpr ::std::size_t kField_AvatarFlagID = 0x18u;
    static constexpr ::std::size_t kField_AvatarBodyID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F793BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F793A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleCharacterInfoConfigRow_TypeDefinitionIndex = 13739u;
#pragma pack(push, 1)
class FreeStyleCharacterInfoConfigRow : public ::Il2CppObject {
public:
    ::System::String* FreeStyleCharacterID; // 0x10
    ::System::UInt32 AvatarFlagID; // 0x18
    ::System::UInt32 AvatarBodyID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F793BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleCharacterInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F793A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleCharacterInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleCharacterInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLECHARACTERINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleCharacterInfoConfigRow) == 0x20, "FreeStyleCharacterInfoConfigRow size mismatch");
static_assert(offsetof(FreeStyleCharacterInfoConfigRow, FreeStyleCharacterID) == 0x10, "FreeStyleCharacterInfoConfigRow.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(FreeStyleCharacterInfoConfigRow, AvatarFlagID) == 0x18, "FreeStyleCharacterInfoConfigRow.AvatarFlagID offset mismatch");
static_assert(offsetof(FreeStyleCharacterInfoConfigRow, AvatarBodyID) == 0x1C, "FreeStyleCharacterInfoConfigRow.AvatarBodyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
