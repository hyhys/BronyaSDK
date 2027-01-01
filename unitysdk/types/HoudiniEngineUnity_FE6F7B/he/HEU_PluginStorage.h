#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D91E370)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GETENVIRONMENTPATHMAP_OFFSET UNITYSDK_OFFSET(0x1D91E180)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_REQUIRESSAVE_OFFSET UNITYSDK_OFFSET(0x1D91E190)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1D916270)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_INSTANTIATEANDLOAD_OFFSET UNITYSDK_OFFSET(0x1D91E1A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETCURRENTCULTURE_OFFSET UNITYSDK_OFFSET(0x1D91C9B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET UNITYSDK_OFFSET(0x1D916DA0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_2 UNITYSDK_OFFSET(0x1D919BF0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_3 UNITYSDK_OFFSET(0x1D91F7A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_4 UNITYSDK_OFFSET(0x1D9188A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_5 UNITYSDK_OFFSET(0x1D916570)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_6 UNITYSDK_OFFSET(0x1D91AD50)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET UNITYSDK_OFFSET(0x1D916BB0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_2 UNITYSDK_OFFSET(0x1D919A20)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_3 UNITYSDK_OFFSET(0x1D91F870)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_4 UNITYSDK_OFFSET(0x1D918680)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_5 UNITYSDK_OFFSET(0x1D9162B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_6 UNITYSDK_OFFSET(0x1D91AB40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_MARKDIRTYFORSAVE_OFFSET UNITYSDK_OFFSET(0x1D91F790)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEIFREQUIRED_OFFSET UNITYSDK_OFFSET(0x1D91F9C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETTINGSFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D91FDD0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEPLUGINDATA_OFFSET UNITYSDK_OFFSET(0x1D91F9E0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADPLUGINDATA_OFFSET UNITYSDK_OFFSET(0x1D91E400)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_READFROMEDITORPREFS_OFFSET UNITYSDK_OFFSET(0x1D91FE80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CLEARPLUGINDATA_OFFSET UNITYSDK_OFFSET(0x1D91FE90)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADFROMSAVEDFILE_OFFSET UNITYSDK_OFFSET(0x1D91FF70)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SESSIONFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D91FF90)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEALLSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D920040)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADALLSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D920050)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_DELETEALLSAVEDSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D9200A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADASSETENVIRONMENTPATHS_OFFSET UNITYSDK_OFFSET(0x1D916630)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTREALPATHTOENVKEYEDPATH_OFFSET UNITYSDK_OFFSET(0x1D9200B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTENVKEYEDPATHTOREAL_OFFSET UNITYSDK_OFFSET(0x1D920280)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PluginStorage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42073u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__envPathMap = 0x10u;
    static constexpr ::std::size_t kField__dataMap = 0x18u;
    static constexpr ::std::size_t kField__requiresSave = 0x20u;
    static constexpr ::std::uint32_t kStatic__instance = 0x36590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D91E370u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentPathMap = 0x1D91E180u;
    static constexpr ::std::uintptr_t kRva_get_RequiresSave = 0x1D91E190u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1D916270u;
    static constexpr ::std::uintptr_t kRva_InstantiateAndLoad = 0x1D91E1A0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentCulture = 0x1D91C9B0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1D916DA0u;
    static constexpr ::std::uintptr_t kRva_Set_2 = 0x1D919BF0u;
    static constexpr ::std::uintptr_t kRva_Set_3 = 0x1D91F7A0u;
    static constexpr ::std::uintptr_t kRva_Set_4 = 0x1D9188A0u;
    static constexpr ::std::uintptr_t kRva_Set_5 = 0x1D916570u;
    static constexpr ::std::uintptr_t kRva_Set_6 = 0x1D91AD50u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1D916BB0u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x1D919A20u;
    static constexpr ::std::uintptr_t kRva_Get_3 = 0x1D91F870u;
    static constexpr ::std::uintptr_t kRva_Get_4 = 0x1D918680u;
    static constexpr ::std::uintptr_t kRva_Get_5 = 0x1D9162B0u;
    static constexpr ::std::uintptr_t kRva_Get_6 = 0x1D91AB40u;
    static constexpr ::std::uintptr_t kRva_MarkDirtyForSave = 0x1D91F790u;
    static constexpr ::std::uintptr_t kRva_SaveIfRequired = 0x1D91F9C0u;
    static constexpr ::std::uintptr_t kRva_SettingsFilePath = 0x1D91FDD0u;
    static constexpr ::std::uintptr_t kRva_SavePluginData = 0x1D91F9E0u;
    static constexpr ::std::uintptr_t kRva_LoadPluginData = 0x1D91E400u;
    static constexpr ::std::uintptr_t kRva_ReadFromEditorPrefs = 0x1D91FE80u;
    static constexpr ::std::uintptr_t kRva_ClearPluginData = 0x1D91FE90u;
    static constexpr ::std::uintptr_t kRva_LoadFromSavedFile = 0x1D91FF70u;
    static constexpr ::std::uintptr_t kRva_SessionFilePath = 0x1D91FF90u;
    static constexpr ::std::uintptr_t kRva_SaveAllSessionData = 0x1D920040u;
    static constexpr ::std::uintptr_t kRva_LoadAllSessionData = 0x1D920050u;
    static constexpr ::std::uintptr_t kRva_DeleteAllSavedSessionData = 0x1D9200A0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetEnvironmentPaths = 0x1D916630u;
    static constexpr ::std::uintptr_t kRva_ConvertRealPathToEnvKeyedPath = 0x1D9200B0u;
    static constexpr ::std::uintptr_t kRva_ConvertEnvKeyedPathToReal = 0x1D920280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PluginStorage_TypeDefinitionIndex = 42073u;
