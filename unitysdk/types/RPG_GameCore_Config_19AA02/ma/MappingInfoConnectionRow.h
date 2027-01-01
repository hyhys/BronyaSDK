#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F8F40)
#define RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F88A0)

namespace RPG::GameCore {
namespace offsets {
struct MappingInfoConnectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13006u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceMappingInfoID = 0x10u;
    static constexpr ::std::size_t kField_TargetMappingInfoID = 0x14u;
    static constexpr ::std::size_t kField_TargetEntranceID = 0x18u;
    static constexpr ::std::size_t kField_SourceEntranceID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F8F40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F88A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MappingInfoConnectionRow_TypeDefinitionIndex = 13006u;
#pragma pack(push, 1)
class MappingInfoConnectionRow : public ::Il2CppObject {
public:
    ::System::UInt32 SourceMappingInfoID; // 0x10
    ::System::UInt32 TargetMappingInfoID; // 0x14
    ::System::UInt32 TargetEntranceID; // 0x18
    ::System::UInt32 SourceEntranceID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoConnectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MappingInfoConnectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoConnectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOCONNECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MappingInfoConnectionRow) == 0x20, "MappingInfoConnectionRow size mismatch");
static_assert(offsetof(MappingInfoConnectionRow, SourceMappingInfoID) == 0x10, "MappingInfoConnectionRow.SourceMappingInfoID offset mismatch");
static_assert(offsetof(MappingInfoConnectionRow, TargetMappingInfoID) == 0x14, "MappingInfoConnectionRow.TargetMappingInfoID offset mismatch");
static_assert(offsetof(MappingInfoConnectionRow, TargetEntranceID) == 0x18, "MappingInfoConnectionRow.TargetEntranceID offset mismatch");
static_assert(offsetof(MappingInfoConnectionRow, SourceEntranceID) == 0x1C, "MappingInfoConnectionRow.SourceEntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
