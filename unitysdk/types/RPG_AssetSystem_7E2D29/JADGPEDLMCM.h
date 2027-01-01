#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JADGPEDLMCM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E46BDC0)
#define JADGPEDLMCM_PEAAGAPGJEK_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JADGPEDLMCM_IEGEJOHPNMA_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define JADGPEDLMCM_BJEJGPIFMBN_OFFSET UNITYSDK_OFFSET(0xEE60)
#define JADGPEDLMCM_GPFBKINKLOH_OFFSET UNITYSDK_OFFSET(0x3260)
#define JADGPEDLMCM_CGDELCGLADN_OFFSET UNITYSDK_OFFSET(0x15E20)
#define JADGPEDLMCM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC4630)

namespace offsets {
struct JADGPEDLMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43098u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMCFADGAEIN = 0x0u;
    static constexpr ::std::size_t kField_JIBOGDFLMIJ = 0x8u;
    static constexpr ::std::size_t kField_CKLGFHCDCJC = 0xCu;
    static constexpr ::std::size_t kField_HJGLHGMKOHN = 0x10u;
    static constexpr ::std::size_t kField_CPANJBMEDBD = 0x14u;
    static constexpr ::std::uint32_t kStatic_IFDKFOGNOAN = 0x16940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E46BDC0u;
    static constexpr ::std::uintptr_t kRva_PEAAGAPGJEK = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_IEGEJOHPNMA = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_BJEJGPIFMBN = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_GPFBKINKLOH = 0x3260u;
    static constexpr ::std::uintptr_t kRva_CGDELCGLADN = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC4630u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JADGPEDLMCM_TypeDefinitionIndex = 43098u;
#pragma pack(push, 1)
struct JADGPEDLMCM {
    ::System::UInt64 IMCFADGAEIN; // 0x0
    ::System::UInt32 JIBOGDFLMIJ; // 0x8
    ::System::Int32 CKLGFHCDCJC; // 0xC
    ::System::Int32 HJGLHGMKOHN; // 0x10
    ::System::UInt32 CPANJBMEDBD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JADGPEDLMCM* StaticGet_IFDKFOGNOAN() noexcept {
        return reinterpret_cast<::JADGPEDLMCM*>(::Il2CppClass::GetStaticFieldFromIndex(JADGPEDLMCM_TypeDefinitionIndex, 0x16940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E46BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PEAAGAPGJEK = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_PEAAGAPGJEK { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAAGAPGJEK"; using Fn = Fn_PEAAGAPGJEK; };
    ::System::UInt64 PEAAGAPGJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_PEAAGAPGJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_PEAAGAPGJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGEJOHPNMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEGEJOHPNMA { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGEJOHPNMA"; using Fn = Fn_IEGEJOHPNMA; };
    ::System::UInt32 IEGEJOHPNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_IEGEJOHPNMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_IEGEJOHPNMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEJGPIFMBN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJEJGPIFMBN { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEJGPIFMBN"; using Fn = Fn_BJEJGPIFMBN; };
    ::System::Int32 BJEJGPIFMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_BJEJGPIFMBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_BJEJGPIFMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFBKINKLOH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GPFBKINKLOH { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFBKINKLOH"; using Fn = Fn_GPFBKINKLOH; };
    ::System::Int32 GPFBKINKLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_GPFBKINKLOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_GPFBKINKLOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDELCGLADN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CGDELCGLADN { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDELCGLADN"; using Fn = Fn_CGDELCGLADN; };
    ::System::UInt32 CGDELCGLADN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_CGDELCGLADN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_CGDELCGLADN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC4630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JADGPEDLMCM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JADGPEDLMCM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JADGPEDLMCM) == 0x18, "JADGPEDLMCM size mismatch");
static_assert(offsetof(JADGPEDLMCM, IMCFADGAEIN) == 0x0, "JADGPEDLMCM.IMCFADGAEIN offset mismatch");
static_assert(offsetof(JADGPEDLMCM, JIBOGDFLMIJ) == 0x8, "JADGPEDLMCM.JIBOGDFLMIJ offset mismatch");
static_assert(offsetof(JADGPEDLMCM, CKLGFHCDCJC) == 0xC, "JADGPEDLMCM.CKLGFHCDCJC offset mismatch");
static_assert(offsetof(JADGPEDLMCM, HJGLHGMKOHN) == 0x10, "JADGPEDLMCM.HJGLHGMKOHN offset mismatch");
static_assert(offsetof(JADGPEDLMCM, CPANJBMEDBD) == 0x14, "JADGPEDLMCM.CPANJBMEDBD offset mismatch");
UNITYSDK_DIAG_POP
