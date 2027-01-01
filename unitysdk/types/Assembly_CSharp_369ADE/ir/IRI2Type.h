#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRICLUSTERBUILDER_IRI2TYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF352A0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRI2Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49618u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshName = 0x18u;
    static constexpr ::std::size_t kField_MaterialPath = 0x20u;
    static constexpr ::std::size_t kField_TypeID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF352A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI2Type_TypeDefinitionIndex = 49618u;
#pragma pack(push, 1)
class IRI2Type : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* MeshName; // 0x18
    ::System::String* MaterialPath; // 0x20
    ::System::Int32 TypeID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF352A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2TYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2TYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI2Type) == 0x30, "IRI2Type size mismatch");
static_assert(offsetof(IRI2Type, MeshName) == 0x18, "IRI2Type.MeshName offset mismatch");
static_assert(offsetof(IRI2Type, MaterialPath) == 0x20, "IRI2Type.MaterialPath offset mismatch");
static_assert(offsetof(IRI2Type, TypeID) == 0x28, "IRI2Type.TypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
