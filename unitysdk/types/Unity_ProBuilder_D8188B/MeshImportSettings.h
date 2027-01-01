#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x213DAAB0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_QUADS_OFFSET UNITYSDK_OFFSET(0x213DA990)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_QUADS_OFFSET UNITYSDK_OFFSET(0x213DA9A0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHING_OFFSET UNITYSDK_OFFSET(0x213DA9B0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHING_OFFSET UNITYSDK_OFFSET(0x213DA9C0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHINGANGLE_OFFSET UNITYSDK_OFFSET(0x213DA9D0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHINGANGLE_OFFSET UNITYSDK_OFFSET(0x213DA9E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x213DA9F0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct MeshImportSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Quads = 0x10u;
    static constexpr ::std::size_t kField_m_Smoothing = 0x11u;
    static constexpr ::std::size_t kField_m_SmoothingThreshold = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213DAAB0u;
    static constexpr ::std::uintptr_t kRva_get_quads = 0x213DA990u;
    static constexpr ::std::uintptr_t kRva_set_quads = 0x213DA9A0u;
    static constexpr ::std::uintptr_t kRva_get_smoothing = 0x213DA9B0u;
    static constexpr ::std::uintptr_t kRva_set_smoothing = 0x213DA9C0u;
    static constexpr ::std::uintptr_t kRva_get_smoothingAngle = 0x213DA9D0u;
    static constexpr ::std::uintptr_t kRva_set_smoothingAngle = 0x213DA9E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x213DA9F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshImportSettings_TypeDefinitionIndex = 46407u;
#pragma pack(push, 1)
class MeshImportSettings : public ::Il2CppObject {
public:
    ::System::Boolean m_Quads; // 0x10
    ::System::Boolean m_Smoothing; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single m_SmoothingThreshold; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213DAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_quads = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_quads { static constexpr ::std::uintptr_t rva = 0x213DA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_quads"; using Fn = Fn_get_quads; };
    ::System::Boolean get_quads(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_QUADS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_QUADS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_quads = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_quads { static constexpr ::std::uintptr_t rva = 0x213DA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_quads"; using Fn = Fn_set_quads; };
    ::System::Void set_quads(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_QUADS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_QUADS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_smoothing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothing { static constexpr ::std::uintptr_t rva = 0x213DA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothing"; using Fn = Fn_get_smoothing; };
    ::System::Boolean get_smoothing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_smoothing { static constexpr ::std::uintptr_t rva = 0x213DA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothing"; using Fn = Fn_set_smoothing; };
    ::System::Void set_smoothing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_smoothingAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothingAngle { static constexpr ::std::uintptr_t rva = 0x213DA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothingAngle"; using Fn = Fn_get_smoothingAngle; };
    ::System::Single get_smoothingAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHINGANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_GET_SMOOTHINGANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothingAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_smoothingAngle { static constexpr ::std::uintptr_t rva = 0x213DA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothingAngle"; using Fn = Fn_set_smoothingAngle; };
    ::System::Void set_smoothingAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHINGANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_SET_SMOOTHINGANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x213DA9F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_MESHIMPORTSETTINGS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshImportSettings) == 0x18, "MeshImportSettings size mismatch");
static_assert(offsetof(MeshImportSettings, m_Quads) == 0x10, "MeshImportSettings.m_Quads offset mismatch");
static_assert(offsetof(MeshImportSettings, m_Smoothing) == 0x11, "MeshImportSettings.m_Smoothing offset mismatch");
static_assert(offsetof(MeshImportSettings, m_SmoothingThreshold) == 0x14, "MeshImportSettings.m_SmoothingThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
