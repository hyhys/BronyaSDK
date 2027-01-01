#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EQUIPMENTEXPTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71FEC0)
#define RPG_GAMECORE_EQUIPMENTEXPTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F71F860)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentExpTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExpType = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_Exp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71FEC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F71F860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentExpTypeRow_TypeDefinitionIndex = 13682u;
#pragma pack(push, 1)
class EquipmentExpTypeRow : public ::Il2CppObject {
public:
    ::System::UInt32 ExpType; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 Exp; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTEXPTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTEXPTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentExpTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F71F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentExpTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTEXPTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentExpTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTEXPTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentExpTypeRow) == 0x20, "EquipmentExpTypeRow size mismatch");
static_assert(offsetof(EquipmentExpTypeRow, ExpType) == 0x10, "EquipmentExpTypeRow.ExpType offset mismatch");
static_assert(offsetof(EquipmentExpTypeRow, Level) == 0x14, "EquipmentExpTypeRow.Level offset mismatch");
static_assert(offsetof(EquipmentExpTypeRow, Exp) == 0x18, "EquipmentExpTypeRow.Exp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
