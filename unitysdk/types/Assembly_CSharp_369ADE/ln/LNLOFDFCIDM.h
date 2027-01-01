#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNLOFDFCIDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B53C0)
#define LNLOFDFCIDM_EEMDBGCMHLP_OFFSET UNITYSDK_OFFSET(0xC7B5400)
#define LNLOFDFCIDM_OEPGEEFHCDL_OFFSET UNITYSDK_OFFSET(0xC7B5510)

namespace offsets {
struct LNLOFDFCIDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEMHOGGGPIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B53C0u;
    static constexpr ::std::uintptr_t kRva_EEMDBGCMHLP = 0xC7B5400u;
    static constexpr ::std::uintptr_t kRva_OEPGEEFHCDL = 0xC7B5510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNLOFDFCIDM_TypeDefinitionIndex = 61855u;
#pragma pack(push, 1)
class LNLOFDFCIDM : public ::Il2CppObject {
public:
    ::System::Threading::ManualResetEvent* FEMHOGGGPIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOFDFCIDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOFDFCIDM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEMDBGCMHLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEMDBGCMHLP { static constexpr ::std::uintptr_t rva = 0xC7B5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMDBGCMHLP"; using Fn = Fn_EEMDBGCMHLP; };
    ::System::Void EEMDBGCMHLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOFDFCIDM_EEMDBGCMHLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOFDFCIDM_EEMDBGCMHLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEPGEEFHCDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEPGEEFHCDL { static constexpr ::std::uintptr_t rva = 0xC7B5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEPGEEFHCDL"; using Fn = Fn_OEPGEEFHCDL; };
    ::System::Void OEPGEEFHCDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNLOFDFCIDM_OEPGEEFHCDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNLOFDFCIDM_OEPGEEFHCDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNLOFDFCIDM) == 0x18, "LNLOFDFCIDM size mismatch");
static_assert(offsetof(LNLOFDFCIDM, FEMHOGGGPIG) == 0x10, "LNLOFDFCIDM.FEMHOGGGPIG offset mismatch");
UNITYSDK_DIAG_POP
