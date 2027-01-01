#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYSHIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8AFD30)
#define RPG_CLIENT_ALLEYSHIPDATA_GET_PACKGOODITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xD8C2F50)
#define RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPID_OFFSET UNITYSDK_OFFSET(0xD8C3030)
#define RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPTYPE_OFFSET UNITYSDK_OFFSET(0xD8C3080)
#define RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPPROPPATH_OFFSET UNITYSDK_OFFSET(0xD8C30D0)

namespace RPG::Client {
namespace offsets {
struct AlleyShipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_IsUnlock = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8AFD30u;
    static constexpr ::std::uintptr_t kRva_get_PackGoodItemConfig = 0xD8C2F50u;
    static constexpr ::std::uintptr_t kRva_get_ShipID = 0xD8C3030u;
    static constexpr ::std::uintptr_t kRva_get_ShipType = 0xD8C3080u;
    static constexpr ::std::uintptr_t kRva_get_ShipPropPath = 0xD8C30D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyShipData_TypeDefinitionIndex = 64856u;
#pragma pack(push, 1)
class AlleyShipData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyShipRow* Row; // 0x10
    ::System::Boolean IsUnlock; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8AFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSHIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSHIPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PackGoodItemConfig = ::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PackGoodItemConfig { static constexpr ::std::uintptr_t rva = 0xD8C2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PackGoodItemConfig"; using Fn = Fn_get_PackGoodItemConfig; };
    ::RPG::GameCore::AlleyPackGoodItemConfig* get_PackGoodItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSHIPDATA_GET_PACKGOODITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSHIPDATA_GET_PACKGOODITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShipID { static constexpr ::std::uintptr_t rva = 0xD8C3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShipID"; using Fn = Fn_get_ShipID; };
    ::System::UInt32 get_ShipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShipType = ::RPG::GameCore::AlleyShipType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShipType { static constexpr ::std::uintptr_t rva = 0xD8C3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShipType"; using Fn = Fn_get_ShipType; };
    ::RPG::GameCore::AlleyShipType get_ShipType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyShipType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShipPropPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShipPropPath { static constexpr ::std::uintptr_t rva = 0xD8C30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShipPropPath"; using Fn = Fn_get_ShipPropPath; };
    ::System::String* get_ShipPropPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPPROPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSHIPDATA_GET_SHIPPROPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyShipData) == 0x20, "AlleyShipData size mismatch");
static_assert(offsetof(AlleyShipData, Row) == 0x10, "AlleyShipData.Row offset mismatch");
static_assert(offsetof(AlleyShipData, IsUnlock) == 0x18, "AlleyShipData.IsUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
