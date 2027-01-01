#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE358500)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE358510)

namespace RPG::Client {
namespace offsets {
struct FloorConnectivityData__EdgeConnectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRegionDirectConnect = 0x10u;
    static constexpr ::std::size_t kField_LevelObjID = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE358500u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE358510u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorConnectivityData__EdgeConnectionInfo_TypeDefinitionIndex = 66864u;
#pragma pack(push, 1)
class FloorConnectivityData__EdgeConnectionInfo : public ::Il2CppObject {
public:
    ::System::Boolean IsRegionDirectConnect; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 LevelObjID; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE358500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE358510u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_EDGECONNECTIONINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorConnectivityData__EdgeConnectionInfo) == 0x20, "FloorConnectivityData__EdgeConnectionInfo size mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeConnectionInfo, IsRegionDirectConnect) == 0x10, "FloorConnectivityData__EdgeConnectionInfo.IsRegionDirectConnect offset mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeConnectionInfo, LevelObjID) == 0x14, "FloorConnectivityData__EdgeConnectionInfo.LevelObjID offset mismatch");
static_assert(offsetof(FloorConnectivityData__EdgeConnectionInfo, GroupID) == 0x18, "FloorConnectivityData__EdgeConnectionInfo.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
