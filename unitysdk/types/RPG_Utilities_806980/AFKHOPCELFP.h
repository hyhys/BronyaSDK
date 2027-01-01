#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AFKHOPCELFP_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6C7C0)
#define AFKHOPCELFP_HGFLKIBJDDL_OFFSET UNITYSDK_OFFSET(0x20D6BE20)
#define AFKHOPCELFP_NNODPIDIPPG_OFFSET UNITYSDK_OFFSET(0x20D6C290)

namespace offsets {
struct AFKHOPCELFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6C7C0u;
    static constexpr ::std::uintptr_t kRva_HGFLKIBJDDL = 0x20D6BE20u;
    static constexpr ::std::uintptr_t kRva_NNODPIDIPPG = 0x20D6C290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFKHOPCELFP_TypeDefinitionIndex = 36976u;
#pragma pack(push, 1)
class AFKHOPCELFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKHOPCELFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKHOPCELFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGFLKIBJDDL = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HGFLKIBJDDL { static constexpr ::std::uintptr_t rva = 0x20D6BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFLKIBJDDL"; using Fn = Fn_HGFLKIBJDDL; };
    static ::UnityEngine::Vector3 HGFLKIBJDDL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKHOPCELFP_HGFLKIBJDDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKHOPCELFP_HGFLKIBJDDL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNODPIDIPPG = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NNODPIDIPPG { static constexpr ::std::uintptr_t rva = 0x20D6C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNODPIDIPPG"; using Fn = Fn_NNODPIDIPPG; };
    static ::UnityEngine::Vector3 NNODPIDIPPG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFKHOPCELFP_NNODPIDIPPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFKHOPCELFP_NNODPIDIPPG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFKHOPCELFP) == 0x10, "AFKHOPCELFP size mismatch");
UNITYSDK_DIAG_POP
