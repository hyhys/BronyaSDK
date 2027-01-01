#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLMJAMGEAHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC77E3B0)

namespace offsets {
struct LLMJAMGEAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIAAMLDBLJ = 0x10u;
    static constexpr ::std::size_t kField_IGAEFMFMKOM = 0x18u;
    static constexpr ::std::size_t kField_AKIEBMCJMFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77E3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLMJAMGEAHE_TypeDefinitionIndex = 77291u;
#pragma pack(push, 1)
class LLMJAMGEAHE : public ::Il2CppObject {
public:
    ::System::String* ONIAAMLDBLJ; // 0x10
    ::RPG::GameCore::StageGrassOverrideConfig* IGAEFMFMKOM; // 0x18
    ::Il2CppArray<::RPG::GameCore::BlockNodeConfig*>* AKIEBMCJMFD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLMJAMGEAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLMJAMGEAHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLMJAMGEAHE) == 0x28, "LLMJAMGEAHE size mismatch");
static_assert(offsetof(LLMJAMGEAHE, ONIAAMLDBLJ) == 0x10, "LLMJAMGEAHE.ONIAAMLDBLJ offset mismatch");
static_assert(offsetof(LLMJAMGEAHE, IGAEFMFMKOM) == 0x18, "LLMJAMGEAHE.IGAEFMFMKOM offset mismatch");
static_assert(offsetof(LLMJAMGEAHE, AKIEBMCJMFD) == 0x20, "LLMJAMGEAHE.AKIEBMCJMFD offset mismatch");
UNITYSDK_DIAG_POP
