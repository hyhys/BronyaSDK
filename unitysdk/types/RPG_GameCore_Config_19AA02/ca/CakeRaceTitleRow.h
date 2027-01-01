#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTitleConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTitleExtremType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTitleParamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CAKERACETITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F613FF0)
#define RPG_GAMECORE_CAKERACETITLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F613C00)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTitleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11360u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_BgColor = 0x18u;
    static constexpr ::std::size_t kField_ConditionType = 0x20u;
    static constexpr ::std::size_t kField_ParamType = 0x24u;
    static constexpr ::std::size_t kField_ExtremType = 0x28u;
    static constexpr ::std::size_t kField_TitleID = 0x2Cu;
    static constexpr ::std::size_t kField_TitleDesc = 0x30u;
    static constexpr ::std::size_t kField_TitleName = 0x40u;
    static constexpr ::std::size_t kField_Priority = 0x50u;
    static constexpr ::std::size_t kField_ConditionParam = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F613FF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F613C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTitleRow_TypeDefinitionIndex = 11360u;
#pragma pack(push, 1)
class CakeRaceTitleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::String* BgColor; // 0x18
    ::RPG::GameCore::CakeRaceTitleConditionType ConditionType; // 0x20
    ::RPG::GameCore::CakeRaceTitleParamType ParamType; // 0x24
    ::RPG::GameCore::CakeRaceTitleExtremType ExtremType; // 0x28
    ::System::UInt32 TitleID; // 0x2C
    ::RPG::Client::TextID TitleDesc; // 0x30
    ::RPG::Client::TextID TitleName; // 0x40
    ::System::UInt32 Priority; // 0x50
    ::System::UInt32 ConditionParam; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F613FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETITLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETITLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTitleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F613C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceTitleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETITLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTitleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETITLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTitleRow) == 0x58, "CakeRaceTitleRow size mismatch");
static_assert(offsetof(CakeRaceTitleRow, ParamList) == 0x10, "CakeRaceTitleRow.ParamList offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, BgColor) == 0x18, "CakeRaceTitleRow.BgColor offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, ConditionType) == 0x20, "CakeRaceTitleRow.ConditionType offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, ParamType) == 0x24, "CakeRaceTitleRow.ParamType offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, ExtremType) == 0x28, "CakeRaceTitleRow.ExtremType offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, TitleID) == 0x2C, "CakeRaceTitleRow.TitleID offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, TitleDesc) == 0x30, "CakeRaceTitleRow.TitleDesc offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, TitleName) == 0x40, "CakeRaceTitleRow.TitleName offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, Priority) == 0x50, "CakeRaceTitleRow.Priority offset mismatch");
static_assert(offsetof(CakeRaceTitleRow, ConditionParam) == 0x54, "CakeRaceTitleRow.ConditionParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
