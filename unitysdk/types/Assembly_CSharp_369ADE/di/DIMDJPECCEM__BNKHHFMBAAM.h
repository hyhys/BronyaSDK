#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIMDJPECCEM_BNKHHFMBAAM_CTOR_OFFSET UNITYSDK_OFFSET(0x109F0590)
#define DIMDJPECCEM_BNKHHFMBAAM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x109FBFB0)
#define DIMDJPECCEM_BNKHHFMBAAM_FJGGODFCDCJ_OFFSET UNITYSDK_OFFSET(0x109FC2B0)
#define DIMDJPECCEM_BNKHHFMBAAM_KGLNFGLHOBL_OFFSET UNITYSDK_OFFSET(0x109FC130)
#define DIMDJPECCEM_BNKHHFMBAAM_IKKDCFMEEHA_OFFSET UNITYSDK_OFFSET(0x109FC020)
#define DIMDJPECCEM_BNKHHFMBAAM_GGCPJGGIPLK_OFFSET UNITYSDK_OFFSET(0x109FF010)
#define DIMDJPECCEM_BNKHHFMBAAM_CDNCFEJKMOF_OFFSET UNITYSDK_OFFSET(0x109FE3C0)
#define DIMDJPECCEM_BNKHHFMBAAM_FMBGAKEIDNM_OFFSET UNITYSDK_OFFSET(0x109FC240)
#define DIMDJPECCEM_BNKHHFMBAAM_POAHFONFCLE_OFFSET UNITYSDK_OFFSET(0x109FEEF0)
#define DIMDJPECCEM_BNKHHFMBAAM_BONNKENEPCP_OFFSET UNITYSDK_OFFSET(0x109FF0C0)
#define DIMDJPECCEM_BNKHHFMBAAM_HGAAIJIJBAK_OFFSET UNITYSDK_OFFSET(0x109FF1F0)
#define DIMDJPECCEM_BNKHHFMBAAM_JKKJAFDLAAH_OFFSET UNITYSDK_OFFSET(0x109FF140)

