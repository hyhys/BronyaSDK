#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ATTACHPOINTMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F6160)
#define RPG_CLIENT_ATTACHPOINTMAPPING_AWAKEINEDITOR_OFFSET UNITYSDK_OFFSET(0xD8F3DB0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8F4050)
#define RPG_CLIENT_ATTACHPOINTMAPPING_ONROOTMODELUNLOADED_OFFSET UNITYSDK_OFFSET(0xD8F4110)
#define RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICTIFUNCREATED_OFFSET UNITYSDK_OFFSET(0xD8F40C0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICT_OFFSET UNITYSDK_OFFSET(0xD8F3E00)
#define RPG_CLIENT_ATTACHPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET UNITYSDK_OFFSET(0xD8F42C0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET UNITYSDK_OFFSET(0xD8F47E0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xD8F49F0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET UNITYSDK_OFFSET(0xD8F4CB0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xD8F4F70)
#define RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xD8F5010)
#define RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINTBYBONE_OFFSET UNITYSDK_OFFSET(0xD8F5720)
#define RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET_2 UNITYSDK_OFFSET(0xD8F51A0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET_2 UNITYSDK_OFFSET(0xD8C7A00)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET_2 UNITYSDK_OFFSET(0xD8F5970)
#define RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET_2 UNITYSDK_OFFSET(0xD8F5A20)
#define RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET UNITYSDK_OFFSET(0xD8F5AC0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET_2 UNITYSDK_OFFSET(0xD8F5C60)
#define RPG_CLIENT_ATTACHPOINTMAPPING_CLEARMAPPING_OFFSET UNITYSDK_OFFSET(0xD8F5DA0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET UNITYSDK_OFFSET(0xD8F5E30)
#define RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET_2 UNITYSDK_OFFSET(0xD8F5F50)
#define RPG_CLIENT_ATTACHPOINTMAPPING_ISATTACHPOINTMAPPEDTOANOTHER_OFFSET UNITYSDK_OFFSET(0xD8F5FD0)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0xD8F5900)
#define RPG_CLIENT_ATTACHPOINTMAPPING_FINDCHILDRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD8F6080)

