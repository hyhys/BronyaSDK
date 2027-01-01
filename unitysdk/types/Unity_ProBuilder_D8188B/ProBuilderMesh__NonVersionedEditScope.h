#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F021E0)
#define UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F02210)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderMesh__NonVersionedEditScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46309u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mesh = 0x0u;
    static constexpr ::std::size_t kField_m_VersionIndex = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F021E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F02210u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderMesh__NonVersionedEditScope_TypeDefinitionIndex = 46309u;
#pragma pack(push, 1)
struct ProBuilderMesh__NonVersionedEditScope {
    ::UnityEngine::ProBuilder::ProBuilderMesh* m_Mesh; // 0x0
    ::System::UInt16 m_VersionIndex; // 0x8
    ::std::uint8_t _tail_pad_0xA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F021E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F02210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERMESH_NONVERSIONEDEDITSCOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderMesh__NonVersionedEditScope) == 0x10, "ProBuilderMesh__NonVersionedEditScope size mismatch");
static_assert(offsetof(ProBuilderMesh__NonVersionedEditScope, m_Mesh) == 0x0, "ProBuilderMesh__NonVersionedEditScope.m_Mesh offset mismatch");
static_assert(offsetof(ProBuilderMesh__NonVersionedEditScope, m_VersionIndex) == 0x8, "ProBuilderMesh__NonVersionedEditScope.m_VersionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
