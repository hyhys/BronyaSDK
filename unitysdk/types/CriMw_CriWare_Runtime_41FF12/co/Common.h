#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/Common__CpuUsage.h"

#define CRIWARE_COMMON_CTOR_OFFSET UNITYSDK_OFFSET(0x17E05690)
#define CRIWARE_COMMON_GET_STREAMINGASSETSPATH_OFFSET UNITYSDK_OFFSET(0x17E05030)
#define CRIWARE_COMMON_GET_INSTALLTARGETPATH_OFFSET UNITYSDK_OFFSET(0x17E05060)
#define CRIWARE_COMMON_GET_INSTALLCACHEPATH_OFFSET UNITYSDK_OFFSET(0x17E05070)
#define CRIWARE_COMMON_ISSTREAMINGASSETSPATH_OFFSET UNITYSDK_OFFSET(0x17E050A0)
#define CRIWARE_COMMON_GET_MANAGEROBJECT_OFFSET UNITYSDK_OFFSET(0x17E050E0)
#define CRIWARE_COMMON_GETSCRIPTVERSIONSTRING_OFFSET UNITYSDK_OFFSET(0x17E05180)
#define CRIWARE_COMMON_GETBINARYVERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x17E051C0)
#define CRIWARE_COMMON_GETREQUIREDBINARYVERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x17E052C0)
#define CRIWARE_COMMON_CHECKBINARYVERSIONCOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x17E052D0)
#define CRIWARE_COMMON_GETFSMEMORYUSAGE_OFFSET UNITYSDK_OFFSET(0x17E053E0)
#define CRIWARE_COMMON_GETATOMMEMORYUSAGE_OFFSET UNITYSDK_OFFSET(0x17E05480)
#define CRIWARE_COMMON_GETMANAMEMORYUSAGE_OFFSET UNITYSDK_OFFSET(0x17E05520)
#define CRIWARE_COMMON_GETATOMCPUUSAGE_OFFSET UNITYSDK_OFFSET(0x17E055C0)
#define CRIWARE_COMMON_CRIWARED5A51171_OFFSET UNITYSDK_OFFSET(0x17E05240)
#define CRIWARE_COMMON_CRIWAREUNITY_SETRENDERINGEVENTOFFSETFORMANA_OFFSET UNITYSDK_OFFSET(0x17E05610)

