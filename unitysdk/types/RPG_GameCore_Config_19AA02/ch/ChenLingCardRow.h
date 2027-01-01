#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardType.h"

#define RPG_GAMECORE_CHENLINGCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F649FB0)
#define RPG_GAMECORE_CHENLINGCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F649C40)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11390u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_IconOutlinePath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_EffectGridPreShow = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_TypeID = 0x34u;
    static constexpr ::std::size_t kField_Weight = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_ShopCost = 0x40u;
    static constexpr ::std::size_t kField_IsSpecialCard = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F649FB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F649C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingCardRow_TypeDefinitionIndex = 11390u;
#pragma pack(push, 1)
class ChenLingCardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::String* IconOutlinePath; // 0x18
    ::System::String* IconPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::ChenLingGridOffset*>* EffectGridPreShow; // 0x28
    ::RPG::GameCore::ChenLingCardType Type; // 0x30
    ::System::UInt32 TypeID; // 0x34
    ::System::UInt32 Weight; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::UInt32 ShopCost; // 0x40
    ::System::Boolean IsSpecialCard; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F649FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F649C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingCardRow) == 0x48, "ChenLingCardRow size mismatch");
static_assert(offsetof(ChenLingCardRow, ParamList) == 0x10, "ChenLingCardRow.ParamList offset mismatch");
static_assert(offsetof(ChenLingCardRow, IconOutlinePath) == 0x18, "ChenLingCardRow.IconOutlinePath offset mismatch");
static_assert(offsetof(ChenLingCardRow, IconPath) == 0x20, "ChenLingCardRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingCardRow, EffectGridPreShow) == 0x28, "ChenLingCardRow.EffectGridPreShow offset mismatch");
static_assert(offsetof(ChenLingCardRow, Type) == 0x30, "ChenLingCardRow.Type offset mismatch");
static_assert(offsetof(ChenLingCardRow, TypeID) == 0x34, "ChenLingCardRow.TypeID offset mismatch");
static_assert(offsetof(ChenLingCardRow, Weight) == 0x38, "ChenLingCardRow.Weight offset mismatch");
static_assert(offsetof(ChenLingCardRow, ID) == 0x3C, "ChenLingCardRow.ID offset mismatch");
static_assert(offsetof(ChenLingCardRow, ShopCost) == 0x40, "ChenLingCardRow.ShopCost offset mismatch");
static_assert(offsetof(ChenLingCardRow, IsSpecialCard) == 0x44, "ChenLingCardRow.IsSpecialCard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
