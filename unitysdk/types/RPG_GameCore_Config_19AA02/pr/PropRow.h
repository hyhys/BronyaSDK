#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA43F30)
#define RPG_GAMECORE_PROPROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FA43EA0)
#define RPG_GAMECORE_PROPROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FA43F00)
#define RPG_GAMECORE_PROPROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FA3C740)
#define RPG_GAMECORE_PROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA3CD90)

namespace RPG::GameCore {
namespace offsets {
struct PropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14594u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropIconPath = 0x10u;
    static constexpr ::std::size_t kField_PerformanceType = 0x18u;
    static constexpr ::std::size_t kField_DamageTypeList = 0x20u;
    static constexpr ::std::size_t kField_JsonPath = 0x28u;
    static constexpr ::std::size_t kField_BoardShowList = 0x30u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x38u;
    static constexpr ::std::size_t kField_MiniMapStateIcons = 0x40u;
    static constexpr ::std::size_t kField_PropStateList = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_PropParam = 0x54u;
    static constexpr ::std::size_t kField_MiniMapIconType = 0x58u;
    static constexpr ::std::size_t kField_IsMapContent = 0x5Cu;
    static constexpr ::std::size_t kField_LodPriority = 0x5Du;
    static constexpr ::std::size_t kField_HasRendererComponent = 0x5Eu;
    static constexpr ::std::size_t kField_PropName = 0x60u;
    static constexpr ::std::size_t kField_PropTitle = 0x70u;
    static constexpr ::std::size_t kField_PropType = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA43F30u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FA43EA0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FA43F00u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FA3C740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA3CD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropRow_TypeDefinitionIndex = 14594u;
#pragma pack(push, 1)
class PropRow : public ::Il2CppObject {
public:
    ::System::String* PropIconPath; // 0x10
    ::System::String* PerformanceType; // 0x18
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageTypeList; // 0x20
    ::System::String* JsonPath; // 0x28
    ::Il2CppArray<::System::Int32>* BoardShowList; // 0x30
    ::System::String* ConfigEntityPath; // 0x38
    ::Il2CppArray<::RPG::GameCore::PropStateIcon*>* MiniMapStateIcons; // 0x40
    ::Il2CppArray<::RPG::GameCore::PropState>* PropStateList; // 0x48
    ::System::UInt32 ID; // 0x50
    ::System::UInt32 PropParam; // 0x54
    ::System::UInt32 MiniMapIconType; // 0x58
    ::System::Boolean IsMapContent; // 0x5C
    ::System::SByte LodPriority; // 0x5D
    ::System::Boolean HasRendererComponent; // 0x5E
    ::std::uint8_t _pad_0x5F[0x1];
    ::RPG::Client::TextID PropName; // 0x60
    ::RPG::Client::TextID PropTitle; // 0x70
    ::RPG::GameCore::PropType PropType; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA43F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FA43EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FA43F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FA3C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA3CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropRow) == 0x88, "PropRow size mismatch");
static_assert(offsetof(PropRow, PropIconPath) == 0x10, "PropRow.PropIconPath offset mismatch");
static_assert(offsetof(PropRow, PerformanceType) == 0x18, "PropRow.PerformanceType offset mismatch");
static_assert(offsetof(PropRow, DamageTypeList) == 0x20, "PropRow.DamageTypeList offset mismatch");
static_assert(offsetof(PropRow, JsonPath) == 0x28, "PropRow.JsonPath offset mismatch");
static_assert(offsetof(PropRow, BoardShowList) == 0x30, "PropRow.BoardShowList offset mismatch");
static_assert(offsetof(PropRow, ConfigEntityPath) == 0x38, "PropRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(PropRow, MiniMapStateIcons) == 0x40, "PropRow.MiniMapStateIcons offset mismatch");
static_assert(offsetof(PropRow, PropStateList) == 0x48, "PropRow.PropStateList offset mismatch");
static_assert(offsetof(PropRow, ID) == 0x50, "PropRow.ID offset mismatch");
static_assert(offsetof(PropRow, PropParam) == 0x54, "PropRow.PropParam offset mismatch");
static_assert(offsetof(PropRow, MiniMapIconType) == 0x58, "PropRow.MiniMapIconType offset mismatch");
static_assert(offsetof(PropRow, IsMapContent) == 0x5C, "PropRow.IsMapContent offset mismatch");
static_assert(offsetof(PropRow, LodPriority) == 0x5D, "PropRow.LodPriority offset mismatch");
static_assert(offsetof(PropRow, HasRendererComponent) == 0x5E, "PropRow.HasRendererComponent offset mismatch");
static_assert(offsetof(PropRow, PropName) == 0x60, "PropRow.PropName offset mismatch");
static_assert(offsetof(PropRow, PropTitle) == 0x70, "PropRow.PropTitle offset mismatch");
static_assert(offsetof(PropRow, PropType) == 0x80, "PropRow.PropType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
