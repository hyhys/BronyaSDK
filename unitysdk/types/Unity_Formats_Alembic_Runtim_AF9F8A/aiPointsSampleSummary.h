#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xB540)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPointsSampleSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47673u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__count_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_count = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_count = 0xB540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPointsSampleSummary_TypeDefinitionIndex = 47673u;
#pragma pack(push, 1)
struct aiPointsSampleSummary {
    ::System::Int32 _count_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_count { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_count"; using Fn = Fn_set_count; };
    ::System::Void set_count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLESUMMARY_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPointsSampleSummary) == 0x4, "aiPointsSampleSummary size mismatch");
static_assert(offsetof(aiPointsSampleSummary, _count_k_u_BackingField) == 0x0, "aiPointsSampleSummary._count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
