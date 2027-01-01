#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceLiveStreamAtmosphereType.h"

#define RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C0CF0)
#define RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C0660)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceLiveStreamEmojiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainEmojiPath = 0x10u;
    static constexpr ::std::size_t kField_SubEmojiPath1 = 0x18u;
    static constexpr ::std::size_t kField_SubEmojiPath2 = 0x20u;
    static constexpr ::std::size_t kField_Atmosphere = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C0CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C0660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceLiveStreamEmojiRow_TypeDefinitionIndex = 14844u;
#pragma pack(push, 1)
class PerformanceLiveStreamEmojiRow : public ::Il2CppObject {
public:
    ::System::String* MainEmojiPath; // 0x10
    ::System::String* SubEmojiPath1; // 0x18
    ::System::String* SubEmojiPath2; // 0x20
    ::RPG::GameCore::PerformanceLiveStreamAtmosphereType Atmosphere; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceLiveStreamEmojiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceLiveStreamEmojiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceLiveStreamEmojiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCELIVESTREAMEMOJIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceLiveStreamEmojiRow) == 0x30, "PerformanceLiveStreamEmojiRow size mismatch");
static_assert(offsetof(PerformanceLiveStreamEmojiRow, MainEmojiPath) == 0x10, "PerformanceLiveStreamEmojiRow.MainEmojiPath offset mismatch");
static_assert(offsetof(PerformanceLiveStreamEmojiRow, SubEmojiPath1) == 0x18, "PerformanceLiveStreamEmojiRow.SubEmojiPath1 offset mismatch");
static_assert(offsetof(PerformanceLiveStreamEmojiRow, SubEmojiPath2) == 0x20, "PerformanceLiveStreamEmojiRow.SubEmojiPath2 offset mismatch");
static_assert(offsetof(PerformanceLiveStreamEmojiRow, Atmosphere) == 0x28, "PerformanceLiveStreamEmojiRow.Atmosphere offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
