#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TextJoinOverrideType.h"

#define RPG_GAMECORE_TEXTJOINCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDB2E0)
#define RPG_GAMECORE_TEXTJOINCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCDB0D0)

namespace RPG::GameCore {
namespace offsets {
struct TextJoinConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextJoinItemList = 0x10u;
    static constexpr ::std::size_t kField_DefaultItem = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_TextJoinID = 0x20u;
    static constexpr ::std::size_t kField_IsOverride = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDB2E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCDB0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextJoinConfigRow_TypeDefinitionIndex = 15809u;
#pragma pack(push, 1)
class TextJoinConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TextJoinItemList; // 0x10
    ::System::UInt32 DefaultItem; // 0x18
    ::RPG::GameCore::TextJoinOverrideType Type; // 0x1C
    ::System::UInt32 TextJoinID; // 0x20
    ::System::Boolean IsOverride; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTJOINCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTJOINCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TextJoinConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCDB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TextJoinConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEXTJOINCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TextJoinConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEXTJOINCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextJoinConfigRow) == 0x28, "TextJoinConfigRow size mismatch");
static_assert(offsetof(TextJoinConfigRow, TextJoinItemList) == 0x10, "TextJoinConfigRow.TextJoinItemList offset mismatch");
static_assert(offsetof(TextJoinConfigRow, DefaultItem) == 0x18, "TextJoinConfigRow.DefaultItem offset mismatch");
static_assert(offsetof(TextJoinConfigRow, Type) == 0x1C, "TextJoinConfigRow.Type offset mismatch");
static_assert(offsetof(TextJoinConfigRow, TextJoinID) == 0x20, "TextJoinConfigRow.TextJoinID offset mismatch");
static_assert(offsetof(TextJoinConfigRow, IsOverride) == 0x24, "TextJoinConfigRow.IsOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
