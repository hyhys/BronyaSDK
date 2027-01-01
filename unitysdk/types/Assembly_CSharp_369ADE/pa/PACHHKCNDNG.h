#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PACHHKCNDNG_AHMCGDLMMLM_OFFSET UNITYSDK_OFFSET(0xD0D2EB0)
#define PACHHKCNDNG_JLPDLBCBJNN_OFFSET UNITYSDK_OFFSET(0xD0D3020)

namespace offsets {
struct PACHHKCNDNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54949u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AHMCGDLMMLM = 0xD0D2EB0u;
    static constexpr ::std::uintptr_t kRva_JLPDLBCBJNN = 0xD0D3020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PACHHKCNDNG_TypeDefinitionIndex = 54949u;
#pragma pack(push, 1)
class PACHHKCNDNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AHMCGDLMMLM = ::System::String* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AHMCGDLMMLM { static constexpr ::std::uintptr_t rva = 0xD0D2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMCGDLMMLM"; using Fn = Fn_AHMCGDLMMLM; };
    static ::System::String* AHMCGDLMMLM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACHHKCNDNG_AHMCGDLMMLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACHHKCNDNG_AHMCGDLMMLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLPDLBCBJNN = ::UnityEngine::Vector3 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JLPDLBCBJNN { static constexpr ::std::uintptr_t rva = 0xD0D3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPDLBCBJNN"; using Fn = Fn_JLPDLBCBJNN; };
    static ::UnityEngine::Vector3 JLPDLBCBJNN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACHHKCNDNG_JLPDLBCBJNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACHHKCNDNG_JLPDLBCBJNN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PACHHKCNDNG) == 0x10, "PACHHKCNDNG size mismatch");
UNITYSDK_DIAG_POP
