#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F9CE0)
#define RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F9780)

namespace RPG::GameCore {
namespace offsets {
struct MappingInfoEntranceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13014u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EntranceID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F9CE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F9780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MappingInfoEntranceConfigRow_TypeDefinitionIndex = 13014u;
#pragma pack(push, 1)
class MappingInfoEntranceConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 EntranceID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoEntranceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MappingInfoEntranceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MappingInfoEntranceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPINGINFOENTRANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MappingInfoEntranceConfigRow) == 0x18, "MappingInfoEntranceConfigRow size mismatch");
static_assert(offsetof(MappingInfoEntranceConfigRow, ID) == 0x10, "MappingInfoEntranceConfigRow.ID offset mismatch");
static_assert(offsetof(MappingInfoEntranceConfigRow, EntranceID) == 0x14, "MappingInfoEntranceConfigRow.EntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
