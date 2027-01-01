#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRAPHICSSETTINGDATA_GETTARGETPLATFORM_OFFSET UNITYSDK_OFFSET(0xE3D57A0)
#define RPG_CLIENT_GRAPHICSSETTINGDATA_GETDEVICEMODEL_OFFSET UNITYSDK_OFFSET(0xE3D57E0)
#define RPG_CLIENT_GRAPHICSSETTINGDATA_PARSEIOSDEVICEMODEL_OFFSET UNITYSDK_OFFSET(0xE3D5820)
#define RPG_CLIENT_GRAPHICSSETTINGDATA_GETGRAPHICSDEVICENAME_OFFSET UNITYSDK_OFFSET(0xE3DA160)
#define RPG_CLIENT_GRAPHICSSETTINGDATA_DEVICEMATCHREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0xE3DA250)

namespace RPG::Client {
namespace offsets {
struct GraphicsSettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__iOSDeviceTable = 0x6D9A0u;
    static constexpr ::std::uintptr_t kRva_GetTargetPlatform = 0xE3D57A0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceModel = 0xE3D57E0u;
    static constexpr ::std::uintptr_t kRva_ParseiOSDeviceModel = 0xE3D5820u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceName = 0xE3DA160u;
    static constexpr ::std::uintptr_t kRva_DeviceMatchRequirements = 0xE3DA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsSettingData_TypeDefinitionIndex = 72976u;
#pragma pack(push, 1)
class GraphicsSettingData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet__iOSDeviceTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicsSettingData_TypeDefinitionIndex, 0x6D9A0u));
    }
    using Fn_GetTargetPlatform = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetTargetPlatform { static constexpr ::std::uintptr_t rva = 0xE3D57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetPlatform"; using Fn = Fn_GetTargetPlatform; };
    static ::System::String* GetTargetPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGDATA_GETTARGETPLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGDATA_GETTARGETPLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceModel = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeviceModel { static constexpr ::std::uintptr_t rva = 0xE3D57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceModel"; using Fn = Fn_GetDeviceModel; };
    static ::System::String* GetDeviceModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGDATA_GETDEVICEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGDATA_GETDEVICEMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ParseiOSDeviceModel = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ParseiOSDeviceModel { static constexpr ::std::uintptr_t rva = 0xE3D5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseiOSDeviceModel"; using Fn = Fn_ParseiOSDeviceModel; };
    static ::System::String* ParseiOSDeviceModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGDATA_PARSEIOSDEVICEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGDATA_PARSEIOSDEVICEMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceName { static constexpr ::std::uintptr_t rva = 0xE3DA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceName"; using Fn = Fn_GetGraphicsDeviceName; };
    static ::System::String* GetGraphicsDeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGDATA_GETGRAPHICSDEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGDATA_GETGRAPHICSDEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DeviceMatchRequirements = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::GraphicsSettingRequirements*>*, const ::MethodInfo*);
    struct Hook_DeviceMatchRequirements { static constexpr ::std::uintptr_t rva = 0xE3DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeviceMatchRequirements"; using Fn = Fn_DeviceMatchRequirements; };
    static ::System::Boolean DeviceMatchRequirements(::Il2CppArray<::RPG::GameCore::GraphicsSettingRequirements*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRAPHICSSETTINGDATA_DEVICEMATCHREQUIREMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::GraphicsSettingRequirements*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRAPHICSSETTINGDATA_DEVICEMATCHREQUIREMENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsSettingData) == 0x10, "GraphicsSettingData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
