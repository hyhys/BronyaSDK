#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceDriverType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceTransportType.h"

#define INCONTROL_INPUTDEVICEINFO_HASSAMEVENDORID_OFFSET UNITYSDK_OFFSET(0x3EA8390)
#define INCONTROL_INPUTDEVICEINFO_HASSAMEPRODUCTID_OFFSET UNITYSDK_OFFSET(0x3EA83A0)
#define INCONTROL_INPUTDEVICEINFO_HASSAMEVERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x3EA83B0)
#define INCONTROL_INPUTDEVICEINFO_HASSAMELOCATION_OFFSET UNITYSDK_OFFSET(0x3EA83C0)
#define INCONTROL_INPUTDEVICEINFO_HASSAMESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x3EA83F0)

namespace InControl {
namespace offsets {
struct InputDeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42473u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_location = 0x8u;
    static constexpr ::std::size_t kField_serialNumber = 0x10u;
    static constexpr ::std::size_t kField_vendorID = 0x18u;
    static constexpr ::std::size_t kField_productID = 0x1Au;
    static constexpr ::std::size_t kField_versionNumber = 0x1Cu;
    static constexpr ::std::size_t kField_driverType = 0x20u;
    static constexpr ::std::size_t kField_transportType = 0x22u;
    static constexpr ::std::size_t kField_numButtons = 0x24u;
    static constexpr ::std::size_t kField_numAnalogs = 0x28u;
    static constexpr ::std::uintptr_t kRva_HasSameVendorID = 0x3EA8390u;
    static constexpr ::std::uintptr_t kRva_HasSameProductID = 0x3EA83A0u;
    static constexpr ::std::uintptr_t kRva_HasSameVersionNumber = 0x3EA83B0u;
    static constexpr ::std::uintptr_t kRva_HasSameLocation = 0x3EA83C0u;
    static constexpr ::std::uintptr_t kRva_HasSameSerialNumber = 0x3EA83F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDeviceInfo_TypeDefinitionIndex = 42473u;
#pragma pack(push, 1)
struct InputDeviceInfo {
    ::System::String* name; // 0x0
    ::System::String* location; // 0x8
    ::System::String* serialNumber; // 0x10
    ::System::UInt16 vendorID; // 0x18
    ::System::UInt16 productID; // 0x1A
    ::System::UInt32 versionNumber; // 0x1C
    ::InControl::InputDeviceDriverType driverType; // 0x20
    ::InControl::InputDeviceTransportType transportType; // 0x22
    ::System::UInt32 numButtons; // 0x24
    ::System::UInt32 numAnalogs; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasSameVendorID = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameVendorID { static constexpr ::std::uintptr_t rva = 0x3EA8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameVendorID"; using Fn = Fn_HasSameVendorID; };
    ::System::Boolean HasSameVendorID(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEINFO_HASSAMEVENDORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEINFO_HASSAMEVENDORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameProductID = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameProductID { static constexpr ::std::uintptr_t rva = 0x3EA83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameProductID"; using Fn = Fn_HasSameProductID; };
    ::System::Boolean HasSameProductID(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEINFO_HASSAMEPRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEINFO_HASSAMEPRODUCTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameVersionNumber = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameVersionNumber { static constexpr ::std::uintptr_t rva = 0x3EA83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameVersionNumber"; using Fn = Fn_HasSameVersionNumber; };
    ::System::Boolean HasSameVersionNumber(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEINFO_HASSAMEVERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEINFO_HASSAMEVERSIONNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameLocation = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameLocation { static constexpr ::std::uintptr_t rva = 0x3EA83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameLocation"; using Fn = Fn_HasSameLocation; };
    ::System::Boolean HasSameLocation(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEINFO_HASSAMELOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEINFO_HASSAMELOCATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSameSerialNumber = ::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*);
    struct Hook_HasSameSerialNumber { static constexpr ::std::uintptr_t rva = 0x3EA83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameSerialNumber"; using Fn = Fn_HasSameSerialNumber; };
    ::System::Boolean HasSameSerialNumber(::InControl::InputDeviceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEINFO_HASSAMESERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEINFO_HASSAMESERIALNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDeviceInfo) == 0x30, "InputDeviceInfo size mismatch");
static_assert(offsetof(InputDeviceInfo, name) == 0x0, "InputDeviceInfo.name offset mismatch");
static_assert(offsetof(InputDeviceInfo, location) == 0x8, "InputDeviceInfo.location offset mismatch");
static_assert(offsetof(InputDeviceInfo, serialNumber) == 0x10, "InputDeviceInfo.serialNumber offset mismatch");
static_assert(offsetof(InputDeviceInfo, vendorID) == 0x18, "InputDeviceInfo.vendorID offset mismatch");
static_assert(offsetof(InputDeviceInfo, productID) == 0x1A, "InputDeviceInfo.productID offset mismatch");
static_assert(offsetof(InputDeviceInfo, versionNumber) == 0x1C, "InputDeviceInfo.versionNumber offset mismatch");
static_assert(offsetof(InputDeviceInfo, driverType) == 0x20, "InputDeviceInfo.driverType offset mismatch");
static_assert(offsetof(InputDeviceInfo, transportType) == 0x22, "InputDeviceInfo.transportType offset mismatch");
static_assert(offsetof(InputDeviceInfo, numButtons) == 0x24, "InputDeviceInfo.numButtons offset mismatch");
static_assert(offsetof(InputDeviceInfo, numAnalogs) == 0x28, "InputDeviceInfo.numAnalogs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
