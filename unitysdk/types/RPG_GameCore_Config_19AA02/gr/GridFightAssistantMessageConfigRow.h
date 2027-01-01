#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAssistantType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BFBD0)
#define RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BF850)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAssistantMessageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13875u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypePara = 0x10u;
    static constexpr ::std::size_t kField_Description = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x2Cu;
    static constexpr ::std::size_t kField_AssistantMessageType = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_ExclusiveID = 0x38u;
    static constexpr ::std::size_t kField_EndDivisionID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BFBD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BF850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAssistantMessageConfigRow_TypeDefinitionIndex = 13875u;
#pragma pack(push, 1)
class GridFightAssistantMessageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* TypePara; // 0x10
    ::RPG::Client::TextID Description; // 0x18
    ::System::Int32 Interval; // 0x28
    ::System::Int32 Priority; // 0x2C
    ::RPG::GameCore::GridFightAssistantType AssistantMessageType; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::Int32 ExclusiveID; // 0x38
    ::System::UInt32 EndDivisionID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAssistantMessageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightAssistantMessageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAssistantMessageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTASSISTANTMESSAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAssistantMessageConfigRow) == 0x40, "GridFightAssistantMessageConfigRow size mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, TypePara) == 0x10, "GridFightAssistantMessageConfigRow.TypePara offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, Description) == 0x18, "GridFightAssistantMessageConfigRow.Description offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, Interval) == 0x28, "GridFightAssistantMessageConfigRow.Interval offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, Priority) == 0x2C, "GridFightAssistantMessageConfigRow.Priority offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, AssistantMessageType) == 0x30, "GridFightAssistantMessageConfigRow.AssistantMessageType offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, ID) == 0x34, "GridFightAssistantMessageConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, ExclusiveID) == 0x38, "GridFightAssistantMessageConfigRow.ExclusiveID offset mismatch");
static_assert(offsetof(GridFightAssistantMessageConfigRow, EndDivisionID) == 0x3C, "GridFightAssistantMessageConfigRow.EndDivisionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
