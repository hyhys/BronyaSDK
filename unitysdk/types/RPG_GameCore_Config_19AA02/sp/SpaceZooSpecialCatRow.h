#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SPACEZOOSPECIALCATROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC538B0)
#define RPG_GAMECORE_SPACEZOOSPECIALCATROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC52F70)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooSpecialCatRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12800u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LargeImagePath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_TipsCustomizedCat = 0x20u;
    static constexpr ::std::size_t kField_ColorBar = 0x28u;
    static constexpr ::std::size_t kField_MatPath = 0x30u;
    static constexpr ::std::size_t kField_MatchedChannelFeature = 0x38u;
    static constexpr ::std::size_t kField_SpecialCatID = 0x40u;
    static constexpr ::std::size_t kField_ResearchPointSSR = 0x44u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_PhotoSubmissionID = 0x58u;
    static constexpr ::std::size_t kField_IsHide = 0x5Cu;
    static constexpr ::std::size_t kField_SpecialItem = 0x60u;
    static constexpr ::std::size_t kField_TipsMissionID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC538B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC52F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooSpecialCatRow_TypeDefinitionIndex = 12800u;
#pragma pack(push, 1)
class SpaceZooSpecialCatRow : public ::Il2CppObject {
public:
    ::System::String* LargeImagePath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::Il2CppArray<::System::UInt32>* TipsCustomizedCat; // 0x20
    ::Il2CppArray<::System::String*>* ColorBar; // 0x28
    ::System::String* MatPath; // 0x30
    ::Il2CppArray<::System::UInt32>* MatchedChannelFeature; // 0x38
    ::System::UInt32 SpecialCatID; // 0x40
    ::System::UInt32 ResearchPointSSR; // 0x44
    ::RPG::Client::TextID Name; // 0x48
    ::System::UInt32 PhotoSubmissionID; // 0x58
    ::System::Boolean IsHide; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 SpecialItem; // 0x60
    ::System::UInt32 TipsMissionID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC538B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOSPECIALCATROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOSPECIALCATROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooSpecialCatRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC52F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooSpecialCatRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOSPECIALCATROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooSpecialCatRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOSPECIALCATROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooSpecialCatRow) == 0x68, "SpaceZooSpecialCatRow size mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, LargeImagePath) == 0x10, "SpaceZooSpecialCatRow.LargeImagePath offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, ImagePath) == 0x18, "SpaceZooSpecialCatRow.ImagePath offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, TipsCustomizedCat) == 0x20, "SpaceZooSpecialCatRow.TipsCustomizedCat offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, ColorBar) == 0x28, "SpaceZooSpecialCatRow.ColorBar offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, MatPath) == 0x30, "SpaceZooSpecialCatRow.MatPath offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, MatchedChannelFeature) == 0x38, "SpaceZooSpecialCatRow.MatchedChannelFeature offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, SpecialCatID) == 0x40, "SpaceZooSpecialCatRow.SpecialCatID offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, ResearchPointSSR) == 0x44, "SpaceZooSpecialCatRow.ResearchPointSSR offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, Name) == 0x48, "SpaceZooSpecialCatRow.Name offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, PhotoSubmissionID) == 0x58, "SpaceZooSpecialCatRow.PhotoSubmissionID offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, IsHide) == 0x5C, "SpaceZooSpecialCatRow.IsHide offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, SpecialItem) == 0x60, "SpaceZooSpecialCatRow.SpecialItem offset mismatch");
static_assert(offsetof(SpaceZooSpecialCatRow, TipsMissionID) == 0x64, "SpaceZooSpecialCatRow.TipsMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
