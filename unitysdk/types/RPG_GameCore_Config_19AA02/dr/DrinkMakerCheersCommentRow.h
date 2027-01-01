#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EDA10)
#define RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6ED7B0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersCommentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13649u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadIconPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_IsProtagonist = 0x1Cu;
    static constexpr ::std::size_t kField_Comment = 0x20u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EDA10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6ED7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersCommentRow_TypeDefinitionIndex = 13649u;
#pragma pack(push, 1)
class DrinkMakerCheersCommentRow : public ::Il2CppObject {
public:
    ::System::String* HeadIconPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::Boolean IsProtagonist; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::TextID Comment; // 0x20
    ::System::UInt32 UnlockQuest; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersCommentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6ED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersCommentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersCommentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSCOMMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersCommentRow) == 0x38, "DrinkMakerCheersCommentRow size mismatch");
static_assert(offsetof(DrinkMakerCheersCommentRow, HeadIconPath) == 0x10, "DrinkMakerCheersCommentRow.HeadIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersCommentRow, ID) == 0x18, "DrinkMakerCheersCommentRow.ID offset mismatch");
static_assert(offsetof(DrinkMakerCheersCommentRow, IsProtagonist) == 0x1C, "DrinkMakerCheersCommentRow.IsProtagonist offset mismatch");
static_assert(offsetof(DrinkMakerCheersCommentRow, Comment) == 0x20, "DrinkMakerCheersCommentRow.Comment offset mismatch");
static_assert(offsetof(DrinkMakerCheersCommentRow, UnlockQuest) == 0x30, "DrinkMakerCheersCommentRow.UnlockQuest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