namespace RPG::Client {
namespace offsets {
struct AttachPointMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71508u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoints = 0x18u;
    static constexpr ::std::size_t kField_m_AttachPointMap = 0x20u;
    static constexpr ::std::size_t kField_m_AdditionalAttachPointNames = 0x28u;
    static constexpr ::std::size_t kField_m_MappingAttachPointHash = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F6160u;
    static constexpr ::std::uintptr_t kRva_AwakeInEditor = 0xD8F3DB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD8F4050u;
    static constexpr ::std::uintptr_t kRva_OnRootModelUnloaded = 0xD8F4110u;
    static constexpr ::std::uintptr_t kRva_BuildDictIfUncreated = 0xD8F40C0u;
    static constexpr ::std::uintptr_t kRva_BuildDict = 0xD8F3E00u;
    static constexpr ::std::uintptr_t kRva_BindDynamicPoints = 0xD8F42C0u;
    static constexpr ::std::uintptr_t kRva_UnbindDynamicPoints = 0xD8F47E0u;
    static constexpr ::std::uintptr_t kRva_FindAttachPoint = 0xD8F49F0u;
    static constexpr ::std::uintptr_t kRva_FindAttachPointInst = 0xD8F4CB0u;
    static constexpr ::std::uintptr_t kRva_SetAttachPoint = 0xD8F4F70u;
    static constexpr ::std::uintptr_t kRva_CreateAdditionalAttachPoint = 0xD8F5010u;
    static constexpr ::std::uintptr_t kRva_CreateAdditionalAttachPointByBone = 0xD8F5720u;
    static constexpr ::std::uintptr_t kRva_CreateAdditionalAttachPoint_2 = 0xD8F51A0u;
    static constexpr ::std::uintptr_t kRva_FindAttachPoint_2 = 0xD8C7A00u;
    static constexpr ::std::uintptr_t kRva_FindAttachPointInst_2 = 0xD8F5970u;
    static constexpr ::std::uintptr_t kRva_SetAttachPoint_2 = 0xD8F5A20u;
    static constexpr ::std::uintptr_t kRva_SetMapping = 0xD8F5AC0u;
    static constexpr ::std::uintptr_t kRva_SetMapping_2 = 0xD8F5C60u;
    static constexpr ::std::uintptr_t kRva_ClearMapping = 0xD8F5DA0u;
    static constexpr ::std::uintptr_t kRva_GetMappingHash = 0xD8F5E30u;
    static constexpr ::std::uintptr_t kRva_GetMappingHash_2 = 0xD8F5F50u;
    static constexpr ::std::uintptr_t kRva_IsAttachPointMappedToAnother = 0xD8F5FD0u;
    static constexpr ::std::uintptr_t kRva_FindBoneTransform = 0xD8F5900u;
    static constexpr ::std::uintptr_t kRva_FindChildRecursive = 0xD8F6080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPointMapping_TypeDefinitionIndex = 71508u;
#pragma pack(push, 1)
class AttachPointMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::AttachPoint*>* AttachPoints; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::AttachPoint*>* m_AttachPointMap; // 0x20
    ::Il2CppList<::System::String*>* m_AdditionalAttachPointNames; // 0x28
    ::Il2CppDictionary<::System::Int32, ::DOLFKMFBIPC>* m_MappingAttachPointHash; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AwakeInEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakeInEditor { static constexpr ::std::uintptr_t rva = 0xD8F3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwakeInEditor"; using Fn = Fn_AwakeInEditor; };
    ::System::Void AwakeInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_AWAKEINEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_AWAKEINEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD8F4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRootModelUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRootModelUnloaded { static constexpr ::std::uintptr_t rva = 0xD8F4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRootModelUnloaded"; using Fn = Fn_OnRootModelUnloaded; };
    ::System::Void OnRootModelUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_ONROOTMODELUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_ONROOTMODELUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildDictIfUncreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildDictIfUncreated { static constexpr ::std::uintptr_t rva = 0xD8F40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDictIfUncreated"; using Fn = Fn_BuildDictIfUncreated; };
    ::System::Void BuildDictIfUncreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICTIFUNCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICTIFUNCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildDict { static constexpr ::std::uintptr_t rva = 0xD8F3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDict"; using Fn = Fn_BuildDict; };
    ::System::Void BuildDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_BUILDDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindDynamicPoints = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BindDynamicPoints { static constexpr ::std::uintptr_t rva = 0xD8F42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDynamicPoints"; using Fn = Fn_BindDynamicPoints; };
    ::System::Void BindDynamicPoints(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_BINDDYNAMICPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindDynamicPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnbindDynamicPoints { static constexpr ::std::uintptr_t rva = 0xD8F47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindDynamicPoints"; using Fn = Fn_UnbindDynamicPoints; };
    ::System::Void UnbindDynamicPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_UNBINDDYNAMICPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindAttachPoint = ::UnityEngine::Transform* (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAttachPoint { static constexpr ::std::uintptr_t rva = 0xD8F49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAttachPoint"; using Fn = Fn_FindAttachPoint; };
    ::UnityEngine::Transform* FindAttachPoint(::System::Int32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindAttachPointInst = ::RPG::Client::AttachPoint* (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAttachPointInst { static constexpr ::std::uintptr_t rva = 0xD8F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAttachPointInst"; using Fn = Fn_FindAttachPointInst; };
    ::RPG::Client::AttachPoint* FindAttachPointInst(::System::Int32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AttachPoint* (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAttachPoint = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetAttachPoint { static constexpr ::std::uintptr_t rva = 0xD8F4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachPoint"; using Fn = Fn_SetAttachPoint; };
    ::System::Void SetAttachPoint(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAdditionalAttachPoint = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAdditionalAttachPoint { static constexpr ::std::uintptr_t rva = 0xD8F5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdditionalAttachPoint"; using Fn = Fn_CreateAdditionalAttachPoint; };
    ::System::Boolean CreateAdditionalAttachPoint(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateAdditionalAttachPointByBone = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAdditionalAttachPointByBone { static constexpr ::std::uintptr_t rva = 0xD8F5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdditionalAttachPointByBone"; using Fn = Fn_CreateAdditionalAttachPointByBone; };
    ::System::Boolean CreateAdditionalAttachPointByBone(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINTBYBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINTBYBONE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateAdditionalAttachPoint_2 = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAdditionalAttachPoint_2 { static constexpr ::std::uintptr_t rva = 0xD8F51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdditionalAttachPoint"; using Fn = Fn_CreateAdditionalAttachPoint_2; };
    ::System::Boolean CreateAdditionalAttachPoint_2(::UnityEngine::Transform* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_CREATEADDITIONALATTACHPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FindAttachPoint_2 = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAttachPoint_2 { static constexpr ::std::uintptr_t rva = 0xD8C7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAttachPoint"; using Fn = Fn_FindAttachPoint_2; };
    ::UnityEngine::Transform* FindAttachPoint_2(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindAttachPointInst_2 = ::RPG::Client::AttachPoint* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAttachPointInst_2 { static constexpr ::std::uintptr_t rva = 0xD8F5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAttachPointInst"; using Fn = Fn_FindAttachPointInst_2; };
    ::RPG::Client::AttachPoint* FindAttachPointInst_2(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AttachPoint* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDATTACHPOINTINST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAttachPoint_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetAttachPoint_2 { static constexpr ::std::uintptr_t rva = 0xD8F5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachPoint"; using Fn = Fn_SetAttachPoint_2; };
    ::System::Void SetAttachPoint_2(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_SETATTACHPOINT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMapping = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>*, const ::MethodInfo*);
    struct Hook_SetMapping { static constexpr ::std::uintptr_t rva = 0xD8F5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapping"; using Fn = Fn_SetMapping; };
    ::System::Void SetMapping(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMapping_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>*, const ::MethodInfo*);
    struct Hook_SetMapping_2 { static constexpr ::std::uintptr_t rva = 0xD8F5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapping"; using Fn = Fn_SetMapping_2; };
    ::System::Void SetMapping_2(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Text::RegularExpressions::Regex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_SETMAPPING_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMapping { static constexpr ::std::uintptr_t rva = 0xD8F5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMapping"; using Fn = Fn_ClearMapping; };
    ::System::Void ClearMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_CLEARMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_CLEARMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMappingHash = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMappingHash { static constexpr ::std::uintptr_t rva = 0xD8F5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingHash"; using Fn = Fn_GetMappingHash; };
    ::System::Int32 GetMappingHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMappingHash_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMappingHash_2 { static constexpr ::std::uintptr_t rva = 0xD8F5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMappingHash"; using Fn = Fn_GetMappingHash_2; };
    ::System::Int32 GetMappingHash_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_GETMAPPINGHASH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAttachPointMappedToAnother = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAttachPointMappedToAnother { static constexpr ::std::uintptr_t rva = 0xD8F5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttachPointMappedToAnother"; using Fn = Fn_IsAttachPointMappedToAnother; };
    ::System::Boolean IsAttachPointMappedToAnother(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_ISATTACHPOINTMAPPEDTOANOTHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_ISATTACHPOINTMAPPEDTOANOTHER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindBoneTransform = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindBoneTransform { static constexpr ::std::uintptr_t rva = 0xD8F5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBoneTransform"; using Fn = Fn_FindBoneTransform; };
    ::UnityEngine::Transform* FindBoneTransform(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDBONETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDBONETRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindChildRecursive = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindChildRecursive { static constexpr ::std::uintptr_t rva = 0xD8F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindChildRecursive"; using Fn = Fn_FindChildRecursive; };
    static ::UnityEngine::Transform* FindChildRecursive(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPING_FINDCHILDRECURSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPING_FINDCHILDRECURSIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPointMapping) == 0x38, "AttachPointMapping size mismatch");
static_assert(offsetof(AttachPointMapping, AttachPoints) == 0x18, "AttachPointMapping.AttachPoints offset mismatch");
static_assert(offsetof(AttachPointMapping, m_AttachPointMap) == 0x20, "AttachPointMapping.m_AttachPointMap offset mismatch");
static_assert(offsetof(AttachPointMapping, m_AdditionalAttachPointNames) == 0x28, "AttachPointMapping.m_AdditionalAttachPointNames offset mismatch");
static_assert(offsetof(AttachPointMapping, m_MappingAttachPointHash) == 0x30, "AttachPointMapping.m_MappingAttachPointHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
