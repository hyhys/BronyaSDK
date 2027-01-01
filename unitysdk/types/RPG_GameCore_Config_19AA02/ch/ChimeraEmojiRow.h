#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERAEMOJIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66B790)
#define RPG_GAMECORE_CHIMERAEMOJIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66B660)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraEmojiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_EmojiID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66B790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEmojiRow_TypeDefinitionIndex = 13480u;
#pragma pack(push, 1)
class ChimeraEmojiRow : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::System::UInt32 EmojiID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAEMOJIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAEMOJIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraEmojiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraEmojiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAEMOJIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraEmojiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAEMOJIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEmojiRow) == 0x20, "ChimeraEmojiRow size mismatch");
static_assert(offsetof(ChimeraEmojiRow, EmojiPath) == 0x10, "ChimeraEmojiRow.EmojiPath offset mismatch");
static_assert(offsetof(ChimeraEmojiRow, EmojiID) == 0x18, "ChimeraEmojiRow.EmojiID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
