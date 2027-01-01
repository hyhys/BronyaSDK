#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_VERTEXENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93ED30)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VertexEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42273u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__vertexIndex = 0x10u;
    static constexpr ::std::size_t kField__normalIndex = 0x14u;
    static constexpr ::std::size_t kField__meshKey = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93ED30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VertexEntry_TypeDefinitionIndex = 42273u;
#pragma pack(push, 1)
class HEU_VertexEntry : public ::Il2CppObject {
public:
    ::System::Int32 _vertexIndex; // 0x10
    ::System::Int32 _normalIndex; // 0x14
    ::System::Int32 _meshKey; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VERTEXENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VERTEXENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VertexEntry) == 0x20, "HEU_VertexEntry size mismatch");
static_assert(offsetof(HEU_VertexEntry, _vertexIndex) == 0x10, "HEU_VertexEntry._vertexIndex offset mismatch");
static_assert(offsetof(HEU_VertexEntry, _normalIndex) == 0x14, "HEU_VertexEntry._normalIndex offset mismatch");
static_assert(offsetof(HEU_VertexEntry, _meshKey) == 0x18, "HEU_VertexEntry._meshKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
