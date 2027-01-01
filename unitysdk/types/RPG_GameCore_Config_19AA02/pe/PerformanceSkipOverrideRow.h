#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C9F30)
#define RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9C9EB0)
#define RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9C9F10)
#define RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9C8E20)
#define RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C91C0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceSkipOverrideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14887u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideCharacterList = 0x10u;
    static constexpr ::std::size_t kField_PackID = 0x18u;
    static constexpr ::std::size_t kField_PerformanceType = 0x1Cu;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_OverrideImportantFlag = 0x30u;
    static constexpr ::std::size_t kField_IsOverrideImportantFlag = 0x34u;
    static constexpr ::std::size_t kField_IsOverrideCharacter = 0x38u;
    static constexpr ::std::size_t kField_IsConfirmRequiredToSkipFlag = 0x3Cu;
    static constexpr ::std::size_t kField_PerformanceID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C9F30u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9C9EB0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9C9F10u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9C8E20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C91C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceSkipOverrideRow_TypeDefinitionIndex = 14887u;
#pragma pack(push, 1)
class PerformanceSkipOverrideRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* OverrideCharacterList; // 0x10
    ::System::UInt32 PackID; // 0x18
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x1C
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 OverrideImportantFlag; // 0x30
    ::System::UInt32 IsOverrideImportantFlag; // 0x34
    ::System::UInt32 IsOverrideCharacter; // 0x38
    ::System::UInt32 IsConfirmRequiredToSkipFlag; // 0x3C
    ::System::UInt32 PerformanceID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9C9EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9C9F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipOverrideRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceSkipOverrideRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipOverrideRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipOverrideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceSkipOverrideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceSkipOverrideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCESKIPOVERRIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceSkipOverrideRow) == 0x48, "PerformanceSkipOverrideRow size mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, OverrideCharacterList) == 0x10, "PerformanceSkipOverrideRow.OverrideCharacterList offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, PackID) == 0x18, "PerformanceSkipOverrideRow.PackID offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, PerformanceType) == 0x1C, "PerformanceSkipOverrideRow.PerformanceType offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, Desc) == 0x20, "PerformanceSkipOverrideRow.Desc offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, OverrideImportantFlag) == 0x30, "PerformanceSkipOverrideRow.OverrideImportantFlag offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, IsOverrideImportantFlag) == 0x34, "PerformanceSkipOverrideRow.IsOverrideImportantFlag offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, IsOverrideCharacter) == 0x38, "PerformanceSkipOverrideRow.IsOverrideCharacter offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, IsConfirmRequiredToSkipFlag) == 0x3C, "PerformanceSkipOverrideRow.IsConfirmRequiredToSkipFlag offset mismatch");
static_assert(offsetof(PerformanceSkipOverrideRow, PerformanceID) == 0x40, "PerformanceSkipOverrideRow.PerformanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
