#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8326E0)
#define RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F832220)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTalentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14046u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_PreTalentIDList = 0x20u;
    static constexpr ::std::size_t kField_EffectParamList = 0x28u;
    static constexpr ::std::size_t kField_NextTalentIDList = 0x30u;
    static constexpr ::std::size_t kField_EffectDesc = 0x38u;
    static constexpr ::std::size_t kField_Cost = 0x48u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x4Cu;
    static constexpr ::std::size_t kField_EffectTag = 0x50u;
    static constexpr ::std::size_t kField_IsImportant = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x64u;
    static constexpr ::std::size_t kField_EffectTitle = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8326E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F832220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalentConfigRow_TypeDefinitionIndex = 14046u;
#pragma pack(push, 1)
class GridFightTalentConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::Il2CppArray<::System::UInt32>* PreTalentIDList; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x28
    ::Il2CppArray<::System::UInt32>* NextTalentIDList; // 0x30
    ::RPG::Client::TextID EffectDesc; // 0x38
    ::System::UInt32 Cost; // 0x48
    ::System::UInt32 IsOCEffective; // 0x4C
    ::RPG::Client::TextID EffectTag; // 0x50
    ::System::UInt32 IsImportant; // 0x60
    ::System::UInt32 ID; // 0x64
    ::RPG::Client::TextID EffectTitle; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8326E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTalentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F832220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTalentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTalentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTALENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalentConfigRow) == 0x78, "GridFightTalentConfigRow size mismatch");
static_assert(offsetof(GridFightTalentConfigRow, IconPath) == 0x10, "GridFightTalentConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, JsonPath) == 0x18, "GridFightTalentConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, PreTalentIDList) == 0x20, "GridFightTalentConfigRow.PreTalentIDList offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, EffectParamList) == 0x28, "GridFightTalentConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, NextTalentIDList) == 0x30, "GridFightTalentConfigRow.NextTalentIDList offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, EffectDesc) == 0x38, "GridFightTalentConfigRow.EffectDesc offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, Cost) == 0x48, "GridFightTalentConfigRow.Cost offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, IsOCEffective) == 0x4C, "GridFightTalentConfigRow.IsOCEffective offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, EffectTag) == 0x50, "GridFightTalentConfigRow.EffectTag offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, IsImportant) == 0x60, "GridFightTalentConfigRow.IsImportant offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, ID) == 0x64, "GridFightTalentConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightTalentConfigRow, EffectTitle) == 0x68, "GridFightTalentConfigRow.EffectTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
