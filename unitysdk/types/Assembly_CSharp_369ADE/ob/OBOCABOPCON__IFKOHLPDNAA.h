#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBOCABOPCON_IFKOHLPDNAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE698F0)

namespace offsets {
struct OBOCABOPCON__IFKOHLPDNAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGLMJGCFOHF = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE698F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBOCABOPCON__IFKOHLPDNAA_TypeDefinitionIndex = 86699u;
#pragma pack(push, 1)
class OBOCABOPCON__IFKOHLPDNAA : public ::Il2CppObject {
public:
    ::Il2CppObject* FGLMJGCFOHF; // 0x10
    ::UnityEngine::GameObject* MIAJNJNECOG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE698F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_IFKOHLPDNAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_IFKOHLPDNAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBOCABOPCON__IFKOHLPDNAA) == 0x20, "OBOCABOPCON__IFKOHLPDNAA size mismatch");
static_assert(offsetof(OBOCABOPCON__IFKOHLPDNAA, FGLMJGCFOHF) == 0x10, "OBOCABOPCON__IFKOHLPDNAA.FGLMJGCFOHF offset mismatch");
static_assert(offsetof(OBOCABOPCON__IFKOHLPDNAA, MIAJNJNECOG) == 0x18, "OBOCABOPCON__IFKOHLPDNAA.MIAJNJNECOG offset mismatch");
UNITYSDK_DIAG_POP
