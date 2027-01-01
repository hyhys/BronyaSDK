#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GLCAFKLJMEN_CBOALGENLHN_OFFSET UNITYSDK_OFFSET(0x17548FC0)
#define GLCAFKLJMEN_ICCMPHPFDNE_OFFSET UNITYSDK_OFFSET(0x1754A110)
#define GLCAFKLJMEN_FFGCKLJLMOC_OFFSET UNITYSDK_OFFSET(0x1754AF90)

namespace offsets {
struct GLCAFKLJMEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CBOALGENLHN = 0x17548FC0u;
    static constexpr ::std::uintptr_t kRva_ICCMPHPFDNE = 0x1754A110u;
    static constexpr ::std::uintptr_t kRva_FFGCKLJLMOC = 0x1754AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLCAFKLJMEN_TypeDefinitionIndex = 49577u;
#pragma pack(push, 1)
class GLCAFKLJMEN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CBOALGENLHN = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_CBOALGENLHN { static constexpr ::std::uintptr_t rva = 0x17548FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOALGENLHN"; using Fn = Fn_CBOALGENLHN; };
    static ::UnityEngine::Mesh* CBOALGENLHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLCAFKLJMEN_CBOALGENLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLCAFKLJMEN_CBOALGENLHN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ICCMPHPFDNE = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_ICCMPHPFDNE { static constexpr ::std::uintptr_t rva = 0x1754A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCMPHPFDNE"; using Fn = Fn_ICCMPHPFDNE; };
    static ::UnityEngine::Mesh* ICCMPHPFDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLCAFKLJMEN_ICCMPHPFDNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLCAFKLJMEN_ICCMPHPFDNE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFGCKLJLMOC = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FFGCKLJLMOC { static constexpr ::std::uintptr_t rva = 0x1754AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGCKLJLMOC"; using Fn = Fn_FFGCKLJLMOC; };
    static ::UnityEngine::Vector3 FFGCKLJLMOC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLCAFKLJMEN_FFGCKLJLMOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLCAFKLJMEN_FFGCKLJLMOC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLCAFKLJMEN) == 0x10, "GLCAFKLJMEN size mismatch");
UNITYSDK_DIAG_POP
