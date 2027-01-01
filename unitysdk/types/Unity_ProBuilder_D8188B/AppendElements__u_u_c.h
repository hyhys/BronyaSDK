#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x213AD580)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x213AD5C0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CREATESHAPEFROMPOLYGON_B_8_0_OFFSET UNITYSDK_OFFSET(0x213AD5D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_0_OFFSET UNITYSDK_OFFSET(0x213AD5F0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_1_OFFSET UNITYSDK_OFFSET(0x213AD620)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_INSERTVERTEXINFACE_B_18_0_OFFSET UNITYSDK_OFFSET(0x213AD650)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct AppendElements__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x40920u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x40928u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x40930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x40938u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x40940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213AD580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213AD5C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateShapeFromPolygon_b_u_8_0 = 0x213AD5D0u;
    static constexpr ::std::uintptr_t kRva_m_FaceWithVerticesAndHole_b_u_10_0 = 0x213AD5F0u;
    static constexpr ::std::uintptr_t kRva_m_FaceWithVerticesAndHole_b_u_10_1 = 0x213AD620u;
    static constexpr ::std::uintptr_t kRva_m_InsertVertexInFace_b_u_18_0 = 0x213AD650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppendElements__u_u_c_TypeDefinitionIndex = 46378u;
#pragma pack(push, 1)
class AppendElements__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AppendElements__u_u_c_TypeDefinitionIndex, 0x40920u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AppendElements__u_u_c_TypeDefinitionIndex, 0x40928u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::MeshOperations::AppendElements__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::MeshOperations::AppendElements__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AppendElements__u_u_c_TypeDefinitionIndex, 0x40930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AppendElements__u_u_c_TypeDefinitionIndex, 0x40938u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AppendElements__u_u_c_TypeDefinitionIndex, 0x40940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213AD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213AD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateShapeFromPolygon_b_u_8_0 = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_m_CreateShapeFromPolygon_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x213AD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateShapeFromPolygon>b__8_0"; using Fn = Fn_m_CreateShapeFromPolygon_b_u_8_0; };
    ::System::Int32 m_CreateShapeFromPolygon_b_u_8_0(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CREATESHAPEFROMPOLYGON_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_CREATESHAPEFROMPOLYGON_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FaceWithVerticesAndHole_b_u_10_0 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_m_FaceWithVerticesAndHole_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x213AD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FaceWithVerticesAndHole>b__10_0"; using Fn = Fn_m_FaceWithVerticesAndHole_b_u_10_0; };
    ::UnityEngine::Vector3 m_FaceWithVerticesAndHole_b_u_10_0(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FaceWithVerticesAndHole_b_u_10_1 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_m_FaceWithVerticesAndHole_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0x213AD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FaceWithVerticesAndHole>b__10_1"; using Fn = Fn_m_FaceWithVerticesAndHole_b_u_10_1; };
    ::UnityEngine::Vector3 m_FaceWithVerticesAndHole_b_u_10_1(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_FACEWITHVERTICESANDHOLE_B_10_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InsertVertexInFace_b_u_18_0 = ::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*);
    struct Hook_m_InsertVertexInFace_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x213AD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InsertVertexInFace>b__18_0"; using Fn = Fn_m_InsertVertexInFace_b_u_18_0; };
    ::UnityEngine::ProBuilder::Face* m_InsertVertexInFace_b_u_18_0(::UnityEngine::ProBuilder::FaceRebuildData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_INSERTVERTEXINFACE_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, ::UnityEngine::ProBuilder::FaceRebuildData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_APPENDELEMENTS_U_U_C_INSERTVERTEXINFACE_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppendElements__u_u_c) == 0x10, "AppendElements__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
