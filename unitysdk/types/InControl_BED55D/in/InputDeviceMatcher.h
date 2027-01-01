#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"
#include "unitysdk/types/InControl_BED55D/op/OptionalInputDeviceDriverType.h"
#include "unitysdk/types/InControl_BED55D/op/OptionalInputDeviceTransportType.h"
#include "unitysdk/types/InControl_BED55D/op/OptionalUInt16.h"
#include "unitysdk/types/InControl_BED55D/op/OptionalUInt32.h"

#define INCONTROL_INPUTDEVICEMATCHER_GET_VENDORID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define INCONTROL_INPUTDEVICEMATCHER_SET_VENDORID_OFFSET UNITYSDK_OFFSET(0xB540)
#define INCONTROL_INPUTDEVICEMATCHER_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define INCONTROL_INPUTDEVICEMATCHER_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define INCONTROL_INPUTDEVICEMATCHER_GET_VERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define INCONTROL_INPUTDEVICEMATCHER_SET_VERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define INCONTROL_INPUTDEVICEMATCHER_GET_DRIVERTYPE_OFFSET UNITYSDK_OFFSET(0x3260)
#define INCONTROL_INPUTDEVICEMATCHER_SET_DRIVERTYPE_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define INCONTROL_INPUTDEVICEMATCHER_GET_TRANSPORTTYPE_OFFSET UNITYSDK_OFFSET(0x15E20)
#define INCONTROL_INPUTDEVICEMATCHER_SET_TRANSPORTTYPE_OFFSET UNITYSDK_OFFSET(0xF38D0)
#define INCONTROL_INPUTDEVICEMATCHER_GET_NAMELITERAL_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define INCONTROL_INPUTDEVICEMATCHER_SET_NAMELITERAL_OFFSET UNITYSDK_OFFSET(0x9B00)
#define INCONTROL_INPUTDEVICEMATCHER_GET_NAMEPATTERN_OFFSET UNITYSDK_OFFSET(0xB300)
#define INCONTROL_INPUTDEVICEMATCHER_SET_NAMEPATTERN_OFFSET UNITYSDK_OFFSET(0xB310)
#define INCONTROL_INPUTDEVICEMATCHER_MATCHES_OFFSET UNITYSDK_OFFSET(0x3EA85B0)

