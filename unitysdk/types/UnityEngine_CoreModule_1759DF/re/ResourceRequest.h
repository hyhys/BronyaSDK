#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncOperation.h"

#define UNITYENGINE_RESOURCEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x215D10B0)
#define UNITYENGINE_RESOURCEREQUEST_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x215D1080)

namespace UnityEngine {
namespace offsets {
struct ResourceRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4276u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x28u;
    static constexpr ::std::size_t kField_m_Type = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D10B0u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x215D1080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceRequest_TypeDefinitionIndex = 4276u;
#pragma pack(push, 1)
class ResourceRequest : public ::UnityEngine::AsyncOperation {
public:
    ::System::String* m_Path; // 0x28
    ::System::Type* m_Type; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCEREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_asset = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x215D1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::Object* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCEREQUEST_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCEREQUEST_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceRequest) == 0x38, "ResourceRequest size mismatch");
static_assert(offsetof(ResourceRequest, m_Path) == 0x28, "ResourceRequest.m_Path offset mismatch");
static_assert(offsetof(ResourceRequest, m_Type) == 0x30, "ResourceRequest.m_Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