#pragma pack(push, 1)
class HEU_PluginStorage : public ::Il2CppObject {
public:
    using DataType = ::HoudiniEngineUnity::HEU_PluginStorage__DataType;
    using StoreData = ::HoudiniEngineUnity::HEU_PluginStorage__StoreData;
    using StoreDataArray_1 = ::HoudiniEngineUnity::HEU_PluginStorage__StoreDataArray_1;
    ::Il2CppDictionary<::System::String*, ::System::String*>* _envPathMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_PluginStorage__StoreData*>* _dataMap; // 0x18
    ::System::Boolean _requiresSave; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_PluginStorage** StaticGet__instance() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_PluginStorage**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PluginStorage_TypeDefinitionIndex, 0x36590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D91E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvironmentPathMap = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentPathMap { static constexpr ::std::uintptr_t rva = 0x1D91E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvironmentPathMap"; using Fn = Fn_GetEnvironmentPathMap; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GetEnvironmentPathMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GETENVIRONMENTPATHMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GETENVIRONMENTPATHMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiresSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresSave { static constexpr ::std::uintptr_t rva = 0x1D91E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresSave"; using Fn = Fn_get_RequiresSave; };
    ::System::Boolean get_RequiresSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_REQUIRESSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_REQUIRESSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::HoudiniEngineUnity::HEU_PluginStorage* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1D916270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::HoudiniEngineUnity::HEU_PluginStorage* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PluginStorage* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InstantiateAndLoad = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InstantiateAndLoad { static constexpr ::std::uintptr_t rva = 0x1D91E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateAndLoad"; using Fn = Fn_InstantiateAndLoad; };
    static ::System::Void InstantiateAndLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_INSTANTIATEANDLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_INSTANTIATEANDLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCurrentCulture = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentCulture { static constexpr ::std::uintptr_t rva = 0x1D91C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentCulture"; using Fn = Fn_SetCurrentCulture; };
    static ::System::Void SetCurrentCulture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETCURRENTCULTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETCURRENTCULTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1D916DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set_2 { static constexpr ::std::uintptr_t rva = 0x1D919BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_2; };
    ::System::Void Set_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Set_3 { static constexpr ::std::uintptr_t rva = 0x1D91F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_3; };
    ::System::Void Set_3(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_4 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Set_4 { static constexpr ::std::uintptr_t rva = 0x1D9188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_4; };
    ::System::Void Set_4(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_5 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set_5 { static constexpr ::std::uintptr_t rva = 0x1D916570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_5; };
    ::System::Void Set_5(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Set_6 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Char, const ::MethodInfo*);
    struct Hook_Set_6 { static constexpr ::std::uintptr_t rva = 0x1D91AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_6; };
    ::System::Void Set_6(::System::String* a1, ::Il2CppList<::System::String*>* a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SET_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1D916BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Boolean Get(::System::String* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_2 = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x1D919A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    ::System::Boolean Get_2(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::Int64*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Get_3 { static constexpr ::std::uintptr_t rva = 0x1D91F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_3; };
    ::System::Boolean Get_3(::System::String* a1, ::System::Int64* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int64*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_4 = ::System::Boolean (*)(void*, ::System::String*, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_Get_4 { static constexpr ::std::uintptr_t rva = 0x1D918680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_4; };
    ::System::Boolean Get_4(::System::String* a1, ::System::Single* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_5 = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::String*, const ::MethodInfo*);
    struct Hook_Get_5 { static constexpr ::std::uintptr_t rva = 0x1D9162B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_5; };
    ::System::Boolean Get_5(::System::String* a1, ::System::String** a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_6 = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::System::String*>**, ::System::Char, const ::MethodInfo*);
    struct Hook_Get_6 { static constexpr ::std::uintptr_t rva = 0x1D91AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_6; };
    ::System::Boolean Get_6(::System::String* a1, ::Il2CppList<::System::String*>** a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::System::String*>**, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_GET_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MarkDirtyForSave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirtyForSave { static constexpr ::std::uintptr_t rva = 0x1D91F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirtyForSave"; using Fn = Fn_MarkDirtyForSave; };
    ::System::Void MarkDirtyForSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_MARKDIRTYFORSAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_MARKDIRTYFORSAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveIfRequired = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveIfRequired { static constexpr ::std::uintptr_t rva = 0x1D91F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveIfRequired"; using Fn = Fn_SaveIfRequired; };
    static ::System::Void SaveIfRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEIFREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEIFREQUIRED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SettingsFilePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_SettingsFilePath { static constexpr ::std::uintptr_t rva = 0x1D91FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettingsFilePath"; using Fn = Fn_SettingsFilePath; };
    static ::System::String* SettingsFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETTINGSFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SETTINGSFILEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SavePluginData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SavePluginData { static constexpr ::std::uintptr_t rva = 0x1D91F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePluginData"; using Fn = Fn_SavePluginData; };
    ::System::Boolean SavePluginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEPLUGINDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEPLUGINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadPluginData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LoadPluginData { static constexpr ::std::uintptr_t rva = 0x1D91E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPluginData"; using Fn = Fn_LoadPluginData; };
    ::System::Boolean LoadPluginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADPLUGINDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADPLUGINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFromEditorPrefs = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFromEditorPrefs { static constexpr ::std::uintptr_t rva = 0x1D91FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFromEditorPrefs"; using Fn = Fn_ReadFromEditorPrefs; };
    ::System::Boolean ReadFromEditorPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_READFROMEDITORPREFS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_READFROMEDITORPREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPluginData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearPluginData { static constexpr ::std::uintptr_t rva = 0x1D91FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPluginData"; using Fn = Fn_ClearPluginData; };
    static ::System::Void ClearPluginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CLEARPLUGINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CLEARPLUGINDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadFromSavedFile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadFromSavedFile { static constexpr ::std::uintptr_t rva = 0x1D91FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromSavedFile"; using Fn = Fn_LoadFromSavedFile; };
    static ::System::Void LoadFromSavedFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADFROMSAVEDFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADFROMSAVEDFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SessionFilePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_SessionFilePath { static constexpr ::std::uintptr_t rva = 0x1D91FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SessionFilePath"; using Fn = Fn_SessionFilePath; };
    static ::System::String* SessionFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SESSIONFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SESSIONFILEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SaveAllSessionData = ::System::Void (*)(::Il2CppList<::HoudiniEngineUnity::HEU_SessionBase*>*, const ::MethodInfo*);
    struct Hook_SaveAllSessionData { static constexpr ::std::uintptr_t rva = 0x1D920040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAllSessionData"; using Fn = Fn_SaveAllSessionData; };
    static ::System::Void SaveAllSessionData(::Il2CppList<::HoudiniEngineUnity::HEU_SessionBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEALLSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::HoudiniEngineUnity::HEU_SessionBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_SAVEALLSESSIONDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAllSessionData = ::Il2CppList<::HoudiniEngineUnity::HEU_SessionData*>* (*)(const ::MethodInfo*);
    struct Hook_LoadAllSessionData { static constexpr ::std::uintptr_t rva = 0x1D920050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllSessionData"; using Fn = Fn_LoadAllSessionData; };
    static ::Il2CppList<::HoudiniEngineUnity::HEU_SessionData*>* LoadAllSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADALLSESSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_SessionData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADALLSESSIONDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DeleteAllSavedSessionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DeleteAllSavedSessionData { static constexpr ::std::uintptr_t rva = 0x1D9200A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAllSavedSessionData"; using Fn = Fn_DeleteAllSavedSessionData; };
    static ::System::Void DeleteAllSavedSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_DELETEALLSAVEDSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_DELETEALLSAVEDSESSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAssetEnvironmentPaths = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAssetEnvironmentPaths { static constexpr ::std::uintptr_t rva = 0x1D916630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetEnvironmentPaths"; using Fn = Fn_LoadAssetEnvironmentPaths; };
    ::System::Void LoadAssetEnvironmentPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADASSETENVIRONMENTPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_LOADASSETENVIRONMENTPATHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertRealPathToEnvKeyedPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertRealPathToEnvKeyedPath { static constexpr ::std::uintptr_t rva = 0x1D9200B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRealPathToEnvKeyedPath"; using Fn = Fn_ConvertRealPathToEnvKeyedPath; };
    ::System::String* ConvertRealPathToEnvKeyedPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTREALPATHTOENVKEYEDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTREALPATHTOENVKEYEDPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertEnvKeyedPathToReal = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertEnvKeyedPathToReal { static constexpr ::std::uintptr_t rva = 0x1D920280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertEnvKeyedPathToReal"; using Fn = Fn_ConvertEnvKeyedPathToReal; };
    ::System::String* ConvertEnvKeyedPathToReal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTENVKEYEDPATHTOREAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_CONVERTENVKEYEDPATHTOREAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PluginStorage) == 0x28, "HEU_PluginStorage size mismatch");
static_assert(offsetof(HEU_PluginStorage, _envPathMap) == 0x10, "HEU_PluginStorage._envPathMap offset mismatch");
static_assert(offsetof(HEU_PluginStorage, _dataMap) == 0x18, "HEU_PluginStorage._dataMap offset mismatch");
static_assert(offsetof(HEU_PluginStorage, _requiresSave) == 0x20, "HEU_PluginStorage._requiresSave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
