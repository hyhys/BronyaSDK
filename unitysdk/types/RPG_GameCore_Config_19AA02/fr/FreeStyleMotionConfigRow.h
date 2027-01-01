#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F794150)
#define RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F793C30)
#define RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F793C90)
#define RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F793CB0)
#define RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F793EF0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleMotionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13736u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x10u;
    static constexpr ::std::size_t kField_StartMotion = 0x18u;
    static constexpr ::std::size_t kField_LoopMotionPath = 0x20u;
    static constexpr ::std::size_t kField_StartMotionPath = 0x28u;
    static constexpr ::std::size_t kField_LoopMotionRibbonPath = 0x30u;
    static constexpr ::std::size_t kField_StartMotionRibbonPath = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F794150u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F793C30u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F793C90u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F793CB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F793EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleMotionConfigRow_TypeDefinitionIndex = 13736u;
#pragma pack(push, 1)
class FreeStyleMotionConfigRow : public ::Il2CppObject {
public:
    ::System::String* FreeStyleCharacterID; // 0x10
    ::System::String* StartMotion; // 0x18
    ::System::String* LoopMotionPath; // 0x20
    ::System::String* StartMotionPath; // 0x28
    ::System::String* LoopMotionRibbonPath; // 0x30
    ::System::String* StartMotionRibbonPath; // 0x38
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F794150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F793C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F793C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionConfigRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F793CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleMotionConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F793EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleMotionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleMotionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEMOTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleMotionConfigRow) == 0x48, "FreeStyleMotionConfigRow size mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, FreeStyleCharacterID) == 0x10, "FreeStyleMotionConfigRow.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, StartMotion) == 0x18, "FreeStyleMotionConfigRow.StartMotion offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, LoopMotionPath) == 0x20, "FreeStyleMotionConfigRow.LoopMotionPath offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, StartMotionPath) == 0x28, "FreeStyleMotionConfigRow.StartMotionPath offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, LoopMotionRibbonPath) == 0x30, "FreeStyleMotionConfigRow.LoopMotionRibbonPath offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, StartMotionRibbonPath) == 0x38, "FreeStyleMotionConfigRow.StartMotionRibbonPath offset mismatch");
static_assert(offsetof(FreeStyleMotionConfigRow, ID) == 0x40, "FreeStyleMotionConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
