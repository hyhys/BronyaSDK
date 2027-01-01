#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNFMINCGIDD_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5A0C0)
#define MNFMINCGIDD_HEKJFMHHCNB_OFFSET UNITYSDK_OFFSET(0xCA59F40)
#define MNFMINCGIDD_OCIAADMCPNJ_OFFSET UNITYSDK_OFFSET(0xCA59F50)
#define MNFMINCGIDD_JBCDLJCMFGC_OFFSET UNITYSDK_OFFSET(0xCA59F60)
#define MNFMINCGIDD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCA59F70)

namespace offsets {
struct MNFMINCGIDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79481u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLJKLODIOJF = 0x10u;
    static constexpr ::std::size_t kField_IDAEFCMDGBN = 0x11u;
    static constexpr ::std::size_t kField_HGLFLENHMBB = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5A0C0u;
    static constexpr ::std::uintptr_t kRva_HEKJFMHHCNB = 0xCA59F40u;
    static constexpr ::std::uintptr_t kRva_OCIAADMCPNJ = 0xCA59F50u;
    static constexpr ::std::uintptr_t kRva_JBCDLJCMFGC = 0xCA59F60u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCA59F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNFMINCGIDD_TypeDefinitionIndex = 79481u;
#pragma pack(push, 1)
class MNFMINCGIDD : public ::Il2CppObject {
public:
    ::System::Boolean NLJKLODIOJF; // 0x10
    ::System::Boolean IDAEFCMDGBN; // 0x11
    ::System::Boolean HGLFLENHMBB; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFMINCGIDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFMINCGIDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEKJFMHHCNB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEKJFMHHCNB { static constexpr ::std::uintptr_t rva = 0xCA59F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEKJFMHHCNB"; using Fn = Fn_HEKJFMHHCNB; };
    ::System::Boolean HEKJFMHHCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFMINCGIDD_HEKJFMHHCNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFMINCGIDD_HEKJFMHHCNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCIAADMCPNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCIAADMCPNJ { static constexpr ::std::uintptr_t rva = 0xCA59F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIAADMCPNJ"; using Fn = Fn_OCIAADMCPNJ; };
    ::System::Boolean OCIAADMCPNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFMINCGIDD_OCIAADMCPNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFMINCGIDD_OCIAADMCPNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCDLJCMFGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBCDLJCMFGC { static constexpr ::std::uintptr_t rva = 0xCA59F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCDLJCMFGC"; using Fn = Fn_JBCDLJCMFGC; };
    ::System::Boolean JBCDLJCMFGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFMINCGIDD_JBCDLJCMFGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFMINCGIDD_JBCDLJCMFGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCA59F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNFMINCGIDD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNFMINCGIDD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNFMINCGIDD) == 0x18, "MNFMINCGIDD size mismatch");
static_assert(offsetof(MNFMINCGIDD, NLJKLODIOJF) == 0x10, "MNFMINCGIDD.NLJKLODIOJF offset mismatch");
static_assert(offsetof(MNFMINCGIDD, IDAEFCMDGBN) == 0x11, "MNFMINCGIDD.IDAEFCMDGBN offset mismatch");
static_assert(offsetof(MNFMINCGIDD, HGLFLENHMBB) == 0x12, "MNFMINCGIDD.HGLFLENHMBB offset mismatch");
UNITYSDK_DIAG_POP