namespace InControl {
namespace offsets {
struct InputDeviceMatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42476u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vendorID = 0x0u;
    static constexpr ::std::size_t kField_productID = 0x4u;
    static constexpr ::std::size_t kField_versionNumber = 0x8u;
    static constexpr ::std::size_t kField_driverType = 0x10u;
    static constexpr ::std::size_t kField_transportType = 0x14u;
    static constexpr ::std::size_t kField_nameLiteral = 0x18u;
    static constexpr ::std::size_t kField_namePattern = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_VendorID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_VendorID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_ProductID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_VersionNumber = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_VersionNumber = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_DriverType = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_DriverType = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_TransportType = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_TransportType = 0xF38D0u;
    static constexpr ::std::uintptr_t kRva_get_NameLiteral = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_NameLiteral = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_NamePattern = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_NamePattern = 0xB310u;
    static constexpr ::std::uintptr_t kRva_Matches = 0x3EA85B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDeviceMatcher_TypeDefinitionIndex = 42476u;
#pragma pack(push, 1)
struct InputDeviceMatcher {
    ::InControl::OptionalUInt16 vendorID; // 0x0
    ::InControl::OptionalUInt16 productID; // 0x4
    ::InControl::OptionalUInt32 versionNumber; // 0x8
    ::InControl::OptionalInputDeviceDriverType driverType; // 0x10
    ::InControl::OptionalInputDeviceTransportType transportType; // 0x14
    ::System::String* nameLiteral; // 0x18
    ::System::String* namePattern; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_VendorID = ::InControl::OptionalUInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VendorID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VendorID"; using Fn = Fn_get_VendorID; };
    ::InControl::OptionalUInt16 get_VendorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_VENDORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalUInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_VENDORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VendorID = ::System::Void (*)(void*, ::InControl::OptionalUInt16, const ::MethodInfo*);
    struct Hook_set_VendorID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VendorID"; using Fn = Fn_set_VendorID; };
    ::System::Void set_VendorID(::InControl::OptionalUInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_VENDORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OptionalUInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_VENDORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductID = ::InControl::OptionalUInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::InControl::OptionalUInt16 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalUInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductID = ::System::Void (*)(void*, ::InControl::OptionalUInt16, const ::MethodInfo*);
    struct Hook_set_ProductID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductID"; using Fn = Fn_set_ProductID; };
    ::System::Void set_ProductID(::InControl::OptionalUInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_PRODUCTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OptionalUInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_PRODUCTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionNumber = ::InControl::OptionalUInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionNumber { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionNumber"; using Fn = Fn_get_VersionNumber; };
    ::InControl::OptionalUInt32 get_VersionNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_VERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalUInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_VERSIONNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersionNumber = ::System::Void (*)(void*, ::InControl::OptionalUInt32, const ::MethodInfo*);
    struct Hook_set_VersionNumber { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersionNumber"; using Fn = Fn_set_VersionNumber; };
    ::System::Void set_VersionNumber(::InControl::OptionalUInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_VERSIONNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OptionalUInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_VERSIONNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverType = ::InControl::OptionalInputDeviceDriverType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverType { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverType"; using Fn = Fn_get_DriverType; };
    ::InControl::OptionalInputDeviceDriverType get_DriverType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_DRIVERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalInputDeviceDriverType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_DRIVERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverType = ::System::Void (*)(void*, ::InControl::OptionalInputDeviceDriverType, const ::MethodInfo*);
    struct Hook_set_DriverType { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverType"; using Fn = Fn_set_DriverType; };
    ::System::Void set_DriverType(::InControl::OptionalInputDeviceDriverType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_DRIVERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OptionalInputDeviceDriverType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_DRIVERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransportType = ::InControl::OptionalInputDeviceTransportType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransportType { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransportType"; using Fn = Fn_get_TransportType; };
    ::InControl::OptionalInputDeviceTransportType get_TransportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_TRANSPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::OptionalInputDeviceTransportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_TRANSPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransportType = ::System::Void (*)(void*, ::InControl::OptionalInputDeviceTransportType, const ::MethodInfo*);
    struct Hook_set_TransportType { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransportType"; using Fn = Fn_set_TransportType; };
    ::System::Void set_TransportType(::InControl::OptionalInputDeviceTransportType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_TRANSPORTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::OptionalInputDeviceTransportType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_TRANSPORTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameLiteral = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameLiteral { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameLiteral"; using Fn = Fn_get_NameLiteral; };
    ::System::String* get_NameLiteral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_NAMELITERAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_NAMELITERAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameLiteral = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameLiteral { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameLiteral"; using Fn = Fn_set_NameLiteral; };
    ::System::Void set_NameLiteral(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_NAMELITERAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_NAMELITERAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NamePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamePattern { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamePattern"; using Fn = Fn_get_NamePattern; };
    ::System::String* get_NamePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_GET_NAMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_GET_NAMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NamePattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NamePattern { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NamePattern"; using Fn = Fn_set_NamePattern; };
    ::System::Void set_NamePattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_SET_NAMEPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_SET_NAMEPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Matches = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_Matches { static constexpr ::std::uintptr_t rva = 0x3EA85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches; };
    ::System::Boolean Matches(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMATCHER_MATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMATCHER_MATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDeviceMatcher) == 0x28, "InputDeviceMatcher size mismatch");
static_assert(offsetof(InputDeviceMatcher, vendorID) == 0x0, "InputDeviceMatcher.vendorID offset mismatch");
static_assert(offsetof(InputDeviceMatcher, productID) == 0x4, "InputDeviceMatcher.productID offset mismatch");
static_assert(offsetof(InputDeviceMatcher, versionNumber) == 0x8, "InputDeviceMatcher.versionNumber offset mismatch");
static_assert(offsetof(InputDeviceMatcher, driverType) == 0x10, "InputDeviceMatcher.driverType offset mismatch");
static_assert(offsetof(InputDeviceMatcher, transportType) == 0x14, "InputDeviceMatcher.transportType offset mismatch");
static_assert(offsetof(InputDeviceMatcher, nameLiteral) == 0x18, "InputDeviceMatcher.nameLiteral offset mismatch");
static_assert(offsetof(InputDeviceMatcher, namePattern) == 0x20, "InputDeviceMatcher.namePattern offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
