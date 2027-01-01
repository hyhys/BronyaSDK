#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_CLASSLIBRARYINITIALIZER_INIT_OFFSET UNITYSDK_OFFSET(0x21580560)

namespace UnityEngine {
namespace offsets {
struct ClassLibraryInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Init = 0x21580560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClassLibraryInitializer_TypeDefinitionIndex = 4319u;
#pragma pack(push, 1)
class ClassLibraryInitializer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21580560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CLASSLIBRARYINITIALIZER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CLASSLIBRARYINITIALIZER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClassLibraryInitializer) == 0x10, "ClassLibraryInitializer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
