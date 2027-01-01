#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F867000)
#define RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F866EB0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEmojiConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12117u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextNumRange = 0x10u;
    static constexpr ::std::size_t kField_Interval = 0x18u;
    static constexpr ::std::size_t kField_EmojiPhaseID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F867000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F866EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEmojiConfigRow_TypeDefinitionIndex = 12117u;
#pragma pack(push, 1)
class IdleLiveEmojiConfigRow : public ::Il2CppObject {
public:
    ::JICLAHGGFJL* TextNumRange; // 0x10
    ::System::Single Interval; // 0x18
    ::System::UInt32 EmojiPhaseID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F867000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEmojiConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F866EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEmojiConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEmojiConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEMOJICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEmojiConfigRow) == 0x20, "IdleLiveEmojiConfigRow size mismatch");
static_assert(offsetof(IdleLiveEmojiConfigRow, TextNumRange) == 0x10, "IdleLiveEmojiConfigRow.TextNumRange offset mismatch");
static_assert(offsetof(IdleLiveEmojiConfigRow, Interval) == 0x18, "IdleLiveEmojiConfigRow.Interval offset mismatch");
static_assert(offsetof(IdleLiveEmojiConfigRow, EmojiPhaseID) == 0x1C, "IdleLiveEmojiConfigRow.EmojiPhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
