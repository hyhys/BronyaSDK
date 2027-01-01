#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_CONTEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96E30)

namespace Entitas {
namespace offsets {
struct ContextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10138u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_componentNames = 0x10u;
    static constexpr ::std::size_t kField_componentTypes = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextInfo_TypeDefinitionIndex = 10138u;
#pragma pack(push, 1)
class ContextInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* componentNames; // 0x10
    ::Il2CppArray<::System::RuntimeTypeHandle>* componentTypes; // 0x18
    ::System::String* name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::RuntimeTypeHandle>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CONTEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::RuntimeTypeHandle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CONTEXTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextInfo) == 0x28, "ContextInfo size mismatch");
static_assert(offsetof(ContextInfo, componentNames) == 0x10, "ContextInfo.componentNames offset mismatch");
static_assert(offsetof(ContextInfo, componentTypes) == 0x18, "ContextInfo.componentTypes offset mismatch");
static_assert(offsetof(ContextInfo, name) == 0x20, "ContextInfo.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
