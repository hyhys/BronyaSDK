#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STORYLINEUIDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC83140)
#define RPG_GAMECORE_STORYLINEUIDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC82570)

namespace RPG::GameCore {
namespace offsets {
struct StoryLineUIDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15728u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_MediumImgPath = 0x18u;
    static constexpr ::std::size_t kField_FigurePath = 0x20u;
    static constexpr ::std::size_t kField_LargeImgPath = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x30u;
    static constexpr ::std::size_t kField_ChronicleIconPath = 0x38u;
    static constexpr ::std::size_t kField_StoryLineID = 0x40u;
    static constexpr ::std::size_t kField_Gender = 0x44u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC83140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC82570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineUIDataRow_TypeDefinitionIndex = 15728u;
#pragma pack(push, 1)
class StoryLineUIDataRow : public ::Il2CppObject {
public:
    ::System::String* Color; // 0x10
    ::System::String* MediumImgPath; // 0x18
    ::System::String* FigurePath; // 0x20
    ::System::String* LargeImgPath; // 0x28
    ::System::String* IconPath; // 0x30
    ::System::String* ChronicleIconPath; // 0x38
    ::System::UInt32 StoryLineID; // 0x40
    ::RPG::GameCore::GenderType Gender; // 0x44
    ::RPG::Client::TextID Name; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC83140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINEUIDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINEUIDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineUIDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC82570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryLineUIDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYLINEUIDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryLineUIDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYLINEUIDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineUIDataRow) == 0x58, "StoryLineUIDataRow size mismatch");
static_assert(offsetof(StoryLineUIDataRow, Color) == 0x10, "StoryLineUIDataRow.Color offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, MediumImgPath) == 0x18, "StoryLineUIDataRow.MediumImgPath offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, FigurePath) == 0x20, "StoryLineUIDataRow.FigurePath offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, LargeImgPath) == 0x28, "StoryLineUIDataRow.LargeImgPath offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, IconPath) == 0x30, "StoryLineUIDataRow.IconPath offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, ChronicleIconPath) == 0x38, "StoryLineUIDataRow.ChronicleIconPath offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, StoryLineID) == 0x40, "StoryLineUIDataRow.StoryLineID offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, Gender) == 0x44, "StoryLineUIDataRow.Gender offset mismatch");
static_assert(offsetof(StoryLineUIDataRow, Name) == 0x48, "StoryLineUIDataRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
