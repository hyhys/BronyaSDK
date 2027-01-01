#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_PININFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B39F0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2B37A0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2B37B0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_PINDATAKEYS_OFFSET UNITYSDK_OFFSET(0xF2B37C0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B38E0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_GETPINDATA_OFFSET UNITYSDK_OFFSET(0xF2B3A80)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET UNITYSDK_OFFSET(0xF2B3B60)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET_2 UNITYSDK_OFFSET(0xF2B3BD0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET UNITYSDK_OFFSET(0xF2B3DB0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_2 UNITYSDK_OFFSET(0xF2B3EA0)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_3 UNITYSDK_OFFSET(0xF2B3F50)
#define RPG_CLIENT_RELICSMARTSUIT_PININFO_GETORCREATEPINDATA_OFFSET UNITYSDK_OFFSET(0xF2B3C50)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PinInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77804u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PinDatas = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B39F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF2B37A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF2B37B0u;
    static constexpr ::std::uintptr_t kRva_get_PinDataKeys = 0xF2B37C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B38E0u;
    static constexpr ::std::uintptr_t kRva_GetPinData = 0xF2B3A80u;
    static constexpr ::std::uintptr_t kRva_SyncPinData = 0xF2B3B60u;
    static constexpr ::std::uintptr_t kRva_SyncPinData_2 = 0xF2B3BD0u;
    static constexpr ::std::uintptr_t kRva_DeletePinData = 0xF2B3DB0u;
    static constexpr ::std::uintptr_t kRva_DeletePinData_2 = 0xF2B3EA0u;
    static constexpr ::std::uintptr_t kRva_DeletePinData_3 = 0xF2B3F50u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreatePinData = 0xF2B3C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinInfo_TypeDefinitionIndex = 77804u;
#pragma pack(push, 1)
class PinInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::RelicSmartSuit::PinDataKey*, ::RPG::Client::RelicSmartSuit::PinData*>* m_PinDatas; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2B37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2B37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PinDataKeys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinDataKeys { static constexpr ::std::uintptr_t rva = 0xF2B37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinDataKeys"; using Fn = Fn_get_PinDataKeys; };
    ::Il2CppObject* get_PinDataKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_PINDATAKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_GET_PINDATAKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::PinInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::PinInfo* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPinData = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_GetPinData { static constexpr ::std::uintptr_t rva = 0xF2B3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinData"; using Fn = Fn_GetPinData; };
    ::RPG::Client::RelicSmartSuit::PinData* GetPinData(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_GETPINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_GETPINDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPinData = ::System::Void (*)(void*, ::CABBOOKAODO*, const ::MethodInfo*);
    struct Hook_SyncPinData { static constexpr ::std::uintptr_t rva = 0xF2B3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinData"; using Fn = Fn_SyncPinData; };
    ::System::Void SyncPinData(::CABBOOKAODO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CABBOOKAODO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPinData_2 = ::System::Void (*)(void*, ::ONFLANPGHHL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncPinData_2 { static constexpr ::std::uintptr_t rva = 0xF2B3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPinData"; using Fn = Fn_SyncPinData_2; };
    ::System::Void SyncPinData_2(::ONFLANPGHHL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONFLANPGHHL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_SYNCPINDATA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeletePinData = ::System::Void (*)(void*, ::CABBOOKAODO*, const ::MethodInfo*);
    struct Hook_DeletePinData { static constexpr ::std::uintptr_t rva = 0xF2B3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePinData"; using Fn = Fn_DeletePinData; };
    ::System::Void DeletePinData(::CABBOOKAODO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CABBOOKAODO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePinData_2 = ::System::Void (*)(void*, ::ONFLANPGHHL*, const ::MethodInfo*);
    struct Hook_DeletePinData_2 { static constexpr ::std::uintptr_t rva = 0xF2B3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePinData"; using Fn = Fn_DeletePinData_2; };
    ::System::Void DeletePinData_2(::ONFLANPGHHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONFLANPGHHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePinData_3 = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_DeletePinData_3 { static constexpr ::std::uintptr_t rva = 0xF2B3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePinData"; using Fn = Fn_DeletePinData_3; };
    ::System::Void DeletePinData_3(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_DELETEPINDATA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreatePinData = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_m_GetOrCreatePinData { static constexpr ::std::uintptr_t rva = 0xF2B3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreatePinData"; using Fn = Fn_m_GetOrCreatePinData; };
    ::RPG::Client::RelicSmartSuit::PinData* m_GetOrCreatePinData(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PININFO_GETORCREATEPINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PININFO_GETORCREATEPINDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinInfo) == 0x20, "PinInfo size mismatch");
static_assert(offsetof(PinInfo, m_PinDatas) == 0x10, "PinInfo.m_PinDatas offset mismatch");
static_assert(offsetof(PinInfo, m_AvatarID_k_u_BackingField) == 0x18, "PinInfo.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
