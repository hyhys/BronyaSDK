#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69BD30)
#define RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69B9F0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertForumCommentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11571u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkerIconPath = 0x10u;
    static constexpr ::std::size_t kField_UserIconPath = 0x18u;
    static constexpr ::std::size_t kField_CommentContent = 0x20u;
    static constexpr ::std::size_t kField_IsPlayer = 0x30u;
    static constexpr ::std::size_t kField_ParentCommentID = 0x34u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_UserName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69BD30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69B9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertForumCommentRow_TypeDefinitionIndex = 11571u;
#pragma pack(push, 1)
class ComicDessertForumCommentRow : public ::Il2CppObject {
public:
    ::System::String* TalkerIconPath; // 0x10
    ::System::String* UserIconPath; // 0x18
    ::RPG::Client::TextID CommentContent; // 0x20
    ::System::Boolean IsPlayer; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 ParentCommentID; // 0x34
    ::System::UInt32 ID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID UserName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertForumCommentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertForumCommentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertForumCommentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTFORUMCOMMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertForumCommentRow) == 0x50, "ComicDessertForumCommentRow size mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, TalkerIconPath) == 0x10, "ComicDessertForumCommentRow.TalkerIconPath offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, UserIconPath) == 0x18, "ComicDessertForumCommentRow.UserIconPath offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, CommentContent) == 0x20, "ComicDessertForumCommentRow.CommentContent offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, IsPlayer) == 0x30, "ComicDessertForumCommentRow.IsPlayer offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, ParentCommentID) == 0x34, "ComicDessertForumCommentRow.ParentCommentID offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, ID) == 0x38, "ComicDessertForumCommentRow.ID offset mismatch");
static_assert(offsetof(ComicDessertForumCommentRow, UserName) == 0x40, "ComicDessertForumCommentRow.UserName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
