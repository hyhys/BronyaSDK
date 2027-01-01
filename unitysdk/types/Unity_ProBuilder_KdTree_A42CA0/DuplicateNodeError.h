#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define UNITYENGINE_PROBUILDER_KDTREE_DUPLICATENODEERROR_CTOR_OFFSET UNITYSDK_OFFSET(0x2132F430)

namespace UnityEngine::ProBuilder::KdTree {
namespace offsets {
struct DuplicateNodeError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40309u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DuplicateNodeError_TypeDefinitionIndex = 40309u;
#pragma pack(push, 1)
class DuplicateNodeError : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_DUPLICATENODEERROR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_DUPLICATENODEERROR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DuplicateNodeError) == 0x88, "DuplicateNodeError size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::KdTree
