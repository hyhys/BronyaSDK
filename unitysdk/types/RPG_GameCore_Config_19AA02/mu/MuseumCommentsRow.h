#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMCOMMENTSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F989610)
#define RPG_GAMECORE_MUSEUMCOMMENTSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F989310)

namespace RPG::GameCore {
namespace offsets {
struct MuseumCommentsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14781u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommentIconPath = 0x10u;
    static constexpr ::std::size_t kField_CommentName = 0x18u;
    static constexpr ::std::size_t kField_AreaID = 0x28u;
    static constexpr ::std::size_t kField_CommentID = 0x2Cu;
    static constexpr ::std::size_t kField_CommentContent = 0x30u;
    static constexpr ::std::size_t kField_IsPositive = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F989610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F989310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumCommentsRow_TypeDefinitionIndex = 14781u;
#pragma pack(push, 1)
class MuseumCommentsRow : public ::Il2CppObject {
public:
    ::System::String* CommentIconPath; // 0x10
    ::RPG::Client::TextID CommentName; // 0x18
    ::System::UInt32 AreaID; // 0x28
    ::System::UInt32 CommentID; // 0x2C
    ::RPG::Client::TextID CommentContent; // 0x30
    ::System::Boolean IsPositive; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F989610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMCOMMENTSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMCOMMENTSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumCommentsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F989310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumCommentsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMCOMMENTSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumCommentsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMCOMMENTSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumCommentsRow) == 0x48, "MuseumCommentsRow size mismatch");
static_assert(offsetof(MuseumCommentsRow, CommentIconPath) == 0x10, "MuseumCommentsRow.CommentIconPath offset mismatch");
static_assert(offsetof(MuseumCommentsRow, CommentName) == 0x18, "MuseumCommentsRow.CommentName offset mismatch");
static_assert(offsetof(MuseumCommentsRow, AreaID) == 0x28, "MuseumCommentsRow.AreaID offset mismatch");
static_assert(offsetof(MuseumCommentsRow, CommentID) == 0x2C, "MuseumCommentsRow.CommentID offset mismatch");
static_assert(offsetof(MuseumCommentsRow, CommentContent) == 0x30, "MuseumCommentsRow.CommentContent offset mismatch");
static_assert(offsetof(MuseumCommentsRow, IsPositive) == 0x40, "MuseumCommentsRow.IsPositive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
