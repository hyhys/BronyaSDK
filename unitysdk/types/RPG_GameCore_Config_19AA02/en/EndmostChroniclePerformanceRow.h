#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F714920)
#define RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F714740)

namespace RPG::GameCore {
namespace offsets {
struct EndmostChroniclePerformanceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndmostChronicleID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Order = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F714920u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F714740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EndmostChroniclePerformanceRow_TypeDefinitionIndex = 14654u;
#pragma pack(push, 1)
class EndmostChroniclePerformanceRow : public ::Il2CppObject {
public:
    ::System::UInt32 EndmostChronicleID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::GameCore::ELevelPerformanceType Type; // 0x18
    ::System::Int32 Order; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F714920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EndmostChroniclePerformanceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F714740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EndmostChroniclePerformanceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EndmostChroniclePerformanceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENDMOSTCHRONICLEPERFORMANCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EndmostChroniclePerformanceRow) == 0x20, "EndmostChroniclePerformanceRow size mismatch");
static_assert(offsetof(EndmostChroniclePerformanceRow, EndmostChronicleID) == 0x10, "EndmostChroniclePerformanceRow.EndmostChronicleID offset mismatch");
static_assert(offsetof(EndmostChroniclePerformanceRow, ID) == 0x14, "EndmostChroniclePerformanceRow.ID offset mismatch");
static_assert(offsetof(EndmostChroniclePerformanceRow, Type) == 0x18, "EndmostChroniclePerformanceRow.Type offset mismatch");
static_assert(offsetof(EndmostChroniclePerformanceRow, Order) == 0x1C, "EndmostChroniclePerformanceRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
