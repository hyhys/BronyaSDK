#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/wi/WireframeDraw__ShapeIndex.h"

#define RPG_CUSTOMRP_WIREFRAMEDRAW_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8C770)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8C840)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_INIT_OFFSET UNITYSDK_OFFSET(0x1EC8B750)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_UNINIT_OFFSET UNITYSDK_OFFSET(0x1EC8B9C0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_BEGINADDDATA_OFFSET UNITYSDK_OFFSET(0x1EC8BB50)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_ADDOBJECT_OFFSET UNITYSDK_OFFSET(0x1EC8BB90)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_ENDADDDATA_OFFSET UNITYSDK_OFFSET(0x1EC8BEC0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_DRAW_OFFSET UNITYSDK_OFFSET(0x1EC8C080)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1EC8C5A0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1EC8C5B0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_CACHEINDEX_OFFSET UNITYSDK_OFFSET(0x1EC8C5C0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_CONVERTMESH2LINE_OFFSET UNITYSDK_OFFSET(0x1EC8B7E0)
#define RPG_CUSTOMRP_WIREFRAMEDRAW_CLEARCOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1EC8BA80)

namespace RPG::CustomRP {
namespace offsets {
struct WireframeDraw_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39524u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ColliderDebugMat = 0x10u;
    static constexpr ::std::size_t kField_m_ColliderData = 0x18u;
    static constexpr ::std::size_t kField_m_DynamicData = 0x20u;
    static constexpr ::std::size_t kField_m_ColliderDataBuffer = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultData = 0x30u;
    static constexpr ::std::size_t kField_m_Box = 0x38u;
    static constexpr ::std::size_t kField_m_IsDirty = 0x40u;
    static constexpr ::std::size_t kField_m_IsInit = 0x41u;
    static constexpr ::std::size_t kField_m_Sphere = 0x44u;
    static constexpr ::std::size_t kField_m_Capsule = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_MeshOffset = 0x3D60u;
    static constexpr ::std::uint32_t kStatic_m_Local2World = 0x3D64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8C770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC8C840u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC8B750u;
    static constexpr ::std::uintptr_t kRva_Uninit = 0x1EC8B9C0u;
    static constexpr ::std::uintptr_t kRva_BeginAddData = 0x1EC8BB50u;
    static constexpr ::std::uintptr_t kRva_AddObject = 0x1EC8BB90u;
    static constexpr ::std::uintptr_t kRva_EndAddData = 0x1EC8BEC0u;
    static constexpr ::std::uintptr_t kRva_Draw = 0x1EC8C080u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0x1EC8C5A0u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0x1EC8C5B0u;
    static constexpr ::std::uintptr_t kRva_m_CacheIndex = 0x1EC8C5C0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertMesh2Line = 0x1EC8B7E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearColliderData = 0x1EC8BA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WireframeDraw_TypeDefinitionIndex = 39524u;
#pragma pack(push, 1)
class WireframeDraw : public ::Il2CppObject {
public:
    using ShapeIndex = ::RPG::CustomRP::WireframeDraw__ShapeIndex;
    ::UnityEngine::Material* m_ColliderDebugMat; // 0x10
    ::Il2CppList<::RPG::CustomRP::MeshLineData*>* m_ColliderData; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* m_DynamicData; // 0x20
    ::UnityEngine::ComputeBuffer* m_ColliderDataBuffer; // 0x28
    ::Il2CppList<::UnityEngine::Vector3>* m_DefaultData; // 0x30
    ::RPG::CustomRP::WireframeDraw__ShapeIndex m_Box; // 0x38
    ::System::Boolean m_IsDirty; // 0x40
    ::System::Boolean m_IsInit; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::CustomRP::WireframeDraw__ShapeIndex m_Sphere; // 0x44
    ::RPG::CustomRP::WireframeDraw__ShapeIndex m_Capsule; // 0x4C
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MeshOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WireframeDraw_TypeDefinitionIndex, 0x3D60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Local2World() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WireframeDraw_TypeDefinitionIndex, 0x3D64u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC8C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC8B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Uninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Uninit { static constexpr ::std::uintptr_t rva = 0x1EC8B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uninit"; using Fn = Fn_Uninit; };
    ::System::Void Uninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginAddData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginAddData { static constexpr ::std::uintptr_t rva = 0x1EC8BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAddData"; using Fn = Fn_BeginAddData; };
    ::System::Void BeginAddData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_BEGINADDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_BEGINADDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddObject = ::System::Void (*)(void*, ::RPG::CustomRP::MeshShape, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_AddObject { static constexpr ::std::uintptr_t rva = 0x1EC8BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObject"; using Fn = Fn_AddObject; };
    ::System::Void AddObject(::RPG::CustomRP::MeshShape a1, ::UnityEngine::Transform* a2, ::UnityEngine::Mesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_ADDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MeshShape, ::UnityEngine::Transform*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_ADDOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndAddData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndAddData { static constexpr ::std::uintptr_t rva = 0x1EC8BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAddData"; using Fn = Fn_EndAddData; };
    ::System::Void EndAddData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_ENDADDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_ENDADDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Draw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Draw { static constexpr ::std::uintptr_t rva = 0x1EC8C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Draw"; using Fn = Fn_Draw; };
    ::System::Void Draw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_DRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_DRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0x1EC8C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0x1EC8C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CacheIndex = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_m_CacheIndex { static constexpr ::std::uintptr_t rva = 0x1EC8C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheIndex"; using Fn = Fn_m_CacheIndex; };
    ::System::Boolean m_CacheIndex(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, ::Il2CppList<::UnityEngine::Vector3>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_CACHEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_CACHEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_ConvertMesh2Line = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::RPG::CustomRP::WireframeDraw__ShapeIndex*, const ::MethodInfo*);
    struct Hook_m_ConvertMesh2Line { static constexpr ::std::uintptr_t rva = 0x1EC8B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertMesh2Line"; using Fn = Fn_m_ConvertMesh2Line; };
    ::System::Void m_ConvertMesh2Line(::UnityEngine::Mesh* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::RPG::CustomRP::WireframeDraw__ShapeIndex* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_CONVERTMESH2LINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::RPG::CustomRP::WireframeDraw__ShapeIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_CONVERTMESH2LINE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ClearColliderData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearColliderData { static constexpr ::std::uintptr_t rva = 0x1EC8BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearColliderData"; using Fn = Fn_m_ClearColliderData; };
    ::System::Void m_ClearColliderData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WIREFRAMEDRAW_CLEARCOLLIDERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WIREFRAMEDRAW_CLEARCOLLIDERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WireframeDraw) == 0x58, "WireframeDraw size mismatch");
static_assert(offsetof(WireframeDraw, m_ColliderDebugMat) == 0x10, "WireframeDraw.m_ColliderDebugMat offset mismatch");
static_assert(offsetof(WireframeDraw, m_ColliderData) == 0x18, "WireframeDraw.m_ColliderData offset mismatch");
static_assert(offsetof(WireframeDraw, m_DynamicData) == 0x20, "WireframeDraw.m_DynamicData offset mismatch");
static_assert(offsetof(WireframeDraw, m_ColliderDataBuffer) == 0x28, "WireframeDraw.m_ColliderDataBuffer offset mismatch");
static_assert(offsetof(WireframeDraw, m_DefaultData) == 0x30, "WireframeDraw.m_DefaultData offset mismatch");
static_assert(offsetof(WireframeDraw, m_Box) == 0x38, "WireframeDraw.m_Box offset mismatch");
static_assert(offsetof(WireframeDraw, m_IsDirty) == 0x40, "WireframeDraw.m_IsDirty offset mismatch");
static_assert(offsetof(WireframeDraw, m_IsInit) == 0x41, "WireframeDraw.m_IsInit offset mismatch");
static_assert(offsetof(WireframeDraw, m_Sphere) == 0x44, "WireframeDraw.m_Sphere offset mismatch");
static_assert(offsetof(WireframeDraw, m_Capsule) == 0x4C, "WireframeDraw.m_Capsule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
