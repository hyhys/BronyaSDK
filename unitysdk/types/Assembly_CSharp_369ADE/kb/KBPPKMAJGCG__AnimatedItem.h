#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KBPPKMAJGCG_ANIMATEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC29C000)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_MESH_OFFSET UNITYSDK_OFFSET(0xC29C300)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_MESH_OFFSET UNITYSDK_OFFSET(0xC29C3E0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xC29C3F0)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xC29C4D0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xC29C4E0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET UNITYSDK_OFFSET(0xC29C540)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_LASTINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC29C550)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_LASTINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC29C560)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEMATRIXBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C570)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEMATRIXBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C580)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_ARGSBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C590)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_ARGSBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C5A0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_PERCENTAGEOFLINEBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C5B0)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_PERCENTAGEOFLINEBUFFER_OFFSET UNITYSDK_OFFSET(0xC29C5C0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_CURRENTINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC29C5D0)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_CURRENTINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xC29C5E0)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEBOUNDS_OFFSET UNITYSDK_OFFSET(0xC29C5F0)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEBOUNDS_OFFSET UNITYSDK_OFFSET(0xC29C610)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_LASTBOUNDSUPDATEFRAME_OFFSET UNITYSDK_OFFSET(0xC29C620)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_LASTBOUNDSUPDATEFRAME_OFFSET UNITYSDK_OFFSET(0xC29C630)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_CURVEBOUNDSINITIALIZED_OFFSET UNITYSDK_OFFSET(0xC29C640)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_CURVEBOUNDSINITIALIZED_OFFSET UNITYSDK_OFFSET(0xC29C650)
#define KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCERELATIVEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xC29C660)
#define KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCERELATIVEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xC29C670)
#define KBPPKMAJGCG_ANIMATEDITEM_OFMPPGBNONB_OFFSET UNITYSDK_OFFSET(0xC29C680)

