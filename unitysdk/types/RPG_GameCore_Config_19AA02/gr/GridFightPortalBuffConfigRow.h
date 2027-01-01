#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DA4A0)
#define RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D9F30)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPortalBuffConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14123u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParamList = 0x10u;
    static constexpr ::std::size_t kField_PortalGameRefScore = 0x18u;
    static constexpr ::std::size_t kField_DelayedShowBonus = 0x20u;
    static constexpr ::std::size_t kField_ShowNpcIDList = 0x28u;
    static constexpr ::std::size_t kField_ShowBonusIDList = 0x30u;
    static constexpr ::std::size_t kField_IconPath = 0x38u;
    static constexpr ::std::size_t kField_JsonPath = 0x40u;
    static constexpr ::std::size_t kField_PortalGameRefTrait = 0x48u;
    static constexpr ::std::size_t kField_PortalBuffDesc = 0x50u;
    static constexpr ::std::size_t kField_ShowBonusID = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x64u;
    static constexpr ::std::size_t kField_IfInBook = 0x68u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x6Cu;
    static constexpr ::std::size_t kField_PortalBuffTitle = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DA4A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D9F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalBuffConfigRow_TypeDefinitionIndex = 14123u;
#pragma pack(push, 1)
class GridFightPortalBuffConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* PortalGameRefScore; // 0x18
    ::Il2CppArray<::System::UInt32>* DelayedShowBonus; // 0x20
    ::Il2CppArray<::System::UInt32>* ShowNpcIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* ShowBonusIDList; // 0x30
    ::System::String* IconPath; // 0x38
    ::System::String* JsonPath; // 0x40
    ::Il2CppArray<::System::UInt32>* PortalGameRefTrait; // 0x48
    ::RPG::Client::TextID PortalBuffDesc; // 0x50
    ::System::UInt32 ShowBonusID; // 0x60
    ::System::UInt32 ID; // 0x64
    ::System::Boolean IfInBook; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 IsOCEffective; // 0x6C
    ::RPG::Client::TextID PortalBuffTitle; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPortalBuffConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPortalBuffConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPortalBuffConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPORTALBUFFCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalBuffConfigRow) == 0x80, "GridFightPortalBuffConfigRow size mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, EffectParamList) == 0x10, "GridFightPortalBuffConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, PortalGameRefScore) == 0x18, "GridFightPortalBuffConfigRow.PortalGameRefScore offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, DelayedShowBonus) == 0x20, "GridFightPortalBuffConfigRow.DelayedShowBonus offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, ShowNpcIDList) == 0x28, "GridFightPortalBuffConfigRow.ShowNpcIDList offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, ShowBonusIDList) == 0x30, "GridFightPortalBuffConfigRow.ShowBonusIDList offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, IconPath) == 0x38, "GridFightPortalBuffConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, JsonPath) == 0x40, "GridFightPortalBuffConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, PortalGameRefTrait) == 0x48, "GridFightPortalBuffConfigRow.PortalGameRefTrait offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, PortalBuffDesc) == 0x50, "GridFightPortalBuffConfigRow.PortalBuffDesc offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, ShowBonusID) == 0x60, "GridFightPortalBuffConfigRow.ShowBonusID offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, ID) == 0x64, "GridFightPortalBuffConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, IfInBook) == 0x68, "GridFightPortalBuffConfigRow.IfInBook offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, IsOCEffective) == 0x6C, "GridFightPortalBuffConfigRow.IsOCEffective offset mismatch");
static_assert(offsetof(GridFightPortalBuffConfigRow, PortalBuffTitle) == 0x70, "GridFightPortalBuffConfigRow.PortalBuffTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
