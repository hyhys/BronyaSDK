#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DEDA0)
#define RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DEB80)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleGlobalModifierConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14028u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParamList = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_SavedValueName = 0x20u;
    static constexpr ::std::size_t kField_PerformParamList = 0x28u;
    static constexpr ::std::size_t kField_Roleid = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DEDA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DEB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleGlobalModifierConfigRow_TypeDefinitionIndex = 14028u;
#pragma pack(push, 1)
class GridFightRoleGlobalModifierConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x10
    ::System::String* JsonPath; // 0x18
    ::System::String* SavedValueName; // 0x20
    ::Il2CppArray<::System::UInt32>* PerformParamList; // 0x28
    ::System::UInt32 Roleid; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleGlobalModifierConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleGlobalModifierConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleGlobalModifierConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEGLOBALMODIFIERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleGlobalModifierConfigRow) == 0x38, "GridFightRoleGlobalModifierConfigRow size mismatch");
static_assert(offsetof(GridFightRoleGlobalModifierConfigRow, EffectParamList) == 0x10, "GridFightRoleGlobalModifierConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightRoleGlobalModifierConfigRow, JsonPath) == 0x18, "GridFightRoleGlobalModifierConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightRoleGlobalModifierConfigRow, SavedValueName) == 0x20, "GridFightRoleGlobalModifierConfigRow.SavedValueName offset mismatch");
static_assert(offsetof(GridFightRoleGlobalModifierConfigRow, PerformParamList) == 0x28, "GridFightRoleGlobalModifierConfigRow.PerformParamList offset mismatch");
static_assert(offsetof(GridFightRoleGlobalModifierConfigRow, Roleid) == 0x30, "GridFightRoleGlobalModifierConfigRow.Roleid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
