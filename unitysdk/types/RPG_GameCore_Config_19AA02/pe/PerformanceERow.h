#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceChangePlayerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"

#define RPG_GAMECORE_PERFORMANCEEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BF7E0)
#define RPG_GAMECORE_PERFORMANCEEROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9BF760)
#define RPG_GAMECORE_PERFORMANCEEROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9BF7C0)
#define RPG_GAMECORE_PERFORMANCEEROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9BE790)
#define RPG_GAMECORE_PERFORMANCEEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9BEB40)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceERow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14855u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceCharacter = 0x10u;
    static constexpr ::std::size_t kField_PerformancePath = 0x18u;
    static constexpr ::std::size_t kField_PlaneID = 0x20u;
    static constexpr ::std::size_t kField_FloorID = 0x24u;
    static constexpr ::std::size_t kField_PerformanceID = 0x28u;
    static constexpr ::std::size_t kField_IsSkip = 0x2Cu;
    static constexpr ::std::size_t kField_ChangePlayerType = 0x30u;
    static constexpr ::std::size_t kField_EndWithCrack = 0x34u;
    static constexpr ::std::size_t kField_IsIntroDialogue = 0x35u;
    static constexpr ::std::size_t kField_EndBlack = 0x38u;
    static constexpr ::std::size_t kField_StartBlack = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BF7E0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9BF760u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9BF7C0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9BE790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9BEB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceERow_TypeDefinitionIndex = 14855u;
#pragma pack(push, 1)
class PerformanceERow : public ::Il2CppObject {
public:
    ::System::String* PerformanceCharacter; // 0x10
    ::System::String* PerformancePath; // 0x18
    ::System::UInt32 PlaneID; // 0x20
    ::System::UInt32 FloorID; // 0x24
    ::System::UInt32 PerformanceID; // 0x28
    ::RPG::GameCore::PerformanceSkipType IsSkip; // 0x2C
    ::RPG::GameCore::PerformanceChangePlayerType ChangePlayerType; // 0x30
    ::System::Boolean EndWithCrack; // 0x34
    ::System::Boolean IsIntroDialogue; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x38
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9BF760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEEROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEEROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9BF7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEEROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEEROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceERow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9BE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceERow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEEROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceERow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEEROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceERow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9BEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceERow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceERow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceERow) == 0x40, "PerformanceERow size mismatch");
static_assert(offsetof(PerformanceERow, PerformanceCharacter) == 0x10, "PerformanceERow.PerformanceCharacter offset mismatch");
static_assert(offsetof(PerformanceERow, PerformancePath) == 0x18, "PerformanceERow.PerformancePath offset mismatch");
static_assert(offsetof(PerformanceERow, PlaneID) == 0x20, "PerformanceERow.PlaneID offset mismatch");
static_assert(offsetof(PerformanceERow, FloorID) == 0x24, "PerformanceERow.FloorID offset mismatch");
static_assert(offsetof(PerformanceERow, PerformanceID) == 0x28, "PerformanceERow.PerformanceID offset mismatch");
static_assert(offsetof(PerformanceERow, IsSkip) == 0x2C, "PerformanceERow.IsSkip offset mismatch");
static_assert(offsetof(PerformanceERow, ChangePlayerType) == 0x30, "PerformanceERow.ChangePlayerType offset mismatch");
static_assert(offsetof(PerformanceERow, EndWithCrack) == 0x34, "PerformanceERow.EndWithCrack offset mismatch");
static_assert(offsetof(PerformanceERow, IsIntroDialogue) == 0x35, "PerformanceERow.IsIntroDialogue offset mismatch");
static_assert(offsetof(PerformanceERow, EndBlack) == 0x38, "PerformanceERow.EndBlack offset mismatch");
static_assert(offsetof(PerformanceERow, StartBlack) == 0x3C, "PerformanceERow.StartBlack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
