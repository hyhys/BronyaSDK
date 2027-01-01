#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDMBLCALNPD_LPHOHLAIJBE_CTOR_OFFSET UNITYSDK_OFFSET(0xD172ED0)
#define PDMBLCALNPD_LPHOHLAIJBE_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xD172EE0)

namespace offsets {
struct PDMBLCALNPD__LPHOHLAIJBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84263u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPEEPDIPHL = 0x10u;
    static constexpr ::std::size_t kField_AFONFEMGHEC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD172ED0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xD172EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMBLCALNPD__LPHOHLAIJBE_TypeDefinitionIndex = 84263u;
#pragma pack(push, 1)
class PDMBLCALNPD__LPHOHLAIJBE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0;
    ::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
    ::INKNLLODDHF__ALOOGNCAMKM* AFONFEMGHEC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEEJHBCIGGI*, ::INKNLLODDHF__ALOOGNCAMKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD172ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEEJHBCIGGI* a1, ::INKNLLODDHF__ALOOGNCAMKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_LPHOHLAIJBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEJHBCIGGI*, ::INKNLLODDHF__ALOOGNCAMKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_LPHOHLAIJBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::PDMBLCALNPD* (*)(void*, ::JLNEKELMDNJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xD172EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    ::PDMBLCALNPD* LHLALAKKKKJ(::JLNEKELMDNJ* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_LPHOHLAIJBE_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDMBLCALNPD* (*)(void*, ::JLNEKELMDNJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_LPHOHLAIJBE_LHLALAKKKKJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMBLCALNPD__LPHOHLAIJBE) == 0x20, "PDMBLCALNPD__LPHOHLAIJBE size mismatch");
static_assert(offsetof(PDMBLCALNPD__LPHOHLAIJBE, ILPEEPDIPHL) == 0x10, "PDMBLCALNPD__LPHOHLAIJBE.ILPEEPDIPHL offset mismatch");
static_assert(offsetof(PDMBLCALNPD__LPHOHLAIJBE, AFONFEMGHEC) == 0x18, "PDMBLCALNPD__LPHOHLAIJBE.AFONFEMGHEC offset mismatch");
UNITYSDK_DIAG_POP
