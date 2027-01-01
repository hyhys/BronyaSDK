#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EABFLAJLMHM_CTOR_OFFSET UNITYSDK_OFFSET(0x14501CC0)
#define EABFLAJLMHM_IDLOIKLDBFP_OFFSET UNITYSDK_OFFSET(0x14501CE0)
#define EABFLAJLMHM_CFJAMEIFALD_OFFSET UNITYSDK_OFFSET(0x14501E30)
#define EABFLAJLMHM_MMDKMEFGKNB_OFFSET UNITYSDK_OFFSET(0x14501F30)
#define EABFLAJLMHM_OFLJBEOJIGF_OFFSET UNITYSDK_OFFSET(0x14501F90)
#define EABFLAJLMHM_GMGKPCPBCGI_OFFSET UNITYSDK_OFFSET(0x14502000)

namespace offsets {
struct EABFLAJLMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84911u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEMEBGGDHEH = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_DLGHMDCBAPI = 0x20u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x28u;
    static constexpr ::std::size_t kField_NCIINDGLMFI = 0x30u;
    static constexpr ::std::size_t kField_KEBOELMIGNB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14501CC0u;
    static constexpr ::std::uintptr_t kRva_IDLOIKLDBFP = 0x14501CE0u;
    static constexpr ::std::uintptr_t kRva_CFJAMEIFALD = 0x14501E30u;
    static constexpr ::std::uintptr_t kRva_MMDKMEFGKNB = 0x14501F30u;
    static constexpr ::std::uintptr_t kRva_OFLJBEOJIGF = 0x14501F90u;
    static constexpr ::std::uintptr_t kRva_GMGKPCPBCGI = 0x14502000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EABFLAJLMHM_TypeDefinitionIndex = 84911u;
#pragma pack(push, 1)
class EABFLAJLMHM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::EABFLAJLMHM__u_u_c_u_DisplayClass7_0;
    ::POIDGGOOMHO* DEMEBGGDHEH; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::HDNHJFLEOEJ* DLGHMDCBAPI; // 0x20
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x28
    ::FOMNCOHAGBA* NCIINDGLMFI; // 0x30
    ::IFGALMBDIAA* KEBOELMIGNB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFGALMBDIAA*, ::HDNHJFLEOEJ*, ::POIDGGOOMHO*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14501CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFGALMBDIAA* a1, ::HDNHJFLEOEJ* a2, ::POIDGGOOMHO* a3, ::KCJNGDLDKFG* a4, ::OBJANKHLNGO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFGALMBDIAA*, ::HDNHJFLEOEJ*, ::POIDGGOOMHO*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IDLOIKLDBFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDLOIKLDBFP { static constexpr ::std::uintptr_t rva = 0x14501CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDLOIKLDBFP"; using Fn = Fn_IDLOIKLDBFP; };
    ::System::Void IDLOIKLDBFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_IDLOIKLDBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_IDLOIKLDBFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFJAMEIFALD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFJAMEIFALD { static constexpr ::std::uintptr_t rva = 0x14501E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJAMEIFALD"; using Fn = Fn_CFJAMEIFALD; };
    ::System::Void CFJAMEIFALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_CFJAMEIFALD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_CFJAMEIFALD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMDKMEFGKNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMDKMEFGKNB { static constexpr ::std::uintptr_t rva = 0x14501F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDKMEFGKNB"; using Fn = Fn_MMDKMEFGKNB; };
    ::System::Void MMDKMEFGKNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_MMDKMEFGKNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_MMDKMEFGKNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFLJBEOJIGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLJBEOJIGF { static constexpr ::std::uintptr_t rva = 0x14501F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLJBEOJIGF"; using Fn = Fn_OFLJBEOJIGF; };
    ::System::Void OFLJBEOJIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_OFLJBEOJIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_OFLJBEOJIGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMGKPCPBCGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMGKPCPBCGI { static constexpr ::std::uintptr_t rva = 0x14502000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGKPCPBCGI"; using Fn = Fn_GMGKPCPBCGI; };
    ::System::Void GMGKPCPBCGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABFLAJLMHM_GMGKPCPBCGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABFLAJLMHM_GMGKPCPBCGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EABFLAJLMHM) == 0x40, "EABFLAJLMHM size mismatch");
static_assert(offsetof(EABFLAJLMHM, DEMEBGGDHEH) == 0x10, "EABFLAJLMHM.DEMEBGGDHEH offset mismatch");
static_assert(offsetof(EABFLAJLMHM, GJALMBBNNOF) == 0x18, "EABFLAJLMHM.GJALMBBNNOF offset mismatch");
static_assert(offsetof(EABFLAJLMHM, DLGHMDCBAPI) == 0x20, "EABFLAJLMHM.DLGHMDCBAPI offset mismatch");
static_assert(offsetof(EABFLAJLMHM, JGJPOOFDENC) == 0x28, "EABFLAJLMHM.JGJPOOFDENC offset mismatch");
static_assert(offsetof(EABFLAJLMHM, NCIINDGLMFI) == 0x30, "EABFLAJLMHM.NCIINDGLMFI offset mismatch");
static_assert(offsetof(EABFLAJLMHM, KEBOELMIGNB) == 0x38, "EABFLAJLMHM.KEBOELMIGNB offset mismatch");
UNITYSDK_DIAG_POP
