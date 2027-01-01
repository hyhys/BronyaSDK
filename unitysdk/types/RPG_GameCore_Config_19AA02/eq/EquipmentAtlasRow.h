#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EQUIPMENTATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71C790)
#define RPG_GAMECORE_EQUIPMENTATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F71C670)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultUnlock = 0x10u;
    static constexpr ::std::size_t kField_EquipmentID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71C790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F71C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentAtlasRow_TypeDefinitionIndex = 13686u;
#pragma pack(push, 1)
class EquipmentAtlasRow : public ::Il2CppObject {
public:
    ::System::Boolean DefaultUnlock; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 EquipmentID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F71C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentAtlasRow) == 0x18, "EquipmentAtlasRow size mismatch");
static_assert(offsetof(EquipmentAtlasRow, DefaultUnlock) == 0x10, "EquipmentAtlasRow.DefaultUnlock offset mismatch");
static_assert(offsetof(EquipmentAtlasRow, EquipmentID) == 0x14, "EquipmentAtlasRow.EquipmentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
