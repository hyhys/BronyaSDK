#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEJHPEDKFKO_CTOR_OFFSET UNITYSDK_OFFSET(0x15D41000)
#define EEJHPEDKFKO_CIDOLJHEKEC_OFFSET UNITYSDK_OFFSET(0x15D41080)
#define EEJHPEDKFKO_IMMJOEECOHG_OFFSET UNITYSDK_OFFSET(0x15D41110)
#define EEJHPEDKFKO_NALNKFLKKPG_OFFSET UNITYSDK_OFFSET(0x15D41170)
#define EEJHPEDKFKO_LBGHEFCGOEO_OFFSET UNITYSDK_OFFSET(0x15D411C0)
#define EEJHPEDKFKO_FEGOMCNCBAK_OFFSET UNITYSDK_OFFSET(0x15D413B0)
#define EEJHPEDKFKO_JPMPHDPKIHI_OFFSET UNITYSDK_OFFSET(0x15D414A0)
#define EEJHPEDKFKO_BCMNDJCLBEE_OFFSET UNITYSDK_OFFSET(0x15D417C0)
#define EEJHPEDKFKO_HCJLCKNNENN_OFFSET UNITYSDK_OFFSET(0x15D41B90)

namespace offsets {
struct EEJHPEDKFKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81528u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCHCAIMLFE = 0x10u;
    static constexpr ::std::size_t kField_DJEBMFEGCHN = 0x18u;
    static constexpr ::std::size_t kField_CEFAOBEOPJO = 0x20u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D41000u;
    static constexpr ::std::uintptr_t kRva_CIDOLJHEKEC = 0x15D41080u;
    static constexpr ::std::uintptr_t kRva_IMMJOEECOHG = 0x15D41110u;
    static constexpr ::std::uintptr_t kRva_NALNKFLKKPG = 0x15D41170u;
    static constexpr ::std::uintptr_t kRva_LBGHEFCGOEO = 0x15D411C0u;
    static constexpr ::std::uintptr_t kRva_FEGOMCNCBAK = 0x15D413B0u;
    static constexpr ::std::uintptr_t kRva_JPMPHDPKIHI = 0x15D414A0u;
    static constexpr ::std::uintptr_t kRva_BCMNDJCLBEE = 0x15D417C0u;
    static constexpr ::std::uintptr_t kRva_HCJLCKNNENN = 0x15D41B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEJHPEDKFKO_TypeDefinitionIndex = 81528u;
#pragma pack(push, 1)
class EEJHPEDKFKO : public ::Il2CppObject {
public:
    ::FGEDCADJJFG* BJCHCAIMLFE; // 0x10
    ::BABPPJMGDJG* DJEBMFEGCHN; // 0x18
    ::JAEGNMADOFK* CEFAOBEOPJO; // 0x20
    ::OKGMPIHJKHP* CEFLLELKFOP; // 0x28
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D41000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIDOLJHEKEC = ::System::Boolean (*)(void*, ::IIDHAJDAMDE*, const ::MethodInfo*);
    struct Hook_CIDOLJHEKEC { static constexpr ::std::uintptr_t rva = 0x15D41080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDOLJHEKEC"; using Fn = Fn_CIDOLJHEKEC; };
    ::System::Boolean CIDOLJHEKEC(::IIDHAJDAMDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_CIDOLJHEKEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIDHAJDAMDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_CIDOLJHEKEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMMJOEECOHG = ::System::Void (*)(void*, ::PNCLOEBACJP*, const ::MethodInfo*);
    struct Hook_IMMJOEECOHG { static constexpr ::std::uintptr_t rva = 0x15D41110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMJOEECOHG"; using Fn = Fn_IMMJOEECOHG; };
    ::System::Void IMMJOEECOHG(::PNCLOEBACJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_IMMJOEECOHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCLOEBACJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_IMMJOEECOHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NALNKFLKKPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NALNKFLKKPG { static constexpr ::std::uintptr_t rva = 0x15D41170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALNKFLKKPG"; using Fn = Fn_NALNKFLKKPG; };
    ::System::Void NALNKFLKKPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_NALNKFLKKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_NALNKFLKKPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBGHEFCGOEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LBGHEFCGOEO { static constexpr ::std::uintptr_t rva = 0x15D411C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGHEFCGOEO"; using Fn = Fn_LBGHEFCGOEO; };
    ::System::Boolean LBGHEFCGOEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_LBGHEFCGOEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_LBGHEFCGOEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEGOMCNCBAK = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_FEGOMCNCBAK { static constexpr ::std::uintptr_t rva = 0x15D413B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGOMCNCBAK"; using Fn = Fn_FEGOMCNCBAK; };
    ::System::Void FEGOMCNCBAK(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_FEGOMCNCBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_FEGOMCNCBAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPMPHDPKIHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPMPHDPKIHI { static constexpr ::std::uintptr_t rva = 0x15D414A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMPHDPKIHI"; using Fn = Fn_JPMPHDPKIHI; };
    ::System::Void JPMPHDPKIHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_JPMPHDPKIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_JPMPHDPKIHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMNDJCLBEE = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_BCMNDJCLBEE { static constexpr ::std::uintptr_t rva = 0x15D417C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMNDJCLBEE"; using Fn = Fn_BCMNDJCLBEE; };
    ::System::Boolean BCMNDJCLBEE(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_BCMNDJCLBEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_BCMNDJCLBEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCJLCKNNENN = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HCJLCKNNENN { static constexpr ::std::uintptr_t rva = 0x15D41B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJLCKNNENN"; using Fn = Fn_HCJLCKNNENN; };
    static ::System::Boolean HCJLCKNNENN(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEJHPEDKFKO_HCJLCKNNENN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEJHPEDKFKO_HCJLCKNNENN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEJHPEDKFKO) == 0x38, "EEJHPEDKFKO size mismatch");
static_assert(offsetof(EEJHPEDKFKO, BJCHCAIMLFE) == 0x10, "EEJHPEDKFKO.BJCHCAIMLFE offset mismatch");
static_assert(offsetof(EEJHPEDKFKO, DJEBMFEGCHN) == 0x18, "EEJHPEDKFKO.DJEBMFEGCHN offset mismatch");
static_assert(offsetof(EEJHPEDKFKO, CEFAOBEOPJO) == 0x20, "EEJHPEDKFKO.CEFAOBEOPJO offset mismatch");
static_assert(offsetof(EEJHPEDKFKO, CEFLLELKFOP) == 0x28, "EEJHPEDKFKO.CEFLLELKFOP offset mismatch");
static_assert(offsetof(EEJHPEDKFKO, EEFMDEHLLFI) == 0x30, "EEJHPEDKFKO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
