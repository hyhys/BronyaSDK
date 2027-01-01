#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INBDHMGIEJC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E469B50)
#define INBDHMGIEJC_OPDOKEDPNFP_OFFSET UNITYSDK_OFFSET(0x1E4699D0)
#define INBDHMGIEJC_HHPHBCLLNBL_OFFSET UNITYSDK_OFFSET(0x1E4699E0)
#define INBDHMGIEJC_BPABJEJPDBD_OFFSET UNITYSDK_OFFSET(0x1E469A60)
#define INBDHMGIEJC_EOBIFOOMAFC_OFFSET UNITYSDK_OFFSET(0x1E469AD0)
#define INBDHMGIEJC_LEENDOIIGGJ_OFFSET UNITYSDK_OFFSET(0x1E469B40)

namespace offsets {
struct INBDHMGIEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CEHLKMOKBMG = 0x4D3B0u;
    static constexpr ::std::uint32_t kStatic_FKEFMEAJIMH = 0x4D3B8u;
    static constexpr ::std::uint32_t kStatic_EIOIOKNDHKM = 0x4D3C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E469B50u;
    static constexpr ::std::uintptr_t kRva_OPDOKEDPNFP = 0x1E4699D0u;
    static constexpr ::std::uintptr_t kRva_HHPHBCLLNBL = 0x1E4699E0u;
    static constexpr ::std::uintptr_t kRva_BPABJEJPDBD = 0x1E469A60u;
    static constexpr ::std::uintptr_t kRva_EOBIFOOMAFC = 0x1E469AD0u;
    static constexpr ::std::uintptr_t kRva_LEENDOIIGGJ = 0x1E469B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBDHMGIEJC_TypeDefinitionIndex = 43023u;
#pragma pack(push, 1)
class INBDHMGIEJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CEHLKMOKBMG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(INBDHMGIEJC_TypeDefinitionIndex, 0x4D3B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FKEFMEAJIMH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(INBDHMGIEJC_TypeDefinitionIndex, 0x4D3B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EIOIOKNDHKM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(INBDHMGIEJC_TypeDefinitionIndex, 0x4D3C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E469B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OPDOKEDPNFP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OPDOKEDPNFP { static constexpr ::std::uintptr_t rva = 0x1E4699D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDOKEDPNFP"; using Fn = Fn_OPDOKEDPNFP; };
    static ::System::String* OPDOKEDPNFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_OPDOKEDPNFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_OPDOKEDPNFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HHPHBCLLNBL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_HHPHBCLLNBL { static constexpr ::std::uintptr_t rva = 0x1E4699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPHBCLLNBL"; using Fn = Fn_HHPHBCLLNBL; };
    static ::System::String* HHPHBCLLNBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_HHPHBCLLNBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_HHPHBCLLNBL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPABJEJPDBD = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_BPABJEJPDBD { static constexpr ::std::uintptr_t rva = 0x1E469A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPABJEJPDBD"; using Fn = Fn_BPABJEJPDBD; };
    static ::System::String* BPABJEJPDBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_BPABJEJPDBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_BPABJEJPDBD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EOBIFOOMAFC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_EOBIFOOMAFC { static constexpr ::std::uintptr_t rva = 0x1E469AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBIFOOMAFC"; using Fn = Fn_EOBIFOOMAFC; };
    static ::System::String* EOBIFOOMAFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_EOBIFOOMAFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_EOBIFOOMAFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LEENDOIIGGJ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_LEENDOIIGGJ { static constexpr ::std::uintptr_t rva = 0x1E469B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEENDOIIGGJ"; using Fn = Fn_LEENDOIIGGJ; };
    static ::System::String* LEENDOIIGGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBDHMGIEJC_LEENDOIIGGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBDHMGIEJC_LEENDOIIGGJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBDHMGIEJC) == 0x10, "INBDHMGIEJC size mismatch");
UNITYSDK_DIAG_POP
