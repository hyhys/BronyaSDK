#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJHKONOLLPK_IBLFENNIHDN_OFFSET UNITYSDK_OFFSET(0x2AA50)
#define NJHKONOLLPK_FAKEKMHJIBI_OFFSET UNITYSDK_OFFSET(0x2AA70)

namespace offsets {
struct NJHKONOLLPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59527u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPDILNLIPC = 0x0u;
    static constexpr ::std::size_t kField_APMCPIPIJOI = 0x4u;
    static constexpr ::std::uintptr_t kRva_IBLFENNIHDN = 0x2AA50u;
    static constexpr ::std::uintptr_t kRva_FAKEKMHJIBI = 0x2AA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJHKONOLLPK_TypeDefinitionIndex = 59527u;
#pragma pack(push, 1)
struct NJHKONOLLPK {
    ::System::Single DHPDILNLIPC; // 0x0
    ::System::Single APMCPIPIJOI; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IBLFENNIHDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBLFENNIHDN { static constexpr ::std::uintptr_t rva = 0x2AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLFENNIHDN"; using Fn = Fn_IBLFENNIHDN; };
    ::System::Boolean IBLFENNIHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJHKONOLLPK_IBLFENNIHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJHKONOLLPK_IBLFENNIHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAKEKMHJIBI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FAKEKMHJIBI { static constexpr ::std::uintptr_t rva = 0x2AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKEKMHJIBI"; using Fn = Fn_FAKEKMHJIBI; };
    ::System::Void FAKEKMHJIBI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJHKONOLLPK_FAKEKMHJIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJHKONOLLPK_FAKEKMHJIBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJHKONOLLPK) == 0x8, "NJHKONOLLPK size mismatch");
static_assert(offsetof(NJHKONOLLPK, DHPDILNLIPC) == 0x0, "NJHKONOLLPK.DHPDILNLIPC offset mismatch");
static_assert(offsetof(NJHKONOLLPK, APMCPIPIJOI) == 0x4, "NJHKONOLLPK.APMCPIPIJOI offset mismatch");
UNITYSDK_DIAG_POP
