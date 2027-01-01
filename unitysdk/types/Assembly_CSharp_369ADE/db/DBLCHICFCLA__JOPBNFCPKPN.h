#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBLCHICFCLA_JOPBNFCPKPN_CTOR_OFFSET UNITYSDK_OFFSET(0xF8478F0)

namespace offsets {
struct DBLCHICFCLA__JOPBNFCPKPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76549u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x10u;
    static constexpr ::std::size_t kField_OCPOBLJMBNF = 0x18u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8478F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBLCHICFCLA__JOPBNFCPKPN_TypeDefinitionIndex = 76549u;
#pragma pack(push, 1)
class DBLCHICFCLA__JOPBNFCPKPN : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
    ::UnityEngine::CanvasGroup* OCPOBLJMBNF; // 0x18
    ::UnityEngine::UI::Text* KBEPAIAFLHL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8478F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLCHICFCLA_JOPBNFCPKPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLCHICFCLA_JOPBNFCPKPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBLCHICFCLA__JOPBNFCPKPN) == 0x28, "DBLCHICFCLA__JOPBNFCPKPN size mismatch");
static_assert(offsetof(DBLCHICFCLA__JOPBNFCPKPN, DHIPFJBEJPI) == 0x10, "DBLCHICFCLA__JOPBNFCPKPN.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(DBLCHICFCLA__JOPBNFCPKPN, OCPOBLJMBNF) == 0x18, "DBLCHICFCLA__JOPBNFCPKPN.OCPOBLJMBNF offset mismatch");
static_assert(offsetof(DBLCHICFCLA__JOPBNFCPKPN, KBEPAIAFLHL) == 0x20, "DBLCHICFCLA__JOPBNFCPKPN.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
