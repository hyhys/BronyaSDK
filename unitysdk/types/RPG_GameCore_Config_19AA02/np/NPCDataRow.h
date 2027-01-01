#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NPCDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9951F0)
#define RPG_GAMECORE_NPCDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F994A30)

namespace RPG::GameCore {
namespace offsets {
struct NPCDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14803u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_SeriesID = 0x20u;
    static constexpr ::std::size_t kField_DefaultNPCName = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_SubType = 0x3Cu;
    static constexpr ::std::size_t kField_DefaultNPCTitle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9951F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F994A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCDataRow_TypeDefinitionIndex = 14803u;
#pragma pack(push, 1)
class NPCDataRow : public ::Il2CppObject {
public:
    ::System::String* ConfigEntityPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::System::UInt32 SeriesID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID DefaultNPCName; // 0x28
    ::System::UInt32 ID; // 0x38
    ::RPG::GameCore::NPCSubType SubType; // 0x3C
    ::RPG::Client::TextID DefaultNPCTitle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F994A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCDataRow) == 0x50, "NPCDataRow size mismatch");
static_assert(offsetof(NPCDataRow, ConfigEntityPath) == 0x10, "NPCDataRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(NPCDataRow, JsonPath) == 0x18, "NPCDataRow.JsonPath offset mismatch");
static_assert(offsetof(NPCDataRow, SeriesID) == 0x20, "NPCDataRow.SeriesID offset mismatch");
static_assert(offsetof(NPCDataRow, DefaultNPCName) == 0x28, "NPCDataRow.DefaultNPCName offset mismatch");
static_assert(offsetof(NPCDataRow, ID) == 0x38, "NPCDataRow.ID offset mismatch");
static_assert(offsetof(NPCDataRow, SubType) == 0x3C, "NPCDataRow.SubType offset mismatch");
static_assert(offsetof(NPCDataRow, DefaultNPCTitle) == 0x40, "NPCDataRow.DefaultNPCTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
