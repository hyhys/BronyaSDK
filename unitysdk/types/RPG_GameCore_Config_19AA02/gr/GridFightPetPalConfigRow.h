#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D9110)
#define RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D8D20)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPetPalConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13931u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffIDList = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_HeadImage = 0x20u;
    static constexpr ::std::size_t kField_FigureDown = 0x28u;
    static constexpr ::std::size_t kField_FigureUp = 0x30u;
    static constexpr ::std::size_t kField_SmallIcon = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_Sort = 0x44u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D9110u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D8D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalConfigRow_TypeDefinitionIndex = 13931u;
#pragma pack(push, 1)
class GridFightPetPalConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EffIDList; // 0x10
    ::System::String* Icon; // 0x18
    ::System::String* HeadImage; // 0x20
    ::System::String* FigureDown; // 0x28
    ::System::String* FigureUp; // 0x30
    ::System::String* SmallIcon; // 0x38
    ::System::UInt32 ID; // 0x40
    ::System::UInt32 Sort; // 0x44
    ::RPG::Client::TextID Desc; // 0x48
    ::RPG::Client::TextID Name; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPetPalConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalConfigRow) == 0x68, "GridFightPetPalConfigRow size mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, EffIDList) == 0x10, "GridFightPetPalConfigRow.EffIDList offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, Icon) == 0x18, "GridFightPetPalConfigRow.Icon offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, HeadImage) == 0x20, "GridFightPetPalConfigRow.HeadImage offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, FigureDown) == 0x28, "GridFightPetPalConfigRow.FigureDown offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, FigureUp) == 0x30, "GridFightPetPalConfigRow.FigureUp offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, SmallIcon) == 0x38, "GridFightPetPalConfigRow.SmallIcon offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, ID) == 0x40, "GridFightPetPalConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, Sort) == 0x44, "GridFightPetPalConfigRow.Sort offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, Desc) == 0x48, "GridFightPetPalConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightPetPalConfigRow, Name) == 0x58, "GridFightPetPalConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
