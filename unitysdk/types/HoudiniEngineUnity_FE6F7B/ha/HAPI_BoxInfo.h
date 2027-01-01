#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HAPI_BOXINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3259C10)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_BoxInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::size_t kField_rotation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3259C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_BoxInfo_TypeDefinitionIndex = 42149u;
#pragma pack(push, 1)
struct HAPI_BoxInfo {
    ::Il2CppArray<::System::Single>* center; // 0x0
    ::Il2CppArray<::System::Single>* size; // 0x8
    ::Il2CppArray<::System::Single>* rotation; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3259C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_BOXINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_BOXINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_BoxInfo) == 0x18, "HAPI_BoxInfo size mismatch");
static_assert(offsetof(HAPI_BoxInfo, center) == 0x0, "HAPI_BoxInfo.center offset mismatch");
static_assert(offsetof(HAPI_BoxInfo, size) == 0x8, "HAPI_BoxInfo.size offset mismatch");
static_assert(offsetof(HAPI_BoxInfo, rotation) == 0x10, "HAPI_BoxInfo.rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
