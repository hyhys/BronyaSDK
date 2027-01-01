#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTWIKITIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6660B0)
#define RPG_CLIENT_TAROTWIKITIMELINE_ISNEW_OFFSET UNITYSDK_OFFSET(0xF667640)
#define RPG_CLIENT_TAROTWIKITIMELINE_MARKALLSEEN_OFFSET UNITYSDK_OFFSET(0xF6664A0)

namespace RPG::Client {
namespace offsets {
struct TarotWikiTimeLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71225u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubTitleList = 0x10u;
    static constexpr ::std::size_t kField_SpecialType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_TitleTextID = 0x20u;
    static constexpr ::std::size_t kField_Progress = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6660B0u;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xF667640u;
    static constexpr ::std::uintptr_t kRva_MarkAllSeen = 0xF6664A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiTimeLine_TypeDefinitionIndex = 71225u;
#pragma pack(push, 1)
class TarotWikiTimeLine : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TarotWikiSubTitle*>* SubTitleList; // 0x10
    ::System::UInt32 SpecialType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::Client::TextID TitleTextID; // 0x20
    ::System::Single Progress; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6660B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKITIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKITIMELINE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xF667640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKITIMELINE_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKITIMELINE_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllSeen { static constexpr ::std::uintptr_t rva = 0xF6664A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllSeen"; using Fn = Fn_MarkAllSeen; };
    ::System::Void MarkAllSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKITIMELINE_MARKALLSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKITIMELINE_MARKALLSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiTimeLine) == 0x38, "TarotWikiTimeLine size mismatch");
static_assert(offsetof(TarotWikiTimeLine, SubTitleList) == 0x10, "TarotWikiTimeLine.SubTitleList offset mismatch");
static_assert(offsetof(TarotWikiTimeLine, SpecialType) == 0x18, "TarotWikiTimeLine.SpecialType offset mismatch");
static_assert(offsetof(TarotWikiTimeLine, ID) == 0x1C, "TarotWikiTimeLine.ID offset mismatch");
static_assert(offsetof(TarotWikiTimeLine, TitleTextID) == 0x20, "TarotWikiTimeLine.TitleTextID offset mismatch");
static_assert(offsetof(TarotWikiTimeLine, Progress) == 0x30, "TarotWikiTimeLine.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
