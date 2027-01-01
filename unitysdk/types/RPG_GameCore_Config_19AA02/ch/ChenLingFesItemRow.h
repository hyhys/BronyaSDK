#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesItemRare.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGFESITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64DD80)
#define RPG_GAMECORE_CHENLINGFESITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64D800)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11448u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseCoinNum = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_LogicJsonPath = 0x20u;
    static constexpr ::std::size_t kField_BaseLoopInterval = 0x28u;
    static constexpr ::std::size_t kField_EffectItemTypeList = 0x30u;
    static constexpr ::std::size_t kField_BaseMaxEffectTriggerNum = 0x38u;
    static constexpr ::std::size_t kField_ViewJsonPath = 0x40u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_BaseProbability = 0x50u;
    static constexpr ::std::size_t kField_TagList = 0x58u;
    static constexpr ::std::size_t kField_ItemDesc = 0x60u;
    static constexpr ::std::size_t kField_ItemName = 0x70u;
    static constexpr ::std::size_t kField_Rare = 0x80u;
    static constexpr ::std::size_t kField_ID = 0x84u;
    static constexpr ::std::size_t kField_MaxPutDownNum = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64DD80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64D800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemRow_TypeDefinitionIndex = 11448u;
#pragma pack(push, 1)
class ChenLingFesItemRow : public ::Il2CppObject {
public:
    ::System::String* BaseCoinNum; // 0x10
    ::Il2CppArray<::System::Int32>* ParamList; // 0x18
    ::System::String* LogicJsonPath; // 0x20
    ::System::String* BaseLoopInterval; // 0x28
    ::Il2CppArray<::System::UInt32>* EffectItemTypeList; // 0x30
    ::System::String* BaseMaxEffectTriggerNum; // 0x38
    ::System::String* ViewJsonPath; // 0x40
    ::System::String* IconPath; // 0x48
    ::System::String* BaseProbability; // 0x50
    ::Il2CppArray<::System::UInt32>* TagList; // 0x58
    ::RPG::Client::TextID ItemDesc; // 0x60
    ::RPG::Client::TextID ItemName; // 0x70
    ::RPG::GameCore::ChenLingFesItemRare Rare; // 0x80
    ::System::UInt32 ID; // 0x84
    ::System::UInt32 MaxPutDownNum; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemRow) == 0x90, "ChenLingFesItemRow size mismatch");
static_assert(offsetof(ChenLingFesItemRow, BaseCoinNum) == 0x10, "ChenLingFesItemRow.BaseCoinNum offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, ParamList) == 0x18, "ChenLingFesItemRow.ParamList offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, LogicJsonPath) == 0x20, "ChenLingFesItemRow.LogicJsonPath offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, BaseLoopInterval) == 0x28, "ChenLingFesItemRow.BaseLoopInterval offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, EffectItemTypeList) == 0x30, "ChenLingFesItemRow.EffectItemTypeList offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, BaseMaxEffectTriggerNum) == 0x38, "ChenLingFesItemRow.BaseMaxEffectTriggerNum offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, ViewJsonPath) == 0x40, "ChenLingFesItemRow.ViewJsonPath offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, IconPath) == 0x48, "ChenLingFesItemRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, BaseProbability) == 0x50, "ChenLingFesItemRow.BaseProbability offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, TagList) == 0x58, "ChenLingFesItemRow.TagList offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, ItemDesc) == 0x60, "ChenLingFesItemRow.ItemDesc offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, ItemName) == 0x70, "ChenLingFesItemRow.ItemName offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, Rare) == 0x80, "ChenLingFesItemRow.Rare offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, ID) == 0x84, "ChenLingFesItemRow.ID offset mismatch");
static_assert(offsetof(ChenLingFesItemRow, MaxPutDownNum) == 0x88, "ChenLingFesItemRow.MaxPutDownNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
