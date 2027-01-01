#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBGAMJMMCNC_HCHBDNKFAOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE5B250)
#define OBGAMJMMCNC_HCHBDNKFAOJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE5B260)

namespace offsets {
struct OBGAMJMMCNC__HCHBDNKFAOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86592u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDJHLMMAEOJ = 0x10u;
    static constexpr ::std::size_t kField_HDHGLDDDHPC = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE5B250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE5B260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBGAMJMMCNC__HCHBDNKFAOJ_TypeDefinitionIndex = 86592u;
#pragma pack(push, 1)
class OBGAMJMMCNC__HCHBDNKFAOJ : public ::Il2CppObject {
public:
    using u_u_c = ::OBGAMJMMCNC__HCHBDNKFAOJ__u_u_c;
    ::OFGJBFODOPO__INEOLKNMNPJ* HDJHLMMAEOJ; // 0x10
    ::PGEFFHKGHLB__AFOJAEGCJDE* HDHGLDDDHPC; // 0x18
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::PGEFFHKGHLB__AFOJAEGCJDE*, ::OFGJBFODOPO__INEOLKNMNPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE5B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::PGEFFHKGHLB__AFOJAEGCJDE* a2, ::OFGJBFODOPO__INEOLKNMNPJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::PGEFFHKGHLB__AFOJAEGCJDE*, ::OFGJBFODOPO__INEOLKNMNPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CONEGAFDPJM* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE5B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CONEGAFDPJM* BPLPBPMEODA(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAMJMMCNC_HCHBDNKFAOJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CONEGAFDPJM* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAMJMMCNC_HCHBDNKFAOJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBGAMJMMCNC__HCHBDNKFAOJ) == 0x28, "OBGAMJMMCNC__HCHBDNKFAOJ size mismatch");
static_assert(offsetof(OBGAMJMMCNC__HCHBDNKFAOJ, HDJHLMMAEOJ) == 0x10, "OBGAMJMMCNC__HCHBDNKFAOJ.HDJHLMMAEOJ offset mismatch");
static_assert(offsetof(OBGAMJMMCNC__HCHBDNKFAOJ, HDHGLDDDHPC) == 0x18, "OBGAMJMMCNC__HCHBDNKFAOJ.HDHGLDDDHPC offset mismatch");
static_assert(offsetof(OBGAMJMMCNC__HCHBDNKFAOJ, MPFFGNPIDOA) == 0x20, "OBGAMJMMCNC__HCHBDNKFAOJ.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