namespace offsets {
struct DIMDJPECCEM__BNKHHFMBAAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFCJBEIIALH = 0x10u;
    static constexpr ::std::size_t kField_BIMOBCIFNKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109F0590u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x109FBFB0u;
    static constexpr ::std::uintptr_t kRva_FJGGODFCDCJ = 0x109FC2B0u;
    static constexpr ::std::uintptr_t kRva_KGLNFGLHOBL = 0x109FC130u;
    static constexpr ::std::uintptr_t kRva_IKKDCFMEEHA = 0x109FC020u;
    static constexpr ::std::uintptr_t kRva_GGCPJGGIPLK = 0x109FF010u;
    static constexpr ::std::uintptr_t kRva_CDNCFEJKMOF = 0x109FE3C0u;
    static constexpr ::std::uintptr_t kRva_FMBGAKEIDNM = 0x109FC240u;
    static constexpr ::std::uintptr_t kRva_POAHFONFCLE = 0x109FEEF0u;
    static constexpr ::std::uintptr_t kRva_BONNKENEPCP = 0x109FF0C0u;
    static constexpr ::std::uintptr_t kRva_HGAAIJIJBAK = 0x109FF1F0u;
    static constexpr ::std::uintptr_t kRva_JKKJAFDLAAH = 0x109FF140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIMDJPECCEM__BNKHHFMBAAM_TypeDefinitionIndex = 80480u;
#pragma pack(push, 1)
class DIMDJPECCEM__BNKHHFMBAAM : public ::Il2CppObject {
public:
    using ScopeType = ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType;
    using PIGOOADCPIJ = ::DIMDJPECCEM__BNKHHFMBAAM__PIGOOADCPIJ;
    ::Il2CppObject* LFCJBEIIALH; // 0x10
    ::System::Text::StringBuilder* BIMOBCIFNKH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109F0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x109FBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJGGODFCDCJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FJGGODFCDCJ { static constexpr ::std::uintptr_t rva = 0x109FC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGGODFCDCJ"; using Fn = Fn_FJGGODFCDCJ; };
    ::System::String* FJGGODFCDCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_FJGGODFCDCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_FJGGODFCDCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGLNFGLHOBL = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_KGLNFGLHOBL { static constexpr ::std::uintptr_t rva = 0x109FC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLNFGLHOBL"; using Fn = Fn_KGLNFGLHOBL; };
    ::System::IDisposable* KGLNFGLHOBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_KGLNFGLHOBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_KGLNFGLHOBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKKDCFMEEHA = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_IKKDCFMEEHA { static constexpr ::std::uintptr_t rva = 0x109FC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKDCFMEEHA"; using Fn = Fn_IKKDCFMEEHA; };
    ::System::IDisposable* IKKDCFMEEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_IKKDCFMEEHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_IKKDCFMEEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGCPJGGIPLK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GGCPJGGIPLK { static constexpr ::std::uintptr_t rva = 0x109FF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCPJGGIPLK"; using Fn = Fn_GGCPJGGIPLK; };
    ::System::Void GGCPJGGIPLK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_GGCPJGGIPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_GGCPJGGIPLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDNCFEJKMOF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CDNCFEJKMOF { static constexpr ::std::uintptr_t rva = 0x109FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDNCFEJKMOF"; using Fn = Fn_CDNCFEJKMOF; };
    ::System::Void CDNCFEJKMOF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_CDNCFEJKMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_CDNCFEJKMOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMBGAKEIDNM = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FMBGAKEIDNM { static constexpr ::std::uintptr_t rva = 0x109FC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBGAKEIDNM"; using Fn = Fn_FMBGAKEIDNM; };
    ::System::Void FMBGAKEIDNM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_FMBGAKEIDNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_FMBGAKEIDNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POAHFONFCLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAHFONFCLE { static constexpr ::std::uintptr_t rva = 0x109FEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POAHFONFCLE"; using Fn = Fn_POAHFONFCLE; };
    ::System::Void POAHFONFCLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_POAHFONFCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_POAHFONFCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BONNKENEPCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BONNKENEPCP { static constexpr ::std::uintptr_t rva = 0x109FF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONNKENEPCP"; using Fn = Fn_BONNKENEPCP; };
    ::System::Void BONNKENEPCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_BONNKENEPCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_BONNKENEPCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGAAIJIJBAK = ::System::Void (*)(void*, ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType, const ::MethodInfo*);
    struct Hook_HGAAIJIJBAK { static constexpr ::std::uintptr_t rva = 0x109FF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAAIJIJBAK"; using Fn = Fn_HGAAIJIJBAK; };
    ::System::Void HGAAIJIJBAK(::DIMDJPECCEM__BNKHHFMBAAM__ScopeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_HGAAIJIJBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIMDJPECCEM__BNKHHFMBAAM__ScopeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_HGAAIJIJBAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKKJAFDLAAH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JKKJAFDLAAH { static constexpr ::std::uintptr_t rva = 0x109FF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKJAFDLAAH"; using Fn = Fn_JKKJAFDLAAH; };
    ::System::Void JKKJAFDLAAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDJPECCEM_BNKHHFMBAAM_JKKJAFDLAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDJPECCEM_BNKHHFMBAAM_JKKJAFDLAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIMDJPECCEM__BNKHHFMBAAM) == 0x20, "DIMDJPECCEM__BNKHHFMBAAM size mismatch");
static_assert(offsetof(DIMDJPECCEM__BNKHHFMBAAM, LFCJBEIIALH) == 0x10, "DIMDJPECCEM__BNKHHFMBAAM.LFCJBEIIALH offset mismatch");
static_assert(offsetof(DIMDJPECCEM__BNKHHFMBAAM, BIMOBCIFNKH) == 0x18, "DIMDJPECCEM__BNKHHFMBAAM.BIMOBCIFNKH offset mismatch");
UNITYSDK_DIAG_POP
