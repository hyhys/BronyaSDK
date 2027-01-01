#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_NOREFLECTIONHELPER_GETINTERNALVALIDATOR_OFFSET UNITYSDK_OFFSET(0x21177E70)
#define MONO_NET_SECURITY_NOREFLECTIONHELPER_GETPROVIDER_OFFSET UNITYSDK_OFFSET(0x21177F40)

namespace Mono::Net::Security {
namespace offsets {
struct NoReflectionHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetInternalValidator = 0x21177E70u;
    static constexpr ::std::uintptr_t kRva_GetProvider = 0x21177F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoReflectionHelper_TypeDefinitionIndex = 2446u;
#pragma pack(push, 1)
class NoReflectionHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetInternalValidator = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetInternalValidator { static constexpr ::std::uintptr_t rva = 0x21177E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalValidator"; using Fn = Fn_GetInternalValidator; };
    static ::Il2CppObject* GetInternalValidator(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_NOREFLECTIONHELPER_GETINTERNALVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_NOREFLECTIONHELPER_GETINTERNALVALIDATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetProvider = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetProvider { static constexpr ::std::uintptr_t rva = 0x21177F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProvider"; using Fn = Fn_GetProvider; };
    static ::Il2CppObject* GetProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_NOREFLECTIONHELPER_GETPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_NOREFLECTIONHELPER_GETPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoReflectionHelper) == 0x10, "NoReflectionHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
