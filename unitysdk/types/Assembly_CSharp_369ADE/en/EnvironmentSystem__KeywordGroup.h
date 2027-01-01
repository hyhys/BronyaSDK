#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENVIRONMENTSYSTEM_KEYWORDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace RPG::Client {
namespace offsets {
struct EnvironmentSystem__KeywordGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefix = 0x0u;
    static constexpr ::std::size_t kField_keywords = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystem__KeywordGroup_TypeDefinitionIndex = 72953u;
#pragma pack(push, 1)
struct EnvironmentSystem__KeywordGroup {
    ::System::String* prefix; // 0x0
    ::Il2CppArray<::System::String*>* keywords; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEM_KEYWORDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEM_KEYWORDGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystem__KeywordGroup) == 0x10, "EnvironmentSystem__KeywordGroup size mismatch");
static_assert(offsetof(EnvironmentSystem__KeywordGroup, prefix) == 0x0, "EnvironmentSystem__KeywordGroup.prefix offset mismatch");
static_assert(offsetof(EnvironmentSystem__KeywordGroup, keywords) == 0x8, "EnvironmentSystem__KeywordGroup.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
