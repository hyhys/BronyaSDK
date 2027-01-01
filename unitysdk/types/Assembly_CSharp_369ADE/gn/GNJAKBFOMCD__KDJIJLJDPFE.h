#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNJAKBFOMCD_KDJIJLJDPFE_CTOR_OFFSET UNITYSDK_OFFSET(0x175B4210)
#define GNJAKBFOMCD_KDJIJLJDPFE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175B4220)
#define GNJAKBFOMCD_KDJIJLJDPFE_CCFAOGDJOPD_OFFSET UNITYSDK_OFFSET(0x175B4C00)

namespace offsets {
struct GNJAKBFOMCD__KDJIJLJDPFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86563u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIBOBHONEBD = 0x10u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B4210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175B4220u;
    static constexpr ::std::uintptr_t kRva_CCFAOGDJOPD = 0x175B4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJAKBFOMCD__KDJIJLJDPFE_TypeDefinitionIndex = 86563u;
#pragma pack(push, 1)
class GNJAKBFOMCD__KDJIJLJDPFE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::GNJAKBFOMCD__KDJIJLJDPFE__u_u_c_u_DisplayClass2_0;
    ::NCPAMCNCDEK__HLAFDJJLPBA* LIBOBHONEBD; // 0x10
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AAKKAIPJMMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NCPAMCNCDEK__HLAFDJJLPBA* a1, ::AAKKAIPJMMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AAKKAIPJMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IKJODLJFGCH* (*)(void*, ::EBADNKNPDIC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175B4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IKJODLJFGCH* BPLPBPMEODA(::EBADNKNPDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKJODLJFGCH* (*)(void*, ::EBADNKNPDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCFAOGDJOPD = ::Il2CppObject* (*)(void*, ::EBADNKNPDIC*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCFAOGDJOPD { static constexpr ::std::uintptr_t rva = 0x175B4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFAOGDJOPD"; using Fn = Fn_CCFAOGDJOPD; };
    ::Il2CppObject* CCFAOGDJOPD(::EBADNKNPDIC* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_KDJIJLJDPFE_CCFAOGDJOPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::EBADNKNPDIC*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_KDJIJLJDPFE_CCFAOGDJOPD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJAKBFOMCD__KDJIJLJDPFE) == 0x20, "GNJAKBFOMCD__KDJIJLJDPFE size mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE, LIBOBHONEBD) == 0x10, "GNJAKBFOMCD__KDJIJLJDPFE.LIBOBHONEBD offset mismatch");
static_assert(offsetof(GNJAKBFOMCD__KDJIJLJDPFE, IOACMMIAFAP) == 0x18, "GNJAKBFOMCD__KDJIJLJDPFE.IOACMMIAFAP offset mismatch");
UNITYSDK_DIAG_POP
