#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNLGKNMDMKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A7010)
#define JNLGKNMDMKN_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xC1A7020)

namespace offsets {
struct JNLGKNMDMKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNJAIGHOJID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A7010u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xC1A7020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLGKNMDMKN_TypeDefinitionIndex = 78325u;
#pragma pack(push, 1)
class JNLGKNMDMKN : public ::Il2CppObject {
public:
    using u_u_c = ::JNLGKNMDMKN__u_u_c;
    ::CMDIMAOAEIB* MNJAIGHOJID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMDIMAOAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMDIMAOAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLGKNMDMKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMDIMAOAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLGKNMDMKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::CIIBMCPDOEG* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xC1A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::CIIBMCPDOEG* AKJABINEGDJ(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLGKNMDMKN_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIBMCPDOEG* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLGKNMDMKN_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLGKNMDMKN) == 0x18, "JNLGKNMDMKN size mismatch");
static_assert(offsetof(JNLGKNMDMKN, MNJAIGHOJID) == 0x10, "JNLGKNMDMKN.MNJAIGHOJID offset mismatch");
UNITYSDK_DIAG_POP
