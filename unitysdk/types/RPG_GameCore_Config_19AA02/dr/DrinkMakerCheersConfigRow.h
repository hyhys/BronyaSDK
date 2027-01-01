#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerRequestMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EDFB0)
#define RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EDA20)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13641u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrinkIconPath = 0x10u;
    static constexpr ::std::size_t kField_DrinkIconPrefab = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_CommentList = 0x28u;
    static constexpr ::std::size_t kField_Contraindications = 0x30u;
    static constexpr ::std::size_t kField_Mode = 0x40u;
    static constexpr ::std::size_t kField_DrinkNameTextJoinID = 0x44u;
    static constexpr ::std::size_t kField_AvatarRequestText = 0x48u;
    static constexpr ::std::size_t kField_OriginalName = 0x58u;
    static constexpr ::std::size_t kField_FunctionName = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::size_t kField_TagName = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EDFB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EDA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersConfigRow_TypeDefinitionIndex = 13641u;
#pragma pack(push, 1)
class DrinkMakerCheersConfigRow : public ::Il2CppObject {
public:
    ::System::String* DrinkIconPath; // 0x10
    ::System::String* DrinkIconPrefab; // 0x18
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* CommentList; // 0x28
    ::RPG::Client::TextID Contraindications; // 0x30
    ::RPG::GameCore::DrinkMakerRequestMode Mode; // 0x40
    ::System::UInt32 DrinkNameTextJoinID; // 0x44
    ::RPG::Client::TextID AvatarRequestText; // 0x48
    ::RPG::Client::TextID OriginalName; // 0x58
    ::RPG::Client::TextID FunctionName; // 0x68
    ::System::UInt32 ID; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID TagName; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersConfigRow) == 0x90, "DrinkMakerCheersConfigRow size mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, DrinkIconPath) == 0x10, "DrinkMakerCheersConfigRow.DrinkIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, DrinkIconPrefab) == 0x18, "DrinkMakerCheersConfigRow.DrinkIconPrefab offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, ParamList) == 0x20, "DrinkMakerCheersConfigRow.ParamList offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, CommentList) == 0x28, "DrinkMakerCheersConfigRow.CommentList offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, Contraindications) == 0x30, "DrinkMakerCheersConfigRow.Contraindications offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, Mode) == 0x40, "DrinkMakerCheersConfigRow.Mode offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, DrinkNameTextJoinID) == 0x44, "DrinkMakerCheersConfigRow.DrinkNameTextJoinID offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, AvatarRequestText) == 0x48, "DrinkMakerCheersConfigRow.AvatarRequestText offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, OriginalName) == 0x58, "DrinkMakerCheersConfigRow.OriginalName offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, FunctionName) == 0x68, "DrinkMakerCheersConfigRow.FunctionName offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, ID) == 0x78, "DrinkMakerCheersConfigRow.ID offset mismatch");
static_assert(offsetof(DrinkMakerCheersConfigRow, TagName) == 0x80, "DrinkMakerCheersConfigRow.TagName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
