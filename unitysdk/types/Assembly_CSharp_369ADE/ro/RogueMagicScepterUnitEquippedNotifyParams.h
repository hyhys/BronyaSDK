#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A4DD0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_ISSLOTUNITEQUIPPED_OFFSET UNITYSDK_OFFSET(0xF3A4CA0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_MERGE_OFFSET UNITYSDK_OFFSET(0xF3A4D40)

namespace RPG::Client {
namespace offsets {
struct RogueMagicScepterUnitEquippedNotifyParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70566u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitEquippedSlots = 0x10u;
    static constexpr ::std::size_t kField_ScepterID = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A4DD0u;
    static constexpr ::std::uintptr_t kRva_IsSlotUnitEquipped = 0xF3A4CA0u;
    static constexpr ::std::uintptr_t kRva_Merge = 0xF3A4D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterUnitEquippedNotifyParams_TypeDefinitionIndex = 70566u;
#pragma pack(push, 1)
class RogueMagicScepterUnitEquippedNotifyParams : public ::Il2CppObject {
public:
    ::Il2CppObject* UnitEquippedSlots; // 0x10
    ::System::UInt32 ScepterID; // 0x18
    ::System::UInt32 Level; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSlotUnitEquipped = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSlotUnitEquipped { static constexpr ::std::uintptr_t rva = 0xF3A4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSlotUnitEquipped"; using Fn = Fn_IsSlotUnitEquipped; };
    ::System::Boolean IsSlotUnitEquipped(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_ISSLOTUNITEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_ISSLOTUNITEQUIPPED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterUnitEquippedNotifyParams*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0xF3A4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::RPG::Client::RogueMagicScepterUnitEquippedNotifyParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterUnitEquippedNotifyParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERUNITEQUIPPEDNOTIFYPARAMS_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterUnitEquippedNotifyParams) == 0x20, "RogueMagicScepterUnitEquippedNotifyParams size mismatch");
static_assert(offsetof(RogueMagicScepterUnitEquippedNotifyParams, UnitEquippedSlots) == 0x10, "RogueMagicScepterUnitEquippedNotifyParams.UnitEquippedSlots offset mismatch");
static_assert(offsetof(RogueMagicScepterUnitEquippedNotifyParams, ScepterID) == 0x18, "RogueMagicScepterUnitEquippedNotifyParams.ScepterID offset mismatch");
static_assert(offsetof(RogueMagicScepterUnitEquippedNotifyParams, Level) == 0x1C, "RogueMagicScepterUnitEquippedNotifyParams.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
