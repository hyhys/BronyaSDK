#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C6E00)
#define RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9C6B70)
#define RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9C6BD0)
#define RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9C6BE0)
#define RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C6CD0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceShiftBlockCfgRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceID = 0x10u;
    static constexpr ::std::size_t kField_PerformanceType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C6E00u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9C6B70u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9C6BD0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9C6BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C6CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceShiftBlockCfgRow_TypeDefinitionIndex = 14881u;
#pragma pack(push, 1)
class PerformanceShiftBlockCfgRow : public ::Il2CppObject {
public:
    ::System::UInt32 PerformanceID; // 0x10
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9C6B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9C6BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceShiftBlockCfgRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9C6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceShiftBlockCfgRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceShiftBlockCfgRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceShiftBlockCfgRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceShiftBlockCfgRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceShiftBlockCfgRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESHIFTBLOCKCFGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceShiftBlockCfgRow) == 0x18, "PerformanceShiftBlockCfgRow size mismatch");
static_assert(offsetof(PerformanceShiftBlockCfgRow, PerformanceID) == 0x10, "PerformanceShiftBlockCfgRow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceShiftBlockCfgRow, PerformanceType) == 0x14, "PerformanceShiftBlockCfgRow.PerformanceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
