#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BAVariantKey.h"

#define BATCHANIMATIONHELPER_CREATEVARIANTKEY_OFFSET UNITYSDK_OFFSET(0x1EBF5330)
#define BATCHANIMATIONHELPER_CREATEVARIANT_OFFSET UNITYSDK_OFFSET(0x1EBF5380)

namespace offsets {
struct BatchAnimationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateVariantKey = 0x1EBF5330u;
    static constexpr ::std::uintptr_t kRva_CreateVariant = 0x1EBF5380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationHelper_TypeDefinitionIndex = 39064u;
#pragma pack(push, 1)
class BatchAnimationHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateVariantKey = ::UnityEngine::Rendering::BAVariantKey (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateVariantKey { static constexpr ::std::uintptr_t rva = 0x1EBF5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVariantKey"; using Fn = Fn_CreateVariantKey; };
    static ::UnityEngine::Rendering::BAVariantKey CreateVariantKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONHELPER_CREATEVARIANTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BAVariantKey (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONHELPER_CREATEVARIANTKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateVariant = ::System::Void (*)(::UnityEngine::Rendering::BAVariantKey*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateVariant { static constexpr ::std::uintptr_t rva = 0x1EBF5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVariant"; using Fn = Fn_CreateVariant; };
    static ::System::Void CreateVariant(::UnityEngine::Rendering::BAVariantKey* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONHELPER_CREATEVARIANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAVariantKey*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONHELPER_CREATEVARIANT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationHelper) == 0x10, "BatchAnimationHelper size mismatch");
UNITYSDK_DIAG_POP
