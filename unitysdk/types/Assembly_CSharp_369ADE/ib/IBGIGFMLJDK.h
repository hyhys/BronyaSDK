#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBGIGFMLJDK_CTOR_OFFSET UNITYSDK_OFFSET(0x179207D0)
#define IBGIGFMLJDK_DPDJOAOLJCI_OFFSET UNITYSDK_OFFSET(0x17920410)
#define IBGIGFMLJDK_BDNNHJJPNDE_OFFSET UNITYSDK_OFFSET(0x17920750)

namespace offsets {
struct IBGIGFMLJDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179207D0u;
    static constexpr ::std::uintptr_t kRva_DPDJOAOLJCI = 0x17920410u;
    static constexpr ::std::uintptr_t kRva_BDNNHJJPNDE = 0x17920750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBGIGFMLJDK_TypeDefinitionIndex = 69595u;
#pragma pack(push, 1)
class IBGIGFMLJDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGIGFMLJDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGIGFMLJDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDJOAOLJCI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DPDJOAOLJCI { static constexpr ::std::uintptr_t rva = 0x17920410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDJOAOLJCI"; using Fn = Fn_DPDJOAOLJCI; };
    static ::System::Void DPDJOAOLJCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGIGFMLJDK_DPDJOAOLJCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGIGFMLJDK_DPDJOAOLJCI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BDNNHJJPNDE = ::System::Void (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BDNNHJJPNDE { static constexpr ::std::uintptr_t rva = 0x17920750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNNHJJPNDE"; using Fn = Fn_BDNNHJJPNDE; };
    static ::System::Void BDNNHJJPNDE(::Il2CppList<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGIGFMLJDK_BDNNHJJPNDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGIGFMLJDK_BDNNHJJPNDE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBGIGFMLJDK) == 0x10, "IBGIGFMLJDK size mismatch");
UNITYSDK_DIAG_POP
