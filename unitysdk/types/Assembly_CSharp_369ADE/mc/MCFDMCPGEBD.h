#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCFDMCPGEBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A2CC0)
#define MCFDMCPGEBD_DIPFOIAKDDM_OFFSET UNITYSDK_OFFSET(0xC8A2C60)

namespace offsets {
struct MCFDMCPGEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63082u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_EDNBHFFLHNC = 0x18u;
    static constexpr ::std::size_t kField_LIKDABMKBFH = 0x20u;
    static constexpr ::std::size_t kField_GMMBCIJGPDG = 0x28u;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x30u;
    static constexpr ::std::size_t kField_NKPDABBJDOJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A2CC0u;
    static constexpr ::std::uintptr_t kRva_DIPFOIAKDDM = 0xC8A2C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCFDMCPGEBD_TypeDefinitionIndex = 63082u;
#pragma pack(push, 1)
class MCFDMCPGEBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxConfig* EABKOHGCHFP; // 0x10
    ::RPG::GameCore::LittleGameSandboxProfile* EDNBHFFLHNC; // 0x18
    ::System::String* LIKDABMKBFH; // 0x20
    ::JAIGIPGEHBL* GMMBCIJGPDG; // 0x28
    ::System::String* ICEPLFPKAHC; // 0x30
    ::System::Boolean NKPDABBJDOJ; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFDMCPGEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFDMCPGEBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIPFOIAKDDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOIAKDDM { static constexpr ::std::uintptr_t rva = 0xC8A2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPFOIAKDDM"; using Fn = Fn_DIPFOIAKDDM; };
    ::System::Boolean DIPFOIAKDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFDMCPGEBD_DIPFOIAKDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFDMCPGEBD_DIPFOIAKDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCFDMCPGEBD) == 0x40, "MCFDMCPGEBD size mismatch");
static_assert(offsetof(MCFDMCPGEBD, EABKOHGCHFP) == 0x10, "MCFDMCPGEBD.EABKOHGCHFP offset mismatch");
static_assert(offsetof(MCFDMCPGEBD, EDNBHFFLHNC) == 0x18, "MCFDMCPGEBD.EDNBHFFLHNC offset mismatch");
static_assert(offsetof(MCFDMCPGEBD, LIKDABMKBFH) == 0x20, "MCFDMCPGEBD.LIKDABMKBFH offset mismatch");
static_assert(offsetof(MCFDMCPGEBD, GMMBCIJGPDG) == 0x28, "MCFDMCPGEBD.GMMBCIJGPDG offset mismatch");
static_assert(offsetof(MCFDMCPGEBD, ICEPLFPKAHC) == 0x30, "MCFDMCPGEBD.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(MCFDMCPGEBD, NKPDABBJDOJ) == 0x38, "MCFDMCPGEBD.NKPDABBJDOJ offset mismatch");
UNITYSDK_DIAG_POP
