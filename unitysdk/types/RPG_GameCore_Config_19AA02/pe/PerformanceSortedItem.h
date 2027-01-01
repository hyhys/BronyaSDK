#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCESORTEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CA4E0)
#define RPG_GAMECORE_PERFORMANCESORTEDITEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9CA250)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceSortedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19843u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceID = 0x10u;
    static constexpr ::std::size_t kField_PerformanceType = 0x14u;
    static constexpr ::std::size_t kField_IsBranch = 0x18u;
    static constexpr ::std::size_t kField_Indent = 0x1Cu;
    static constexpr ::std::size_t kField_HasCg = 0x20u;
    static constexpr ::std::size_t kField_PerformanceBackupConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CA4E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9CA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSortedItem_TypeDefinitionIndex = 19843u;
#pragma pack(push, 1)
class PerformanceSortedItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PerformanceID; // 0x10
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x14
    ::System::Boolean IsBranch; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 Indent; // 0x1C
    ::System::Boolean HasCg; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::PerformanceBackupConfig* PerformanceBackupConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESORTEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESORTEDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSortedItem**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9CA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceSortedItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESORTEDITEM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSortedItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESORTEDITEM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSortedItem) == 0x30, "PerformanceSortedItem size mismatch");
static_assert(offsetof(PerformanceSortedItem, PerformanceID) == 0x10, "PerformanceSortedItem.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceSortedItem, PerformanceType) == 0x14, "PerformanceSortedItem.PerformanceType offset mismatch");
static_assert(offsetof(PerformanceSortedItem, IsBranch) == 0x18, "PerformanceSortedItem.IsBranch offset mismatch");
static_assert(offsetof(PerformanceSortedItem, Indent) == 0x1C, "PerformanceSortedItem.Indent offset mismatch");
static_assert(offsetof(PerformanceSortedItem, HasCg) == 0x20, "PerformanceSortedItem.HasCg offset mismatch");
static_assert(offsetof(PerformanceSortedItem, PerformanceBackupConfig) == 0x28, "PerformanceSortedItem.PerformanceBackupConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
