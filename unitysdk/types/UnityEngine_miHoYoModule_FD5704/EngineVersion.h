#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4COMMIT_OFFSET UNITYSDK_OFFSET(0x21618A10)
#define UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4BRANCH_OFFSET UNITYSDK_OFFSET(0x21618A20)
#define UNITYENGINE_MIHOYO_ENGINEVERSION_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21618A30)

namespace UnityEngine::miHoYo {
namespace offsets {
struct EngineVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_p4Commit = 0x21618A10u;
    static constexpr ::std::uintptr_t kRva_get_p4Branch = 0x21618A20u;
    static constexpr ::std::uintptr_t kRva_get_version = 0x21618A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineVersion_TypeDefinitionIndex = 6084u;
#pragma pack(push, 1)
class EngineVersion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_p4Commit = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_p4Commit { static constexpr ::std::uintptr_t rva = 0x21618A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_p4Commit"; using Fn = Fn_get_p4Commit; };
    static ::System::Int32 get_p4Commit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4COMMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4COMMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_p4Branch = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_p4Branch { static constexpr ::std::uintptr_t rva = 0x21618A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_p4Branch"; using Fn = Fn_get_p4Branch; };
    static ::System::String* get_p4Branch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4BRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MIHOYO_ENGINEVERSION_GET_P4BRANCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_version = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x21618A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    static ::System::String* get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MIHOYO_ENGINEVERSION_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MIHOYO_ENGINEVERSION_GET_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineVersion) == 0x10, "EngineVersion size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::miHoYo
