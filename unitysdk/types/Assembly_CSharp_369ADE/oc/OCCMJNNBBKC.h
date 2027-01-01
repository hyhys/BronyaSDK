#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCCMJNNBBKC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE77F70)
#define OCCMJNNBBKC_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xCE77C90)
#define OCCMJNNBBKC_JNHLNOCBDDK_OFFSET UNITYSDK_OFFSET(0xCE77DE0)
#define OCCMJNNBBKC_JBELCOMAGAP_OFFSET UNITYSDK_OFFSET(0xCE78020)

namespace offsets {
struct OCCMJNNBBKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOPGIHHDFGF = 0x10u;
    static constexpr ::std::size_t kField_BFNPNHDBPGF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE77F70u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xCE77C90u;
    static constexpr ::std::uintptr_t kRva_JNHLNOCBDDK = 0xCE77DE0u;
    static constexpr ::std::uintptr_t kRva_JBELCOMAGAP = 0xCE78020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCCMJNNBBKC_TypeDefinitionIndex = 58421u;
#pragma pack(push, 1)
class OCCMJNNBBKC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HOPGIHHDFGF; // 0x10
    ::Il2CppList<::System::UInt32>* BFNPNHDBPGF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE77F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCMJNNBBKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCMJNNBBKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::EAENAFJCEFD* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xCE77C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::EAENAFJCEFD* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCMJNNBBKC_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAENAFJCEFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCMJNNBBKC_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNHLNOCBDDK = ::OCCMJNNBBKC* (*)(::EAENAFJCEFD*, const ::MethodInfo*);
    struct Hook_JNHLNOCBDDK { static constexpr ::std::uintptr_t rva = 0xCE77DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHLNOCBDDK"; using Fn = Fn_JNHLNOCBDDK; };
    static ::OCCMJNNBBKC* JNHLNOCBDDK(::EAENAFJCEFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCMJNNBBKC_JNHLNOCBDDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCCMJNNBBKC* (*)(::EAENAFJCEFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCMJNNBBKC_JNHLNOCBDDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBELCOMAGAP = ::System::Void (*)(void*, ::OCCMJNNBBKC*, const ::MethodInfo*);
    struct Hook_JBELCOMAGAP { static constexpr ::std::uintptr_t rva = 0xCE78020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBELCOMAGAP"; using Fn = Fn_JBELCOMAGAP; };
    ::System::Void JBELCOMAGAP(::OCCMJNNBBKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCMJNNBBKC_JBELCOMAGAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCMJNNBBKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCMJNNBBKC_JBELCOMAGAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCCMJNNBBKC) == 0x20, "OCCMJNNBBKC size mismatch");
static_assert(offsetof(OCCMJNNBBKC, HOPGIHHDFGF) == 0x10, "OCCMJNNBBKC.HOPGIHHDFGF offset mismatch");
static_assert(offsetof(OCCMJNNBBKC, BFNPNHDBPGF) == 0x18, "OCCMJNNBBKC.BFNPNHDBPGF offset mismatch");
UNITYSDK_DIAG_POP
