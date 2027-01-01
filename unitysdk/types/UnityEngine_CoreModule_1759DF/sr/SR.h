#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_BUFFERS_SR_CCTOR_OFFSET UNITYSDK_OFFSET(0x2157E3E0)
#define UNITYENGINE_BUFFERS_SR_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x2157E0D0)
#define UNITYENGINE_BUFFERS_SR_GET_RESOURCETYPE_OFFSET UNITYSDK_OFFSET(0x2157E1C0)
#define UNITYENGINE_BUFFERS_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET UNITYSDK_OFFSET(0x2157E1F0)
#define UNITYENGINE_BUFFERS_SR_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x2157E250)

namespace UnityEngine::Buffers {
namespace offsets {
struct SR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ResourceType_k_u_BackingField = 0x5B720u;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x5B728u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2157E3E0u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x2157E0D0u;
    static constexpr ::std::uintptr_t kRva_get_ResourceType = 0x2157E1C0u;
    static constexpr ::std::uintptr_t kRva_get_ArgumentException_BufferNotFromPool = 0x2157E1F0u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x2157E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_TypeDefinitionIndex = 4966u;
#pragma pack(push, 1)
class SR : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_m_ResourceType_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(SR_TypeDefinitionIndex, 0x5B720u));
    }
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_TypeDefinitionIndex, 0x5B728u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2157E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_SR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_SR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x2157E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_SR_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_SR_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ResourceType = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceType { static constexpr ::std::uintptr_t rva = 0x2157E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceType"; using Fn = Fn_get_ResourceType; };
    static ::System::Type* get_ResourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_SR_GET_RESOURCETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_SR_GET_RESOURCETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ArgumentException_BufferNotFromPool = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ArgumentException_BufferNotFromPool { static constexpr ::std::uintptr_t rva = 0x2157E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArgumentException_BufferNotFromPool"; using Fn = Fn_get_ArgumentException_BufferNotFromPool; };
    static ::System::String* get_ArgumentException_BufferNotFromPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x2157E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BUFFERS_SR_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BUFFERS_SR_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR) == 0x10, "SR size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Buffers
