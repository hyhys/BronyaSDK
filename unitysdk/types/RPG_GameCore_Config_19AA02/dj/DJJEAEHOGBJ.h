#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define DJJEAEHOGBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED75D10)

namespace offsets {
struct DJJEAEHOGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26179u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOMBNFMJLEO = 0x10u;
    static constexpr ::std::size_t kField_MOPDMGOHKJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED75D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJEAEHOGBJ_TypeDefinitionIndex = 26179u;
#pragma pack(push, 1)
class DJJEAEHOGBJ : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* OOMBNFMJLEO; // 0x10
    ::System::String* MOPDMGOHKJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED75D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJEAEHOGBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJEAEHOGBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJEAEHOGBJ) == 0x20, "DJJEAEHOGBJ size mismatch");
static_assert(offsetof(DJJEAEHOGBJ, OOMBNFMJLEO) == 0x10, "DJJEAEHOGBJ.OOMBNFMJLEO offset mismatch");
static_assert(offsetof(DJJEAEHOGBJ, MOPDMGOHKJC) == 0x18, "DJJEAEHOGBJ.MOPDMGOHKJC offset mismatch");
UNITYSDK_DIAG_POP
