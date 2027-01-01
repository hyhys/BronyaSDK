#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MARBLEEMOJIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F901E10)
#define RPG_GAMECORE_MARBLEEMOJIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F901CA0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleEmojiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12285u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F901E10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F901CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleEmojiRow_TypeDefinitionIndex = 12285u;
#pragma pack(push, 1)
class MarbleEmojiRow : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F901E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEEMOJIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEEMOJIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleEmojiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F901CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleEmojiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEEMOJIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleEmojiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEEMOJIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleEmojiRow) == 0x20, "MarbleEmojiRow size mismatch");
static_assert(offsetof(MarbleEmojiRow, EmojiPath) == 0x10, "MarbleEmojiRow.EmojiPath offset mismatch");
static_assert(offsetof(MarbleEmojiRow, GroupID) == 0x18, "MarbleEmojiRow.GroupID offset mismatch");
static_assert(offsetof(MarbleEmojiRow, ID) == 0x1C, "MarbleEmojiRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
