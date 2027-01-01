#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNFHFJMLEMO_ELPJAEHPFEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3ADD0)

namespace offsets {
struct BNFHFJMLEMO__ELPJAEHPFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PANGKOPAOML = 0x10u;
    static constexpr ::std::size_t kField_GEMJKKCDGID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3ADD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFHFJMLEMO__ELPJAEHPFEF_TypeDefinitionIndex = 51201u;
#pragma pack(push, 1)
class BNFHFJMLEMO__ELPJAEHPFEF : public ::Il2CppObject {
public:
    ::UnityEngine::Object* PANGKOPAOML; // 0x10
    ::System::Int32 GEMJKKCDGID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Object* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_ELPJAEHPFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_ELPJAEHPFEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFHFJMLEMO__ELPJAEHPFEF) == 0x20, "BNFHFJMLEMO__ELPJAEHPFEF size mismatch");
static_assert(offsetof(BNFHFJMLEMO__ELPJAEHPFEF, PANGKOPAOML) == 0x10, "BNFHFJMLEMO__ELPJAEHPFEF.PANGKOPAOML offset mismatch");
static_assert(offsetof(BNFHFJMLEMO__ELPJAEHPFEF, GEMJKKCDGID) == 0x18, "BNFHFJMLEMO__ELPJAEHPFEF.GEMJKKCDGID offset mismatch");
UNITYSDK_DIAG_POP
