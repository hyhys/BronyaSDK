#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESH_AISCHEMAGETSAMPLE_OFFSET UNITYSDK_OFFSET(0x21325750)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct NativeMethods__aiPolyMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47653u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_aiSchemaGetSample = 0x21325750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeMethods__aiPolyMesh_TypeDefinitionIndex = 47653u;
#pragma pack(push, 1)
struct NativeMethods__aiPolyMesh {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_aiSchemaGetSample { static constexpr ::std::uintptr_t rva = 0x21325750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aiSchemaGetSample"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample>
    static _SdkRet aiSchemaGetSample(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESH_AISCHEMAGETSAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_NATIVEMETHODS_AIPOLYMESH_AISCHEMAGETSAMPLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeMethods__aiPolyMesh) == 0x1, "NativeMethods__aiPolyMesh size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
