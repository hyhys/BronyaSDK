#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRPLANEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E0B70)
#define RPG_GAMECORE_PIXAIRPLANEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E05D0)

namespace RPG::GameCore {
namespace offsets {
struct PixAirPlaneRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12555u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipIDList = 0x10u;
    static constexpr ::std::size_t kField_PlaneIconPath = 0x18u;
    static constexpr ::std::size_t kField_RecommendTagList = 0x20u;
    static constexpr ::std::size_t kField_ModelPath = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_LargePlaneIconPath = 0x40u;
    static constexpr ::std::size_t kField_GrantBySubmissionID = 0x48u;
    static constexpr ::std::size_t kField_BaseLife = 0x4Cu;
    static constexpr ::std::size_t kField_UnlockScore = 0x50u;
    static constexpr ::std::size_t kField_EquipID = 0x54u;
    static constexpr ::std::size_t kField_BaseHP = 0x58u;
    static constexpr ::std::size_t kField_IsSelectable = 0x5Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x60u;
    static constexpr ::std::size_t kField_AvatarName = 0x68u;
    static constexpr ::std::size_t kField_desc = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E0B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E05D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneRow_TypeDefinitionIndex = 12555u;
#pragma pack(push, 1)
class PixAirPlaneRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EquipIDList; // 0x10
    ::System::String* PlaneIconPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* RecommendTagList; // 0x20
    ::System::String* ModelPath; // 0x28
    ::System::String* IconPath; // 0x30
    ::System::String* Name; // 0x38
    ::System::String* LargePlaneIconPath; // 0x40
    ::System::UInt32 GrantBySubmissionID; // 0x48
    ::System::UInt32 BaseLife; // 0x4C
    ::System::UInt32 UnlockScore; // 0x50
    ::System::UInt32 EquipID; // 0x54
    ::System::UInt32 BaseHP; // 0x58
    ::System::Boolean IsSelectable; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 PlaneID; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID AvatarName; // 0x68
    ::RPG::Client::TextID desc; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRPLANEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRPLANEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirPlaneRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirPlaneRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRPLANEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirPlaneRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRPLANEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneRow) == 0x88, "PixAirPlaneRow size mismatch");
static_assert(offsetof(PixAirPlaneRow, EquipIDList) == 0x10, "PixAirPlaneRow.EquipIDList offset mismatch");
static_assert(offsetof(PixAirPlaneRow, PlaneIconPath) == 0x18, "PixAirPlaneRow.PlaneIconPath offset mismatch");
static_assert(offsetof(PixAirPlaneRow, RecommendTagList) == 0x20, "PixAirPlaneRow.RecommendTagList offset mismatch");
static_assert(offsetof(PixAirPlaneRow, ModelPath) == 0x28, "PixAirPlaneRow.ModelPath offset mismatch");
static_assert(offsetof(PixAirPlaneRow, IconPath) == 0x30, "PixAirPlaneRow.IconPath offset mismatch");
static_assert(offsetof(PixAirPlaneRow, Name) == 0x38, "PixAirPlaneRow.Name offset mismatch");
static_assert(offsetof(PixAirPlaneRow, LargePlaneIconPath) == 0x40, "PixAirPlaneRow.LargePlaneIconPath offset mismatch");
static_assert(offsetof(PixAirPlaneRow, GrantBySubmissionID) == 0x48, "PixAirPlaneRow.GrantBySubmissionID offset mismatch");
static_assert(offsetof(PixAirPlaneRow, BaseLife) == 0x4C, "PixAirPlaneRow.BaseLife offset mismatch");
static_assert(offsetof(PixAirPlaneRow, UnlockScore) == 0x50, "PixAirPlaneRow.UnlockScore offset mismatch");
static_assert(offsetof(PixAirPlaneRow, EquipID) == 0x54, "PixAirPlaneRow.EquipID offset mismatch");
static_assert(offsetof(PixAirPlaneRow, BaseHP) == 0x58, "PixAirPlaneRow.BaseHP offset mismatch");
static_assert(offsetof(PixAirPlaneRow, IsSelectable) == 0x5C, "PixAirPlaneRow.IsSelectable offset mismatch");
static_assert(offsetof(PixAirPlaneRow, PlaneID) == 0x60, "PixAirPlaneRow.PlaneID offset mismatch");
static_assert(offsetof(PixAirPlaneRow, AvatarName) == 0x68, "PixAirPlaneRow.AvatarName offset mismatch");
static_assert(offsetof(PixAirPlaneRow, desc) == 0x78, "PixAirPlaneRow.desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
