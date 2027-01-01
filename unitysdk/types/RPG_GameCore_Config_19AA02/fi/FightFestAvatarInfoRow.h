#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTAVATARINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F742640)
#define RPG_GAMECORE_FIGHTFESTAVATARINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F742380)

namespace RPG::GameCore {
namespace offsets {
struct FightFestAvatarInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13717u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigureOffset = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_VSImgPath = 0x20u;
    static constexpr ::std::size_t kField_HalfFigurePath = 0x28u;
    static constexpr ::std::size_t kField_FullFigurePath = 0x30u;
    static constexpr ::std::size_t kField_AvatarID = 0x38u;
    static constexpr ::std::size_t kField_AvatarName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F742640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F742380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestAvatarInfoRow_TypeDefinitionIndex = 13717u;
#pragma pack(push, 1)
class FightFestAvatarInfoRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* FigureOffset; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* VSImgPath; // 0x20
    ::System::String* HalfFigurePath; // 0x28
    ::System::String* FullFigurePath; // 0x30
    ::System::UInt32 AvatarID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID AvatarName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F742640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTAVATARINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTAVATARINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestAvatarInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F742380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestAvatarInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTAVATARINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestAvatarInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTAVATARINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestAvatarInfoRow) == 0x50, "FightFestAvatarInfoRow size mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, FigureOffset) == 0x10, "FightFestAvatarInfoRow.FigureOffset offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, IconPath) == 0x18, "FightFestAvatarInfoRow.IconPath offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, VSImgPath) == 0x20, "FightFestAvatarInfoRow.VSImgPath offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, HalfFigurePath) == 0x28, "FightFestAvatarInfoRow.HalfFigurePath offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, FullFigurePath) == 0x30, "FightFestAvatarInfoRow.FullFigurePath offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, AvatarID) == 0x38, "FightFestAvatarInfoRow.AvatarID offset mismatch");
static_assert(offsetof(FightFestAvatarInfoRow, AvatarName) == 0x40, "FightFestAvatarInfoRow.AvatarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
