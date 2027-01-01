#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ABCAPI_AEWAITMAXDELTATIME_OFFSET UNITYSDK_OFFSET(0x213225C0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct AbcAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_aeWaitMaxDeltaTime = 0x213225C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbcAPI_TypeDefinitionIndex = 47649u;
#pragma pack(push, 1)
class AbcAPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_aeWaitMaxDeltaTime = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_aeWaitMaxDeltaTime { static constexpr ::std::uintptr_t rva = 0x213225C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "aeWaitMaxDeltaTime"; using Fn = Fn_aeWaitMaxDeltaTime; };
    static ::System::Void aeWaitMaxDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ABCAPI_AEWAITMAXDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ABCAPI_AEWAITMAXDELTATIME_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbcAPI) == 0x10, "AbcAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
