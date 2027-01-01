#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SPECIALNPCDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC596D0)
#define RPG_GAMECORE_SPECIALNPCDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC58B60)

namespace RPG::GameCore {
namespace offsets {
struct SpecialNPCDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15654u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_MazeSkillIdList = 0x20u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC596D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC58B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialNPCDataRow_TypeDefinitionIndex = 15654u;
#pragma pack(push, 1)
class SpecialNPCDataRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::System::String* PrefabPath; // 0x18
    ::Il2CppArray<::System::UInt32>* MazeSkillIdList; // 0x20
    ::System::String* ConfigEntityPath; // 0x28
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC596D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALNPCDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALNPCDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialNPCDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC58B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialNPCDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALNPCDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialNPCDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALNPCDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialNPCDataRow) == 0x38, "SpecialNPCDataRow size mismatch");
static_assert(offsetof(SpecialNPCDataRow, JsonPath) == 0x10, "SpecialNPCDataRow.JsonPath offset mismatch");
static_assert(offsetof(SpecialNPCDataRow, PrefabPath) == 0x18, "SpecialNPCDataRow.PrefabPath offset mismatch");
static_assert(offsetof(SpecialNPCDataRow, MazeSkillIdList) == 0x20, "SpecialNPCDataRow.MazeSkillIdList offset mismatch");
static_assert(offsetof(SpecialNPCDataRow, ConfigEntityPath) == 0x28, "SpecialNPCDataRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(SpecialNPCDataRow, ID) == 0x30, "SpecialNPCDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
