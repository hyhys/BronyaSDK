#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define DPJKIHNHLNO_GCPFJFHGCJA_OFFSET UNITYSDK_OFFSET(0x1FDE1580)
#define DPJKIHNHLNO_JNDOGMFFOIM_OFFSET UNITYSDK_OFFSET(0x1FDE16C0)
#define DPJKIHNHLNO_AEBCGOOEMLG_OFFSET UNITYSDK_OFFSET(0x1FDE1D20)
#define DPJKIHNHLNO_MKBMMDGMLGF_OFFSET UNITYSDK_OFFSET(0x1FDE1D80)

namespace offsets {
struct DPJKIHNHLNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6429u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCPFJFHGCJA = 0x1FDE1580u;
    static constexpr ::std::uintptr_t kRva_JNDOGMFFOIM = 0x1FDE16C0u;
    static constexpr ::std::uintptr_t kRva_AEBCGOOEMLG = 0x1FDE1D20u;
    static constexpr ::std::uintptr_t kRva_MKBMMDGMLGF = 0x1FDE1D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJKIHNHLNO_TypeDefinitionIndex = 6429u;
#pragma pack(push, 1)
class DPJKIHNHLNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCPFJFHGCJA = ::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GCPFJFHGCJA { static constexpr ::std::uintptr_t rva = 0x1FDE1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPFJFHGCJA"; using Fn = Fn_GCPFJFHGCJA; };
    static ::System::Void GCPFJFHGCJA(::UnityEngine::Bounds a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::UnityEngine::Vector3* a8, ::UnityEngine::Vector3* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKIHNHLNO_GCPFJFHGCJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKIHNHLNO_GCPFJFHGCJA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_JNDOGMFFOIM = ::UnityEngine::Bounds (*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_JNDOGMFFOIM { static constexpr ::std::uintptr_t rva = 0x1FDE16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDOGMFFOIM"; using Fn = Fn_JNDOGMFFOIM; };
    static ::UnityEngine::Bounds JNDOGMFFOIM(::UnityEngine::Bounds a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKIHNHLNO_JNDOGMFFOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKIHNHLNO_JNDOGMFFOIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AEBCGOOEMLG = ::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_AEBCGOOEMLG { static constexpr ::std::uintptr_t rva = 0x1FDE1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBCGOOEMLG"; using Fn = Fn_AEBCGOOEMLG; };
    static ::System::Boolean AEBCGOOEMLG(::UnityEngine::Bounds a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKIHNHLNO_AEBCGOOEMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKIHNHLNO_AEBCGOOEMLG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MKBMMDGMLGF = ::UnityEngine::Rect (*)(::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_MKBMMDGMLGF { static constexpr ::std::uintptr_t rva = 0x1FDE1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBMMDGMLGF"; using Fn = Fn_MKBMMDGMLGF; };
    static ::UnityEngine::Rect MKBMMDGMLGF(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKIHNHLNO_MKBMMDGMLGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKIHNHLNO_MKBMMDGMLGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJKIHNHLNO) == 0x10, "DPJKIHNHLNO size mismatch");
UNITYSDK_DIAG_POP
