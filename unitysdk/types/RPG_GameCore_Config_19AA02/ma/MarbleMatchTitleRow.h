#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTitleCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTitleValue.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLEMATCHTITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F907150)
#define RPG_GAMECORE_MARBLEMATCHTITLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F906CD0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMatchTitleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12298u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Quality = 0x18u;
    static constexpr ::std::size_t kField_Condition = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ValueType = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_PVPScore = 0x50u;
    static constexpr ::std::size_t kField_CompareValue = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F907150u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F906CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchTitleRow_TypeDefinitionIndex = 12298u;
#pragma pack(push, 1)
class MarbleMatchTitleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* Param; // 0x10
    ::System::Int32 Quality; // 0x18
    ::RPG::GameCore::MarbleTitleCondition Condition; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
    ::RPG::GameCore::MarbleTitleValue ValueType; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::Int32 Priority; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID Desc; // 0x40
    ::System::Int32 PVPScore; // 0x50
    ::System::Int32 CompareValue; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F907150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHTITLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHTITLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchTitleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F906CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchTitleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHTITLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchTitleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHTITLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchTitleRow) == 0x58, "MarbleMatchTitleRow size mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Param) == 0x10, "MarbleMatchTitleRow.Param offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Quality) == 0x18, "MarbleMatchTitleRow.Quality offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Condition) == 0x1C, "MarbleMatchTitleRow.Condition offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Name) == 0x20, "MarbleMatchTitleRow.Name offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, ValueType) == 0x30, "MarbleMatchTitleRow.ValueType offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, ID) == 0x34, "MarbleMatchTitleRow.ID offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Priority) == 0x38, "MarbleMatchTitleRow.Priority offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, Desc) == 0x40, "MarbleMatchTitleRow.Desc offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, PVPScore) == 0x50, "MarbleMatchTitleRow.PVPScore offset mismatch");
static_assert(offsetof(MarbleMatchTitleRow, CompareValue) == 0x54, "MarbleMatchTitleRow.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
