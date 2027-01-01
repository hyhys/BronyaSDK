#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJAPLJCNBID_CTOR_OFFSET UNITYSDK_OFFSET(0x17209E60)
#define FJAPLJCNBID_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1720A060)
#define FJAPLJCNBID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1720A480)
#define FJAPLJCNBID_GETLOCKEDUNITS_OFFSET UNITYSDK_OFFSET(0x1720A550)
#define FJAPLJCNBID_GETALLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0x1720A590)
#define FJAPLJCNBID_GETSLOTUNITUID_OFFSET UNITYSDK_OFFSET(0x1720A610)
#define FJAPLJCNBID_GETSLOTUNITDATAITEM_OFFSET UNITYSDK_OFFSET(0x1720A660)

namespace offsets {
struct FJAPLJCNBID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70563u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHCEPJECNGO = 0x10u;
    static constexpr ::std::size_t kField_BKADBEIPNJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17209E60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1720A060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1720A480u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetLockedUnits = 0x1720A550u;
    static constexpr int kSlot_GetLockedUnits = 4;
    static constexpr ::std::uintptr_t kRva_GetAllSlotCount = 0x1720A590u;
    static constexpr int kSlot_GetAllSlotCount = 5;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitUID = 0x1720A610u;
    static constexpr int kSlot_GetSlotUnitUID = 6;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitDataItem = 0x1720A660u;
    static constexpr int kSlot_GetSlotUnitDataItem = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJAPLJCNBID_TypeDefinitionIndex = 70563u;
#pragma pack(push, 1)
class FJAPLJCNBID : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* MHCEPJECNGO; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* BKADBEIPNJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17209E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueMagicScepterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1720A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::RogueMagicScepterRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMagicScepterRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1720A480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetLockedUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockedUnits { static constexpr ::std::uintptr_t rva = 0x1720A550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLockedUnits"; using Fn = Fn_GetLockedUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetLockedUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_GETLOCKEDUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_GETLOCKEDUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* CallVirtual_GetLockedUnits() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetAllSlotCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_GetAllSlotCount { static constexpr ::std::uintptr_t rva = 0x1720A590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetAllSlotCount"; using Fn = Fn_GetAllSlotCount; };
    ::System::UInt32 GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_GETALLSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_GETALLSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetSlotUnitUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitUID { static constexpr ::std::uintptr_t rva = 0x1720A610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSlotUnitUID"; using Fn = Fn_GetSlotUnitUID; };
    ::System::UInt32 GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_GETSLOTUNITUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_GETSLOTUNITUID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetSlotUnitDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitDataItem { static constexpr ::std::uintptr_t rva = 0x1720A660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSlotUnitDataItem"; using Fn = Fn_GetSlotUnitDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJAPLJCNBID_GETSLOTUNITDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJAPLJCNBID_GETSLOTUNITDATAITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::RogueMagicUnitDataItem* CallVirtual_GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueMagicUnitDataItem*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJAPLJCNBID) == 0x20, "FJAPLJCNBID size mismatch");
static_assert(offsetof(FJAPLJCNBID, MHCEPJECNGO) == 0x10, "FJAPLJCNBID.MHCEPJECNGO offset mismatch");
static_assert(offsetof(FJAPLJCNBID, BKADBEIPNJC) == 0x18, "FJAPLJCNBID.BKADBEIPNJC offset mismatch");
UNITYSDK_DIAG_POP