namespace offsets {
struct KBPPKMAJGCG__AnimatedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73506u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameObject = 0x10u;
    static constexpr ::std::size_t kField_LossyScale = 0x18u;
    static constexpr ::std::size_t kField_EnableInstancing = 0x24u;
    static constexpr ::std::size_t kField_m_Mesh = 0x28u;
    static constexpr ::std::size_t kField_m_Materials = 0x30u;
    static constexpr ::std::size_t kField_AnimatedInstances = 0x38u;
    static constexpr ::std::size_t kField_m_AnimatedInstanceMatrixLists = 0x40u;
    static constexpr ::std::size_t kField__lastInstanceCount = 0x48u;
    static constexpr ::std::size_t kField_m_InstanceMatrixBuffer = 0x50u;
    static constexpr ::std::size_t kField_m_ArgsBuffer = 0x58u;
    static constexpr ::std::size_t kField_m_PercentageOfLineBuffer = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentInstanceCount = 0x68u;
    static constexpr ::std::size_t kField_m_InstanceBounds = 0x6Cu;
    static constexpr ::std::size_t kField__lastBoundsUpdateFrame = 0x84u;
    static constexpr ::std::size_t kField__curveBoundsInitialized = 0x88u;
    static constexpr ::std::size_t kField__instanceRelativeDataBuffer = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29C000u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0xC29C300u;
    static constexpr ::std::uintptr_t kRva_set_Mesh = 0xC29C3E0u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xC29C3F0u;
    static constexpr ::std::uintptr_t kRva_set_Materials = 0xC29C4D0u;
    static constexpr ::std::uintptr_t kRva_get_SubMeshCount = 0xC29C4E0u;
    static constexpr ::std::uintptr_t kRva_get_AnimatedInstanceMatrixLists = 0xC29C540u;
    static constexpr ::std::uintptr_t kRva_get_LastInstanceCount = 0xC29C550u;
    static constexpr ::std::uintptr_t kRva_set_LastInstanceCount = 0xC29C560u;
    static constexpr ::std::uintptr_t kRva_get_InstanceMatrixBuffer = 0xC29C570u;
    static constexpr ::std::uintptr_t kRva_set_InstanceMatrixBuffer = 0xC29C580u;
    static constexpr ::std::uintptr_t kRva_get_ArgsBuffer = 0xC29C590u;
    static constexpr ::std::uintptr_t kRva_set_ArgsBuffer = 0xC29C5A0u;
    static constexpr ::std::uintptr_t kRva_get_PercentageOfLineBuffer = 0xC29C5B0u;
    static constexpr ::std::uintptr_t kRva_set_PercentageOfLineBuffer = 0xC29C5C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentInstanceCount = 0xC29C5D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentInstanceCount = 0xC29C5E0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceBounds = 0xC29C5F0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceBounds = 0xC29C610u;
    static constexpr ::std::uintptr_t kRva_get_LastBoundsUpdateFrame = 0xC29C620u;
    static constexpr ::std::uintptr_t kRva_set_LastBoundsUpdateFrame = 0xC29C630u;
    static constexpr ::std::uintptr_t kRva_get_CurveBoundsInitialized = 0xC29C640u;
    static constexpr ::std::uintptr_t kRva_set_CurveBoundsInitialized = 0xC29C650u;
    static constexpr ::std::uintptr_t kRva_get_InstanceRelativeDataBuffer = 0xC29C660u;
    static constexpr ::std::uintptr_t kRva_set_InstanceRelativeDataBuffer = 0xC29C670u;
    static constexpr ::std::uintptr_t kRva_OFMPPGBNONB = 0xC29C680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPPKMAJGCG__AnimatedItem_TypeDefinitionIndex = 73506u;
#pragma pack(push, 1)
class KBPPKMAJGCG__AnimatedItem : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* GameObject; // 0x10
    ::UnityEngine::Vector3 LossyScale; // 0x18
    ::System::Boolean EnableInstancing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Mesh* m_Mesh; // 0x28
    ::Il2CppArray<::UnityEngine::Material*>* m_Materials; // 0x30
    ::Il2CppList<::KBPPKMAJGCG__AnimatedInstance*>* AnimatedInstances; // 0x38
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* m_AnimatedInstanceMatrixLists; // 0x40
    ::System::Int32 _lastInstanceCount; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::ComputeBuffer* m_InstanceMatrixBuffer; // 0x50
    ::UnityEngine::ComputeBuffer* m_ArgsBuffer; // 0x58
    ::UnityEngine::ComputeBuffer* m_PercentageOfLineBuffer; // 0x60
    ::System::Int32 m_CurrentInstanceCount; // 0x68
    ::UnityEngine::Bounds m_InstanceBounds; // 0x6C
    ::System::Int32 _lastBoundsUpdateFrame; // 0x84
    ::System::Boolean _curveBoundsInitialized; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::UnityEngine::ComputeBuffer* _instanceRelativeDataBuffer; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0xC29C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::Mesh* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_Mesh { static constexpr ::std::uintptr_t rva = 0xC29C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mesh"; using Fn = Fn_set_Mesh; };
    ::System::Void set_Mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xC29C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Materials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_Materials { static constexpr ::std::uintptr_t rva = 0xC29C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Materials"; using Fn = Fn_set_Materials; };
    ::System::Void set_Materials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMeshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMeshCount { static constexpr ::std::uintptr_t rva = 0xC29C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMeshCount"; using Fn = Fn_get_SubMeshCount; };
    ::System::Int32 get_SubMeshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatedInstanceMatrixLists = ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatedInstanceMatrixLists { static constexpr ::std::uintptr_t rva = 0xC29C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatedInstanceMatrixLists"; using Fn = Fn_get_AnimatedInstanceMatrixLists; };
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* get_AnimatedInstanceMatrixLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastInstanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInstanceCount { static constexpr ::std::uintptr_t rva = 0xC29C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInstanceCount"; using Fn = Fn_get_LastInstanceCount; };
    ::System::Int32 get_LastInstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_LASTINSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_LASTINSTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInstanceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastInstanceCount { static constexpr ::std::uintptr_t rva = 0xC29C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInstanceCount"; using Fn = Fn_set_LastInstanceCount; };
    ::System::Void set_LastInstanceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_LASTINSTANCECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_LASTINSTANCECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceMatrixBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceMatrixBuffer { static constexpr ::std::uintptr_t rva = 0xC29C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceMatrixBuffer"; using Fn = Fn_get_InstanceMatrixBuffer; };
    ::UnityEngine::ComputeBuffer* get_InstanceMatrixBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEMATRIXBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEMATRIXBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceMatrixBuffer = ::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_set_InstanceMatrixBuffer { static constexpr ::std::uintptr_t rva = 0xC29C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceMatrixBuffer"; using Fn = Fn_set_InstanceMatrixBuffer; };
    ::System::Void set_InstanceMatrixBuffer(::UnityEngine::ComputeBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEMATRIXBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEMATRIXBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArgsBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArgsBuffer { static constexpr ::std::uintptr_t rva = 0xC29C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArgsBuffer"; using Fn = Fn_get_ArgsBuffer; };
    ::UnityEngine::ComputeBuffer* get_ArgsBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_ARGSBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_ARGSBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArgsBuffer = ::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_set_ArgsBuffer { static constexpr ::std::uintptr_t rva = 0xC29C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArgsBuffer"; using Fn = Fn_set_ArgsBuffer; };
    ::System::Void set_ArgsBuffer(::UnityEngine::ComputeBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_ARGSBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_ARGSBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PercentageOfLineBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentageOfLineBuffer { static constexpr ::std::uintptr_t rva = 0xC29C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PercentageOfLineBuffer"; using Fn = Fn_get_PercentageOfLineBuffer; };
    ::UnityEngine::ComputeBuffer* get_PercentageOfLineBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_PERCENTAGEOFLINEBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_PERCENTAGEOFLINEBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PercentageOfLineBuffer = ::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_set_PercentageOfLineBuffer { static constexpr ::std::uintptr_t rva = 0xC29C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PercentageOfLineBuffer"; using Fn = Fn_set_PercentageOfLineBuffer; };
    ::System::Void set_PercentageOfLineBuffer(::UnityEngine::ComputeBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_PERCENTAGEOFLINEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_PERCENTAGEOFLINEBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentInstanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentInstanceCount { static constexpr ::std::uintptr_t rva = 0xC29C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentInstanceCount"; using Fn = Fn_get_CurrentInstanceCount; };
    ::System::Int32 get_CurrentInstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_CURRENTINSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_CURRENTINSTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentInstanceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentInstanceCount { static constexpr ::std::uintptr_t rva = 0xC29C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentInstanceCount"; using Fn = Fn_set_CurrentInstanceCount; };
    ::System::Void set_CurrentInstanceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_CURRENTINSTANCECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_CURRENTINSTANCECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceBounds { static constexpr ::std::uintptr_t rva = 0xC29C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceBounds"; using Fn = Fn_get_InstanceBounds; };
    ::UnityEngine::Bounds get_InstanceBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCEBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_InstanceBounds { static constexpr ::std::uintptr_t rva = 0xC29C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceBounds"; using Fn = Fn_set_InstanceBounds; };
    ::System::Void set_InstanceBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCEBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBoundsUpdateFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBoundsUpdateFrame { static constexpr ::std::uintptr_t rva = 0xC29C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBoundsUpdateFrame"; using Fn = Fn_get_LastBoundsUpdateFrame; };
    ::System::Int32 get_LastBoundsUpdateFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_LASTBOUNDSUPDATEFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_LASTBOUNDSUPDATEFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBoundsUpdateFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastBoundsUpdateFrame { static constexpr ::std::uintptr_t rva = 0xC29C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBoundsUpdateFrame"; using Fn = Fn_set_LastBoundsUpdateFrame; };
    ::System::Void set_LastBoundsUpdateFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_LASTBOUNDSUPDATEFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_LASTBOUNDSUPDATEFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurveBoundsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveBoundsInitialized { static constexpr ::std::uintptr_t rva = 0xC29C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveBoundsInitialized"; using Fn = Fn_get_CurveBoundsInitialized; };
    ::System::Boolean get_CurveBoundsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_CURVEBOUNDSINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_CURVEBOUNDSINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurveBoundsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CurveBoundsInitialized { static constexpr ::std::uintptr_t rva = 0xC29C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurveBoundsInitialized"; using Fn = Fn_set_CurveBoundsInitialized; };
    ::System::Void set_CurveBoundsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_CURVEBOUNDSINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_CURVEBOUNDSINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceRelativeDataBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceRelativeDataBuffer { static constexpr ::std::uintptr_t rva = 0xC29C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceRelativeDataBuffer"; using Fn = Fn_get_InstanceRelativeDataBuffer; };
    ::UnityEngine::ComputeBuffer* get_InstanceRelativeDataBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCERELATIVEDATABUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_GET_INSTANCERELATIVEDATABUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceRelativeDataBuffer = ::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_set_InstanceRelativeDataBuffer { static constexpr ::std::uintptr_t rva = 0xC29C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceRelativeDataBuffer"; using Fn = Fn_set_InstanceRelativeDataBuffer; };
    ::System::Void set_InstanceRelativeDataBuffer(::UnityEngine::ComputeBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCERELATIVEDATABUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_SET_INSTANCERELATIVEDATABUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFMPPGBNONB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFMPPGBNONB { static constexpr ::std::uintptr_t rva = 0xC29C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMPPGBNONB"; using Fn = Fn_OFMPPGBNONB; };
    ::System::Void OFMPPGBNONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDITEM_OFMPPGBNONB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDITEM_OFMPPGBNONB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPPKMAJGCG__AnimatedItem) == 0x98, "KBPPKMAJGCG__AnimatedItem size mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, GameObject) == 0x10, "KBPPKMAJGCG__AnimatedItem.GameObject offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, LossyScale) == 0x18, "KBPPKMAJGCG__AnimatedItem.LossyScale offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, EnableInstancing) == 0x24, "KBPPKMAJGCG__AnimatedItem.EnableInstancing offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_Mesh) == 0x28, "KBPPKMAJGCG__AnimatedItem.m_Mesh offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_Materials) == 0x30, "KBPPKMAJGCG__AnimatedItem.m_Materials offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, AnimatedInstances) == 0x38, "KBPPKMAJGCG__AnimatedItem.AnimatedInstances offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_AnimatedInstanceMatrixLists) == 0x40, "KBPPKMAJGCG__AnimatedItem.m_AnimatedInstanceMatrixLists offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, _lastInstanceCount) == 0x48, "KBPPKMAJGCG__AnimatedItem._lastInstanceCount offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_InstanceMatrixBuffer) == 0x50, "KBPPKMAJGCG__AnimatedItem.m_InstanceMatrixBuffer offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_ArgsBuffer) == 0x58, "KBPPKMAJGCG__AnimatedItem.m_ArgsBuffer offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_PercentageOfLineBuffer) == 0x60, "KBPPKMAJGCG__AnimatedItem.m_PercentageOfLineBuffer offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_CurrentInstanceCount) == 0x68, "KBPPKMAJGCG__AnimatedItem.m_CurrentInstanceCount offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, m_InstanceBounds) == 0x6C, "KBPPKMAJGCG__AnimatedItem.m_InstanceBounds offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, _lastBoundsUpdateFrame) == 0x84, "KBPPKMAJGCG__AnimatedItem._lastBoundsUpdateFrame offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, _curveBoundsInitialized) == 0x88, "KBPPKMAJGCG__AnimatedItem._curveBoundsInitialized offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedItem, _instanceRelativeDataBuffer) == 0x90, "KBPPKMAJGCG__AnimatedItem._instanceRelativeDataBuffer offset mismatch");
UNITYSDK_DIAG_POP
