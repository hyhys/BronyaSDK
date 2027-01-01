#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D867DD0)
#define HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_APPLYUVLAYOUTTO_OFFSET UNITYSDK_OFFSET(0x1D862850)

namespace offsets {
struct HEU_ScriptMeshInputUVLayoutExample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41984u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D867DD0u;
    static constexpr ::std::uintptr_t kRva_ApplyUVLayoutTo = 0x1D862850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ScriptMeshInputUVLayoutExample_TypeDefinitionIndex = 41984u;
#pragma pack(push, 1)
class HEU_ScriptMeshInputUVLayoutExample : public ::Il2CppObject {
public:
    using OutputMode = ::HEU_ScriptMeshInputUVLayoutExample__OutputMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D867DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyUVLayoutTo = ::System::Void (*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::HEU_ScriptMeshInputUVLayoutExample__OutputMode, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyUVLayoutTo { static constexpr ::std::uintptr_t rva = 0x1D862850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyUVLayoutTo"; using Fn = Fn_ApplyUVLayoutTo; };
    static ::System::Void ApplyUVLayoutTo(::Il2CppArray<::UnityEngine::GameObject*>* a1, ::HEU_ScriptMeshInputUVLayoutExample__OutputMode a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_APPLYUVLAYOUTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::HEU_ScriptMeshInputUVLayoutExample__OutputMode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTMESHINPUTUVLAYOUTEXAMPLE_APPLYUVLAYOUTTO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ScriptMeshInputUVLayoutExample) == 0x10, "HEU_ScriptMeshInputUVLayoutExample size mismatch");
UNITYSDK_DIAG_POP