namespace CriWare {
namespace offsets {
struct Common_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__managerObject = 0x25090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E05690u;
    static constexpr ::std::uintptr_t kRva_get_streamingAssetsPath = 0x17E05030u;
    static constexpr ::std::uintptr_t kRva_get_installTargetPath = 0x17E05060u;
    static constexpr ::std::uintptr_t kRva_get_installCachePath = 0x17E05070u;
    static constexpr ::std::uintptr_t kRva_IsStreamingAssetsPath = 0x17E050A0u;
    static constexpr ::std::uintptr_t kRva_get_managerObject = 0x17E050E0u;
    static constexpr ::std::uintptr_t kRva_GetScriptVersionString = 0x17E05180u;
    static constexpr ::std::uintptr_t kRva_GetBinaryVersionNumber = 0x17E051C0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredBinaryVersionNumber = 0x17E052C0u;
    static constexpr ::std::uintptr_t kRva_CheckBinaryVersionCompatibility = 0x17E052D0u;
    static constexpr ::std::uintptr_t kRva_GetFsMemoryUsage = 0x17E053E0u;
    static constexpr ::std::uintptr_t kRva_GetAtomMemoryUsage = 0x17E05480u;
    static constexpr ::std::uintptr_t kRva_GetManaMemoryUsage = 0x17E05520u;
    static constexpr ::std::uintptr_t kRva_GetAtomCpuUsage = 0x17E055C0u;
    static constexpr ::std::uintptr_t kRva_CRIWARED5A51171 = 0x17E05240u;
    static constexpr ::std::uintptr_t kRva_criWareUnity_SetRenderingEventOffsetForMana = 0x17E05610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Common_TypeDefinitionIndex = 41770u;
#pragma pack(push, 1)
class Common : public ::Il2CppObject {
public:
    using CpuUsage = ::CriWare::Common__CpuUsage;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet__managerObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(Common_TypeDefinitionIndex, 0x25090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E05690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_streamingAssetsPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_streamingAssetsPath { static constexpr ::std::uintptr_t rva = 0x17E05030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingAssetsPath"; using Fn = Fn_get_streamingAssetsPath; };
    static ::System::String* get_streamingAssetsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GET_STREAMINGASSETSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GET_STREAMINGASSETSPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_installTargetPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_installTargetPath { static constexpr ::std::uintptr_t rva = 0x17E05060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_installTargetPath"; using Fn = Fn_get_installTargetPath; };
    static ::System::String* get_installTargetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GET_INSTALLTARGETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GET_INSTALLTARGETPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_installCachePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_installCachePath { static constexpr ::std::uintptr_t rva = 0x17E05070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_installCachePath"; using Fn = Fn_get_installCachePath; };
    static ::System::String* get_installCachePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GET_INSTALLCACHEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GET_INSTALLCACHEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsStreamingAssetsPath = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsStreamingAssetsPath { static constexpr ::std::uintptr_t rva = 0x17E050A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStreamingAssetsPath"; using Fn = Fn_IsStreamingAssetsPath; };
    static ::System::Boolean IsStreamingAssetsPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_ISSTREAMINGASSETSPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_ISSTREAMINGASSETSPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_managerObject = ::UnityEngine::GameObject* (*)(const ::MethodInfo*);
    struct Hook_get_managerObject { static constexpr ::std::uintptr_t rva = 0x17E050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_managerObject"; using Fn = Fn_get_managerObject; };
    static ::UnityEngine::GameObject* get_managerObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GET_MANAGEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GET_MANAGEROBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetScriptVersionString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetScriptVersionString { static constexpr ::std::uintptr_t rva = 0x17E05180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptVersionString"; using Fn = Fn_GetScriptVersionString; };
    static ::System::String* GetScriptVersionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETSCRIPTVERSIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETSCRIPTVERSIONSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBinaryVersionNumber = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetBinaryVersionNumber { static constexpr ::std::uintptr_t rva = 0x17E051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinaryVersionNumber"; using Fn = Fn_GetBinaryVersionNumber; };
    static ::System::Int32 GetBinaryVersionNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETBINARYVERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETBINARYVERSIONNUMBER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRequiredBinaryVersionNumber = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetRequiredBinaryVersionNumber { static constexpr ::std::uintptr_t rva = 0x17E052C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredBinaryVersionNumber"; using Fn = Fn_GetRequiredBinaryVersionNumber; };
    static ::System::Int32 GetRequiredBinaryVersionNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETREQUIREDBINARYVERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETREQUIREDBINARYVERSIONNUMBER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckBinaryVersionCompatibility = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckBinaryVersionCompatibility { static constexpr ::std::uintptr_t rva = 0x17E052D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBinaryVersionCompatibility"; using Fn = Fn_CheckBinaryVersionCompatibility; };
    static ::System::Boolean CheckBinaryVersionCompatibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_CHECKBINARYVERSIONCOMPATIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_CHECKBINARYVERSIONCOMPATIBILITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFsMemoryUsage = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFsMemoryUsage { static constexpr ::std::uintptr_t rva = 0x17E053E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFsMemoryUsage"; using Fn = Fn_GetFsMemoryUsage; };
    static ::System::UInt32 GetFsMemoryUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETFSMEMORYUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETFSMEMORYUSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAtomMemoryUsage = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetAtomMemoryUsage { static constexpr ::std::uintptr_t rva = 0x17E05480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAtomMemoryUsage"; using Fn = Fn_GetAtomMemoryUsage; };
    static ::System::UInt32 GetAtomMemoryUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETATOMMEMORYUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETATOMMEMORYUSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetManaMemoryUsage = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetManaMemoryUsage { static constexpr ::std::uintptr_t rva = 0x17E05520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManaMemoryUsage"; using Fn = Fn_GetManaMemoryUsage; };
    static ::System::UInt32 GetManaMemoryUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETMANAMEMORYUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETMANAMEMORYUSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAtomCpuUsage = ::CriWare::Common__CpuUsage (*)(const ::MethodInfo*);
    struct Hook_GetAtomCpuUsage { static constexpr ::std::uintptr_t rva = 0x17E055C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAtomCpuUsage"; using Fn = Fn_GetAtomCpuUsage; };
    static ::CriWare::Common__CpuUsage GetAtomCpuUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_GETATOMCPUUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::Common__CpuUsage (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_GETATOMCPUUSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARED5A51171 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CRIWARED5A51171 { static constexpr ::std::uintptr_t rva = 0x17E05240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARED5A51171"; using Fn = Fn_CRIWARED5A51171; };
    static ::System::Int32 CRIWARED5A51171(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_CRIWARED5A51171_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_CRIWARED5A51171_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criWareUnity_SetRenderingEventOffsetForMana = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criWareUnity_SetRenderingEventOffsetForMana { static constexpr ::std::uintptr_t rva = 0x17E05610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criWareUnity_SetRenderingEventOffsetForMana"; using Fn = Fn_criWareUnity_SetRenderingEventOffsetForMana; };
    static ::System::Void criWareUnity_SetRenderingEventOffsetForMana(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_COMMON_CRIWAREUNITY_SETRENDERINGEVENTOFFSETFORMANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_COMMON_CRIWAREUNITY_SETRENDERINGEVENTOFFSETFORMANA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Common) == 0x10, "Common size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
