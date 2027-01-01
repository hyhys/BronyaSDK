#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceId.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ECFOKHCPINL_CTOR_OFFSET UNITYSDK_OFFSET(0x15225D80)
#define ECFOKHCPINL_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0x15225B20)
#define ECFOKHCPINL_SET_DEVICEID_OFFSET UNITYSDK_OFFSET(0x15225B30)
#define ECFOKHCPINL_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x15225B40)
#define ECFOKHCPINL_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x15225B50)
#define ECFOKHCPINL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x15225B60)
#define ECFOKHCPINL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x15225B70)
#define ECFOKHCPINL_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0x15225B80)
#define ECFOKHCPINL_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0x15225B90)
#define ECFOKHCPINL_GET_UNLOCKCYCLEID_OFFSET UNITYSDK_OFFSET(0x15225BA0)
#define ECFOKHCPINL_SET_UNLOCKCYCLEID_OFFSET UNITYSDK_OFFSET(0x15225BB0)
#define ECFOKHCPINL_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x15225BC0)
#define ECFOKHCPINL_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x15225BD0)
#define ECFOKHCPINL_GET_UPGRADECONFIGS_OFFSET UNITYSDK_OFFSET(0x15225BE0)
#define ECFOKHCPINL_SET_UPGRADECONFIGS_OFFSET UNITYSDK_OFFSET(0x15225BF0)
#define ECFOKHCPINL_LPDOAOHKHMB_OFFSET UNITYSDK_OFFSET(0x15225C00)

namespace offsets {
struct ECFOKHCPINL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78298u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpgradeConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ModelPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockCycleId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_DeviceName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DeviceId_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15225D80u;
    static constexpr ::std::uintptr_t kRva_get_DeviceId = 0x15225B20u;
    static constexpr ::std::uintptr_t kRva_set_DeviceId = 0x15225B30u;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0x15225B40u;
    static constexpr ::std::uintptr_t kRva_set_DeviceName = 0x15225B50u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x15225B60u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x15225B70u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0x15225B80u;
    static constexpr ::std::uintptr_t kRva_set_ModelPath = 0x15225B90u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCycleId = 0x15225BA0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCycleId = 0x15225BB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0x15225BC0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0x15225BD0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeConfigs = 0x15225BE0u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeConfigs = 0x15225BF0u;
    static constexpr ::std::uintptr_t kRva_LPDOAOHKHMB = 0x15225C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECFOKHCPINL_TypeDefinitionIndex = 78298u;
#pragma pack(push, 1)
class ECFOKHCPINL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UpgradeConfigs_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::String* m_ModelPath_k_u_BackingField; // 0x20
    ::BAMIOFOKCEB m_UnlockCycleId_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_DeviceName_k_u_BackingField; // 0x30
    ::RPG::Client::ComicDessert::ComicDessertDeviceId m_DeviceId_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15225D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceId = ::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceId { static constexpr ::std::uintptr_t rva = 0x15225B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceId"; using Fn = Fn_get_DeviceId; };
    ::RPG::Client::ComicDessert::ComicDessertDeviceId get_DeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceId = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*);
    struct Hook_set_DeviceId { static constexpr ::std::uintptr_t rva = 0x15225B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceId"; using Fn = Fn_set_DeviceId; };
    ::System::Void set_DeviceId(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_DEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_DEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0x15225B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::RPG::Client::TextID get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_DEVICENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DeviceName { static constexpr ::std::uintptr_t rva = 0x15225B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceName"; using Fn = Fn_set_DeviceName; };
    ::System::Void set_DeviceName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_DEVICENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_DEVICENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x15225B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x15225B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0x15225B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelPath { static constexpr ::std::uintptr_t rva = 0x15225B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelPath"; using Fn = Fn_set_ModelPath; };
    ::System::Void set_ModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_MODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_MODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCycleId = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCycleId { static constexpr ::std::uintptr_t rva = 0x15225BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCycleId"; using Fn = Fn_get_UnlockCycleId; };
    ::BAMIOFOKCEB get_UnlockCycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_UNLOCKCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_UNLOCKCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCycleId = ::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_set_UnlockCycleId { static constexpr ::std::uintptr_t rva = 0x15225BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCycleId"; using Fn = Fn_set_UnlockCycleId; };
    ::System::Void set_UnlockCycleId(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_UNLOCKCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_UNLOCKCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0x15225BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0x15225BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeConfigs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeConfigs { static constexpr ::std::uintptr_t rva = 0x15225BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeConfigs"; using Fn = Fn_get_UpgradeConfigs; };
    ::Il2CppObject* get_UpgradeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_GET_UPGRADECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_GET_UPGRADECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeConfigs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UpgradeConfigs { static constexpr ::std::uintptr_t rva = 0x15225BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeConfigs"; using Fn = Fn_set_UpgradeConfigs; };
    ::System::Void set_UpgradeConfigs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_SET_UPGRADECONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_SET_UPGRADECONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPDOAOHKHMB = ::HHDNPOIGMOP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPDOAOHKHMB { static constexpr ::std::uintptr_t rva = 0x15225C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDOAOHKHMB"; using Fn = Fn_LPDOAOHKHMB; };
    ::HHDNPOIGMOP* LPDOAOHKHMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFOKHCPINL_LPDOAOHKHMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHDNPOIGMOP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFOKHCPINL_LPDOAOHKHMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECFOKHCPINL) == 0x48, "ECFOKHCPINL size mismatch");
static_assert(offsetof(ECFOKHCPINL, m_UpgradeConfigs_k_u_BackingField) == 0x10, "ECFOKHCPINL.m_UpgradeConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_IconPath_k_u_BackingField) == 0x18, "ECFOKHCPINL.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_ModelPath_k_u_BackingField) == 0x20, "ECFOKHCPINL.m_ModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_UnlockCycleId_k_u_BackingField) == 0x28, "ECFOKHCPINL.m_UnlockCycleId_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_MaxLevel_k_u_BackingField) == 0x2C, "ECFOKHCPINL.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_DeviceName_k_u_BackingField) == 0x30, "ECFOKHCPINL.m_DeviceName_k_u_BackingField offset mismatch");
static_assert(offsetof(ECFOKHCPINL, m_DeviceId_k_u_BackingField) == 0x40, "ECFOKHCPINL.m_DeviceId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
