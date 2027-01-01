#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BKPMJAMKGFN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAD1B60)
#define BKPMJAMKGFN_PMMNBAJPPKG_OFFSET UNITYSDK_OFFSET(0xCAD1B70)

namespace offsets {
struct BKPMJAMKGFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LKHLJJDOLJC = 0x14730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAD1B60u;
    static constexpr ::std::uintptr_t kRva_PMMNBAJPPKG = 0xCAD1B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKPMJAMKGFN_TypeDefinitionIndex = 76848u;
#pragma pack(push, 1)
class BKPMJAMKGFN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_LKHLJJDOLJC() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(BKPMJAMKGFN_TypeDefinitionIndex, 0x14730u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAD1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPMJAMKGFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPMJAMKGFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PMMNBAJPPKG = ::UnityEngine::Vector3 (*)(::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_PMMNBAJPPKG { static constexpr ::std::uintptr_t rva = 0xCAD1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMNBAJPPKG"; using Fn = Fn_PMMNBAJPPKG; };
    static ::UnityEngine::Vector3 PMMNBAJPPKG(::Il2CppArray<::UnityEngine::UIVertex>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPMJAMKGFN_PMMNBAJPPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPMJAMKGFN_PMMNBAJPPKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKPMJAMKGFN) == 0x10, "BKPMJAMKGFN size mismatch");
UNITYSDK_DIAG_POP
