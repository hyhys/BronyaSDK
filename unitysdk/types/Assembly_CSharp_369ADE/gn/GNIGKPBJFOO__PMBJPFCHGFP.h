#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNIGKPBJFOO_PMBJPFCHGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x175B30D0)
#define GNIGKPBJFOO_PMBJPFCHGFP_CFGMEFOKIEM_OFFSET UNITYSDK_OFFSET(0x175B3260)
#define GNIGKPBJFOO_PMBJPFCHGFP_HILFMNDKAOB_OFFSET UNITYSDK_OFFSET(0x175B2F80)
#define GNIGKPBJFOO_PMBJPFCHGFP_ICIFMFBBKPK_OFFSET UNITYSDK_OFFSET(0x175B34F0)
#define GNIGKPBJFOO_PMBJPFCHGFP_EMCBGMALFPC_OFFSET UNITYSDK_OFFSET(0x175B3A00)
#define GNIGKPBJFOO_PMBJPFCHGFP_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x175B3AA0)

namespace offsets {
struct GNIGKPBJFOO__PMBJPFCHGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFAHBJDHGFH = 0x10u;
    static constexpr ::std::size_t kField_JIODLOKNHBO = 0x18u;
    static constexpr ::std::size_t kField_BAOLJMHELNH = 0x20u;
    static constexpr ::std::size_t kField_KALACGGGCDE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B30D0u;
    static constexpr ::std::uintptr_t kRva_CFGMEFOKIEM = 0x175B3260u;
    static constexpr ::std::uintptr_t kRva_HILFMNDKAOB = 0x175B2F80u;
    static constexpr ::std::uintptr_t kRva_ICIFMFBBKPK = 0x175B34F0u;
    static constexpr ::std::uintptr_t kRva_EMCBGMALFPC = 0x175B3A00u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0x175B3AA0u;
    static constexpr int kSlot_GetContext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNIGKPBJFOO__PMBJPFCHGFP_TypeDefinitionIndex = 70483u;
#pragma pack(push, 1)
class GNIGKPBJFOO__PMBJPFCHGFP : public ::Il2CppObject {
public:
    ::JKLMMFFKNFH* IFAHBJDHGFH; // 0x10
    ::CMEEKJAKLIJ* JIODLOKNHBO; // 0x18
    ::DKDIIGPELCN* BAOLJMHELNH; // 0x20
    ::NPECKAJCCAH* KALACGGGCDE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGMEFOKIEM = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_CFGMEFOKIEM { static constexpr ::std::uintptr_t rva = 0x175B3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGMEFOKIEM"; using Fn = Fn_CFGMEFOKIEM; };
    ::System::Void CFGMEFOKIEM(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_CFGMEFOKIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_CFGMEFOKIEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HILFMNDKAOB = ::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*);
    struct Hook_HILFMNDKAOB { static constexpr ::std::uintptr_t rva = 0x175B2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILFMNDKAOB"; using Fn = Fn_HILFMNDKAOB; };
    ::System::Void HILFMNDKAOB(::OOBCBPNPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_HILFMNDKAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_HILFMNDKAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICIFMFBBKPK = ::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*);
    struct Hook_ICIFMFBBKPK { static constexpr ::std::uintptr_t rva = 0x175B34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICIFMFBBKPK"; using Fn = Fn_ICIFMFBBKPK; };
    ::System::Void ICIFMFBBKPK(::PNDNFPHFBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_ICIFMFBBKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_ICIFMFBBKPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMCBGMALFPC = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_EMCBGMALFPC { static constexpr ::std::uintptr_t rva = 0x175B3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCBGMALFPC"; using Fn = Fn_EMCBGMALFPC; };
    ::System::Void EMCBGMALFPC(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_EMCBGMALFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_EMCBGMALFPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0x175B3AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_PMBJPFCHGFP_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_PMBJPFCHGFP_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNIGKPBJFOO__PMBJPFCHGFP) == 0x30, "GNIGKPBJFOO__PMBJPFCHGFP size mismatch");
static_assert(offsetof(GNIGKPBJFOO__PMBJPFCHGFP, IFAHBJDHGFH) == 0x10, "GNIGKPBJFOO__PMBJPFCHGFP.IFAHBJDHGFH offset mismatch");
static_assert(offsetof(GNIGKPBJFOO__PMBJPFCHGFP, JIODLOKNHBO) == 0x18, "GNIGKPBJFOO__PMBJPFCHGFP.JIODLOKNHBO offset mismatch");
static_assert(offsetof(GNIGKPBJFOO__PMBJPFCHGFP, BAOLJMHELNH) == 0x20, "GNIGKPBJFOO__PMBJPFCHGFP.BAOLJMHELNH offset mismatch");
static_assert(offsetof(GNIGKPBJFOO__PMBJPFCHGFP, KALACGGGCDE) == 0x28, "GNIGKPBJFOO__PMBJPFCHGFP.KALACGGGCDE offset mismatch");
UNITYSDK_DIAG_POP
