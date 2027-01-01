#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CAKERACEEMOJIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60F950)
#define RPG_GAMECORE_CAKERACEEMOJIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F60F7E0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceEmojiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11353u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_CanPlayerUse = 0x18u;
    static constexpr ::std::size_t kField_EmojiID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60F950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F60F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceEmojiRow_TypeDefinitionIndex = 11353u;
#pragma pack(push, 1)
class CakeRaceEmojiRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::Boolean CanPlayerUse; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 EmojiID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEMOJIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEMOJIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEmojiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F60F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceEmojiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEEMOJIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceEmojiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEEMOJIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceEmojiRow) == 0x20, "CakeRaceEmojiRow size mismatch");
static_assert(offsetof(CakeRaceEmojiRow, ImagePath) == 0x10, "CakeRaceEmojiRow.ImagePath offset mismatch");
static_assert(offsetof(CakeRaceEmojiRow, CanPlayerUse) == 0x18, "CakeRaceEmojiRow.CanPlayerUse offset mismatch");
static_assert(offsetof(CakeRaceEmojiRow, EmojiID) == 0x1C, "CakeRaceEmojiRow.EmojiID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
