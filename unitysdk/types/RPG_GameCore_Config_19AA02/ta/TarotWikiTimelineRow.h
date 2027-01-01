#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTWIKITIMELINEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD2470)
#define RPG_GAMECORE_TAROTWIKITIMELINEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD21E0)

namespace RPG::GameCore {
namespace offsets {
struct TarotWikiTimelineRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15768u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataList = 0x10u;
    static constexpr ::std::size_t kField_SpecialType = 0x18u;
    static constexpr ::std::size_t kField_Progress = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_UnlockID = 0x24u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD2470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD21E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiTimelineRow_TypeDefinitionIndex = 15768u;
#pragma pack(push, 1)
class TarotWikiTimelineRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DataList; // 0x10
    ::System::UInt32 SpecialType; // 0x18
    ::System::Single Progress; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 UnlockID; // 0x24
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKITIMELINEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKITIMELINEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiTimelineRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotWikiTimelineRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTWIKITIMELINEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotWikiTimelineRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTWIKITIMELINEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiTimelineRow) == 0x38, "TarotWikiTimelineRow size mismatch");
static_assert(offsetof(TarotWikiTimelineRow, DataList) == 0x10, "TarotWikiTimelineRow.DataList offset mismatch");
static_assert(offsetof(TarotWikiTimelineRow, SpecialType) == 0x18, "TarotWikiTimelineRow.SpecialType offset mismatch");
static_assert(offsetof(TarotWikiTimelineRow, Progress) == 0x1C, "TarotWikiTimelineRow.Progress offset mismatch");
static_assert(offsetof(TarotWikiTimelineRow, ID) == 0x20, "TarotWikiTimelineRow.ID offset mismatch");
static_assert(offsetof(TarotWikiTimelineRow, UnlockID) == 0x24, "TarotWikiTimelineRow.UnlockID offset mismatch");
static_assert(offsetof(TarotWikiTimelineRow, Title) == 0x28, "TarotWikiTimelineRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
