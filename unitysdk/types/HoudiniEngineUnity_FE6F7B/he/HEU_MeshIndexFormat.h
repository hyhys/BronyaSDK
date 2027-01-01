#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/in/IndexFormat.h"

#define HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EF000)
#define HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CALCULATEINDEXFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8EEF70)
#define HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_SETFORMATFORMESH_OFFSET UNITYSDK_OFFSET(0x1D8EEFD0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_MeshIndexFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__indexFormat = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EF000u;
    static constexpr ::std::uintptr_t kRva_CalculateIndexFormat = 0x1D8EEF70u;
    static constexpr ::std::uintptr_t kRva_SetFormatForMesh = 0x1D8EEFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_MeshIndexFormat_TypeDefinitionIndex = 42290u;
#pragma pack(push, 1)
class HEU_MeshIndexFormat : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::IndexFormat _indexFormat; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateIndexFormat = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalculateIndexFormat { static constexpr ::std::uintptr_t rva = 0x1D8EEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateIndexFormat"; using Fn = Fn_CalculateIndexFormat; };
    ::System::Void CalculateIndexFormat(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CALCULATEINDEXFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_CALCULATEINDEXFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFormatForMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SetFormatForMesh { static constexpr ::std::uintptr_t rva = 0x1D8EEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormatForMesh"; using Fn = Fn_SetFormatForMesh; };
    ::System::Void SetFormatForMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_SETFORMATFORMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MESHINDEXFORMAT_SETFORMATFORMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_MeshIndexFormat) == 0x18, "HEU_MeshIndexFormat size mismatch");
static_assert(offsetof(HEU_MeshIndexFormat, _indexFormat) == 0x10, "HEU_MeshIndexFormat._indexFormat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
