#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69C260)
#define RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69BD40)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertForumPostRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11569u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommentIDList = 0x10u;
    static constexpr ::std::size_t kField_PostPicPath = 0x18u;
    static constexpr ::std::size_t kField_PosterIconPath = 0x20u;
    static constexpr ::std::size_t kField_PosterName = 0x28u;
    static constexpr ::std::size_t kField_PlayerComment1 = 0x38u;
    static constexpr ::std::size_t kField_PostTitle = 0x48u;
    static constexpr ::std::size_t kField_PlayerComment1ID = 0x58u;
    static constexpr ::std::size_t kField_PlayerComment2ID = 0x5Cu;
    static constexpr ::std::size_t kField_PlayerComment2 = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x70u;
    static constexpr ::std::size_t kField_PostContent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69C260u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertForumPostRow_TypeDefinitionIndex = 11569u;
#pragma pack(push, 1)
class ComicDessertForumPostRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CommentIDList; // 0x10
    ::System::String* PostPicPath; // 0x18
    ::System::String* PosterIconPath; // 0x20
    ::RPG::Client::TextID PosterName; // 0x28
    ::RPG::Client::TextID PlayerComment1; // 0x38
    ::RPG::Client::TextID PostTitle; // 0x48
    ::System::UInt32 PlayerComment1ID; // 0x58
    ::System::UInt32 PlayerComment2ID; // 0x5C
    ::RPG::Client::TextID PlayerComment2; // 0x60
    ::System::UInt32 ID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID PostContent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertForumPostRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertForumPostRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertForumPostRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTFORUMPOSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertForumPostRow) == 0x88, "ComicDessertForumPostRow size mismatch");
static_assert(offsetof(ComicDessertForumPostRow, CommentIDList) == 0x10, "ComicDessertForumPostRow.CommentIDList offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PostPicPath) == 0x18, "ComicDessertForumPostRow.PostPicPath offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PosterIconPath) == 0x20, "ComicDessertForumPostRow.PosterIconPath offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PosterName) == 0x28, "ComicDessertForumPostRow.PosterName offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PlayerComment1) == 0x38, "ComicDessertForumPostRow.PlayerComment1 offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PostTitle) == 0x48, "ComicDessertForumPostRow.PostTitle offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PlayerComment1ID) == 0x58, "ComicDessertForumPostRow.PlayerComment1ID offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PlayerComment2ID) == 0x5C, "ComicDessertForumPostRow.PlayerComment2ID offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PlayerComment2) == 0x60, "ComicDessertForumPostRow.PlayerComment2 offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, ID) == 0x70, "ComicDessertForumPostRow.ID offset mismatch");
static_assert(offsetof(ComicDessertForumPostRow, PostContent) == 0x78, "ComicDessertForumPostRow.PostContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
