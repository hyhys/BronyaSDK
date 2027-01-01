#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE358210)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE3585F0)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_GETFIRSTORDEFAULTCONNECTION_OFFSET UNITYSDK_OFFSET(0xE357BD0)

namespace RPG::Client {
namespace offsets {
struct FloorConnectivityData__EdgeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Connections = 0x10u;
    static constexpr ::std::size_t kField_ToFloorID = 0x18u;
    static constexpr ::std::size_t kField_FromFloorID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE358210u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE3585F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetFirstOrDefaultConnection = 0xE357BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorConnectivityData__EdgeInfo_TypeDefinitionIndex = 66863u;
#pragma pack(push, 1)
class FloorConnectivityData__EdgeInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*>* Connections; // 0x10
    ::System::UInt32 ToFloorID; // 0x18
    ::System::UInt32 FromFloorID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE358210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE3585F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetFirstOrDefaultConnection = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstOrDefaultConnection { static constexpr ::std::uintptr_t rva = 0xE357BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstOrDefaultConnection"; using Fn = Fn_GetFirstOrDefaultConnection; };
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* GetFirstOrDefaultConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_GETFIRSTORDEFAULTCONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGEINFO_GETFIRSTORDEFAULTCONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorConnectivityData__EdgeInfo) == 0x20, "FloorConnectivityData__EdgeInfo size mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeInfo, Connections) == 0x10, "FloorConnectivityData__EdgeInfo.Connections offset mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeInfo, ToFloorID) == 0x18, "FloorConnectivityData__EdgeInfo.ToFloorID offset mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeInfo, FromFloorID) == 0x1C, "FloorConnectivityData__EdgeInfo.FromFloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
