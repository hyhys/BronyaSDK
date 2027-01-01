#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D0C30)
#define RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9D0650)

namespace RPG::GameCore {
namespace offsets {
struct PhotoExhibitionDetailRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12538u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskOption = 0x10u;
    static constexpr ::std::size_t kField_FemalePicPath = 0x18u;
    static constexpr ::std::size_t kField_MalePicPath = 0x20u;
    static constexpr ::std::size_t kField_UnlockPicPath = 0x28u;
    static constexpr ::std::size_t kField_RuikeReply = 0x30u;
    static constexpr ::std::size_t kField_MissionID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_Unlock = 0x48u;
    static constexpr ::std::size_t kField_AuthorName = 0x58u;
    static constexpr ::std::size_t kField_GroupphotoDesc = 0x68u;
    static constexpr ::std::size_t kField_ShowRuikeName = 0x78u;
    static constexpr ::std::size_t kField_FinishSubMissionID = 0x7Cu;
    static constexpr ::std::size_t kField_Name = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D0C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9D0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoExhibitionDetailRow_TypeDefinitionIndex = 12538u;
#pragma pack(push, 1)
class PhotoExhibitionDetailRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TaskOption; // 0x10
    ::Il2CppArray<::System::String*>* FemalePicPath; // 0x18
    ::Il2CppArray<::System::String*>* MalePicPath; // 0x20
    ::System::String* UnlockPicPath; // 0x28
    ::RPG::Client::TextID RuikeReply; // 0x30
    ::System::UInt32 MissionID; // 0x40
    ::System::UInt32 ID; // 0x44
    ::RPG::Client::TextID Unlock; // 0x48
    ::RPG::Client::TextID AuthorName; // 0x58
    ::RPG::Client::TextID GroupphotoDesc; // 0x68
    ::System::Boolean ShowRuikeName; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::UInt32 FinishSubMissionID; // 0x7C
    ::RPG::Client::TextID Name; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoExhibitionDetailRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9D0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoExhibitionDetailRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoExhibitionDetailRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOEXHIBITIONDETAILROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoExhibitionDetailRow) == 0x90, "PhotoExhibitionDetailRow size mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, TaskOption) == 0x10, "PhotoExhibitionDetailRow.TaskOption offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, FemalePicPath) == 0x18, "PhotoExhibitionDetailRow.FemalePicPath offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, MalePicPath) == 0x20, "PhotoExhibitionDetailRow.MalePicPath offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, UnlockPicPath) == 0x28, "PhotoExhibitionDetailRow.UnlockPicPath offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, RuikeReply) == 0x30, "PhotoExhibitionDetailRow.RuikeReply offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, MissionID) == 0x40, "PhotoExhibitionDetailRow.MissionID offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, ID) == 0x44, "PhotoExhibitionDetailRow.ID offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, Unlock) == 0x48, "PhotoExhibitionDetailRow.Unlock offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, AuthorName) == 0x58, "PhotoExhibitionDetailRow.AuthorName offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, GroupphotoDesc) == 0x68, "PhotoExhibitionDetailRow.GroupphotoDesc offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, ShowRuikeName) == 0x78, "PhotoExhibitionDetailRow.ShowRuikeName offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, FinishSubMissionID) == 0x7C, "PhotoExhibitionDetailRow.FinishSubMissionID offset mismatch");
static_assert(offsetof(PhotoExhibitionDetailRow, Name) == 0x80, "PhotoExhibitionDetailRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
