#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DECALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C9C30)
#define RPG_GAMECORE_DECALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6C93D0)

namespace RPG::GameCore {
namespace offsets {
struct DecalConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12789u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_TextureMapPath = 0x20u;
    static constexpr ::std::size_t kField_FigurePath = 0x28u;
    static constexpr ::std::size_t kField_BgPath = 0x30u;
    static constexpr ::std::size_t kField_UnlockMission = 0x38u;
    static constexpr ::std::size_t kField_DecalID = 0x3Cu;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C9C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6C93D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecalConfigRow_TypeDefinitionIndex = 12789u;
#pragma pack(push, 1)
class DecalConfigRow : public ::Il2CppObject {
public:
    ::System::String* Comment; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* TextureMapPath; // 0x20
    ::System::String* FigurePath; // 0x28
    ::System::String* BgPath; // 0x30
    ::System::UInt32 UnlockMission; // 0x38
    ::System::UInt32 DecalID; // 0x3C
    ::RPG::Client::TextID Desc; // 0x40
    ::RPG::Client::TextID Name; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecalConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6C93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DecalConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DECALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DecalConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DECALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecalConfigRow) == 0x60, "DecalConfigRow size mismatch");
static_assert(offsetof(DecalConfigRow, Comment) == 0x10, "DecalConfigRow.Comment offset mismatch");
static_assert(offsetof(DecalConfigRow, IconPath) == 0x18, "DecalConfigRow.IconPath offset mismatch");
static_assert(offsetof(DecalConfigRow, TextureMapPath) == 0x20, "DecalConfigRow.TextureMapPath offset mismatch");
static_assert(offsetof(DecalConfigRow, FigurePath) == 0x28, "DecalConfigRow.FigurePath offset mismatch");
static_assert(offsetof(DecalConfigRow, BgPath) == 0x30, "DecalConfigRow.BgPath offset mismatch");
static_assert(offsetof(DecalConfigRow, UnlockMission) == 0x38, "DecalConfigRow.UnlockMission offset mismatch");
static_assert(offsetof(DecalConfigRow, DecalID) == 0x3C, "DecalConfigRow.DecalID offset mismatch");
static_assert(offsetof(DecalConfigRow, Desc) == 0x40, "DecalConfigRow.Desc offset mismatch");
static_assert(offsetof(DecalConfigRow, Name) == 0x50, "DecalConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
