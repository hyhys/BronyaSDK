#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOPOINICDPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DB2A30)
#define KOPOINICDPH_KDCNBBIPNJL_OFFSET UNITYSDK_OFFSET(0x20DB2230)
#define KOPOINICDPH_BKGOMALDIDH_OFFSET UNITYSDK_OFFSET(0x20DB2310)
#define KOPOINICDPH_MCKJFEGPDHF_OFFSET UNITYSDK_OFFSET(0x20DB2490)
#define KOPOINICDPH_LKPHONPDJMK_OFFSET UNITYSDK_OFFSET(0x20DB2540)
#define KOPOINICDPH_HLHHCMCHBOO_OFFSET UNITYSDK_OFFSET(0x20DB26D0)
#define KOPOINICDPH_JCEKFPNHOCB_OFFSET UNITYSDK_OFFSET(0x20DB2800)
#define KOPOINICDPH_IMBDJBBOLGF_OFFSET UNITYSDK_OFFSET(0x20DB2900)

namespace offsets {
struct KOPOINICDPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DLNBIKBHBDL = 0x35610u;
    static constexpr ::std::uint32_t kStatic_EMHABLFBAEB = 0x35618u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DB2A30u;
    static constexpr ::std::uintptr_t kRva_KDCNBBIPNJL = 0x20DB2230u;
    static constexpr ::std::uintptr_t kRva_BKGOMALDIDH = 0x20DB2310u;
    static constexpr ::std::uintptr_t kRva_MCKJFEGPDHF = 0x20DB2490u;
    static constexpr ::std::uintptr_t kRva_LKPHONPDJMK = 0x20DB2540u;
    static constexpr ::std::uintptr_t kRva_HLHHCMCHBOO = 0x20DB26D0u;
    static constexpr ::std::uintptr_t kRva_JCEKFPNHOCB = 0x20DB2800u;
    static constexpr ::std::uintptr_t kRva_IMBDJBBOLGF = 0x20DB2900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOPOINICDPH_TypeDefinitionIndex = 36857u;
#pragma pack(push, 1)
class KOPOINICDPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Boolean>** StaticGet_DLNBIKBHBDL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(KOPOINICDPH_TypeDefinitionIndex, 0x35610u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_EMHABLFBAEB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(KOPOINICDPH_TypeDefinitionIndex, 0x35618u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DB2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KDCNBBIPNJL = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KDCNBBIPNJL { static constexpr ::std::uintptr_t rva = 0x20DB2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCNBBIPNJL"; using Fn = Fn_KDCNBBIPNJL; };
    static ::System::Boolean KDCNBBIPNJL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_KDCNBBIPNJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_KDCNBBIPNJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BKGOMALDIDH = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKGOMALDIDH { static constexpr ::std::uintptr_t rva = 0x20DB2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGOMALDIDH"; using Fn = Fn_BKGOMALDIDH; };
    static ::System::Void BKGOMALDIDH(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_BKGOMALDIDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_BKGOMALDIDH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCKJFEGPDHF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MCKJFEGPDHF { static constexpr ::std::uintptr_t rva = 0x20DB2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCKJFEGPDHF"; using Fn = Fn_MCKJFEGPDHF; };
    static ::System::Void MCKJFEGPDHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_MCKJFEGPDHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_MCKJFEGPDHF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKPHONPDJMK = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LKPHONPDJMK { static constexpr ::std::uintptr_t rva = 0x20DB2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPHONPDJMK"; using Fn = Fn_LKPHONPDJMK; };
    static ::System::Void LKPHONPDJMK(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_LKPHONPDJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_LKPHONPDJMK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLHHCMCHBOO = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HLHHCMCHBOO { static constexpr ::std::uintptr_t rva = 0x20DB26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHHCMCHBOO"; using Fn = Fn_HLHHCMCHBOO; };
    static ::System::Boolean HLHHCMCHBOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_HLHHCMCHBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_HLHHCMCHBOO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCEKFPNHOCB = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCEKFPNHOCB { static constexpr ::std::uintptr_t rva = 0x20DB2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEKFPNHOCB"; using Fn = Fn_JCEKFPNHOCB; };
    static ::System::Void JCEKFPNHOCB(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_JCEKFPNHOCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_JCEKFPNHOCB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMBDJBBOLGF = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IMBDJBBOLGF { static constexpr ::std::uintptr_t rva = 0x20DB2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMBDJBBOLGF"; using Fn = Fn_IMBDJBBOLGF; };
    static ::System::Boolean IMBDJBBOLGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPOINICDPH_IMBDJBBOLGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPOINICDPH_IMBDJBBOLGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOPOINICDPH) == 0x10, "KOPOINICDPH size mismatch");
UNITYSDK_DIAG_POP
