#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJEGBJBHAMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D9870)
#define KJEGBJBHAMO_MBMFEINDLLC_OFFSET UNITYSDK_OFFSET(0xC3D94B0)
#define KJEGBJBHAMO_JHNGFKENFHD_OFFSET UNITYSDK_OFFSET(0xC3D9540)
#define KJEGBJBHAMO_CIBMFKKGFGN_OFFSET UNITYSDK_OFFSET(0xC3D95D0)
#define KJEGBJBHAMO_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xC3D9640)
#define KJEGBJBHAMO_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0xC3D96A0)
#define KJEGBJBHAMO_NCEGIIHGFPJ_OFFSET UNITYSDK_OFFSET(0xC3D9700)
#define KJEGBJBHAMO_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC3D9780)
#define KJEGBJBHAMO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC3D97E0)

namespace offsets {
struct KJEGBJBHAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKKAFFHLOAB = 0x10u;
    static constexpr ::std::size_t kField_NNEINIAOHOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D9870u;
    static constexpr ::std::uintptr_t kRva_MBMFEINDLLC = 0xC3D94B0u;
    static constexpr ::std::uintptr_t kRva_JHNGFKENFHD = 0xC3D9540u;
    static constexpr ::std::uintptr_t kRva_CIBMFKKGFGN = 0xC3D95D0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xC3D9640u;
    static constexpr ::std::uintptr_t kRva_MIKHPDIALMA = 0xC3D96A0u;
    static constexpr ::std::uintptr_t kRva_NCEGIIHGFPJ = 0xC3D9700u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC3D9780u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC3D97E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJEGBJBHAMO_TypeDefinitionIndex = 82581u;
#pragma pack(push, 1)
class KJEGBJBHAMO : public ::Il2CppObject {
public:
    ::Il2CppObject* FKKAFFHLOAB; // 0x10
    ::System::Boolean NNEINIAOHOF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBMFEINDLLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBMFEINDLLC { static constexpr ::std::uintptr_t rva = 0xC3D94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMFEINDLLC"; using Fn = Fn_MBMFEINDLLC; };
    ::System::Void MBMFEINDLLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_MBMFEINDLLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_MBMFEINDLLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHNGFKENFHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHNGFKENFHD { static constexpr ::std::uintptr_t rva = 0xC3D9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNGFKENFHD"; using Fn = Fn_JHNGFKENFHD; };
    ::System::Void JHNGFKENFHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_JHNGFKENFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_JHNGFKENFHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIBMFKKGFGN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CIBMFKKGFGN { static constexpr ::std::uintptr_t rva = 0xC3D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBMFKKGFGN"; using Fn = Fn_CIBMFKKGFGN; };
    ::System::Void CIBMFKKGFGN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_CIBMFKKGFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_CIBMFKKGFGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xC3D9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIKHPDIALMA = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIKHPDIALMA { static constexpr ::std::uintptr_t rva = 0xC3D96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKHPDIALMA"; using Fn = Fn_MIKHPDIALMA; };
    ::System::Boolean MIKHPDIALMA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_MIKHPDIALMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_MIKHPDIALMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCEGIIHGFPJ = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCEGIIHGFPJ { static constexpr ::std::uintptr_t rva = 0xC3D9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEGIIHGFPJ"; using Fn = Fn_NCEGIIHGFPJ; };
    ::System::Void NCEGIIHGFPJ(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_NCEGIIHGFPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_NCEGIIHGFPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC3D9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC3D97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGBJBHAMO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGBJBHAMO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJEGBJBHAMO) == 0x20, "KJEGBJBHAMO size mismatch");
static_assert(offsetof(KJEGBJBHAMO, FKKAFFHLOAB) == 0x10, "KJEGBJBHAMO.FKKAFFHLOAB offset mismatch");
static_assert(offsetof(KJEGBJBHAMO, NNEINIAOHOF) == 0x18, "KJEGBJBHAMO.NNEINIAOHOF offset mismatch");
UNITYSDK_DIAG_POP
