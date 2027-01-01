#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEJIMOEPDIO_DJJBEJLLAEO_OFFSET UNITYSDK_OFFSET(0xC056AF0)
#define JEJIMOEPDIO_BIDEPOLBMDK_OFFSET UNITYSDK_OFFSET(0xC056F20)
#define JEJIMOEPDIO_EDJGMLNLGNJ_OFFSET UNITYSDK_OFFSET(0xC056FC0)
#define JEJIMOEPDIO_IEKLHHEOKLC_OFFSET UNITYSDK_OFFSET(0xC057600)
#define JEJIMOEPDIO_KABAPEPIGGI_OFFSET UNITYSDK_OFFSET(0xC057460)
#define JEJIMOEPDIO_GNAKGNHLCPF_OFFSET UNITYSDK_OFFSET(0xC057040)

namespace offsets {
struct JEJIMOEPDIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DJJBEJLLAEO = 0xC056AF0u;
    static constexpr ::std::uintptr_t kRva_BIDEPOLBMDK = 0xC056F20u;
    static constexpr ::std::uintptr_t kRva_EDJGMLNLGNJ = 0xC056FC0u;
    static constexpr ::std::uintptr_t kRva_IEKLHHEOKLC = 0xC057600u;
    static constexpr ::std::uintptr_t kRva_KABAPEPIGGI = 0xC057460u;
    static constexpr ::std::uintptr_t kRva_GNAKGNHLCPF = 0xC057040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEJIMOEPDIO_TypeDefinitionIndex = 84103u;
#pragma pack(push, 1)
class JEJIMOEPDIO : public ::Il2CppObject {
public:
    using u_u_c = ::JEJIMOEPDIO__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::JEJIMOEPDIO__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DJJBEJLLAEO = ::System::Boolean (*)(::PMCOCABFEPG*, ::HEKHCLACHJE*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DJJBEJLLAEO { static constexpr ::std::uintptr_t rva = 0xC056AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJBEJLLAEO"; using Fn = Fn_DJJBEJLLAEO; };
    static ::System::Boolean DJJBEJLLAEO(::PMCOCABFEPG* a1, ::HEKHCLACHJE* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_DJJBEJLLAEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PMCOCABFEPG*, ::HEKHCLACHJE*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_DJJBEJLLAEO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BIDEPOLBMDK = ::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIDEPOLBMDK { static constexpr ::std::uintptr_t rva = 0xC056F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDEPOLBMDK"; using Fn = Fn_BIDEPOLBMDK; };
    static ::PMCOCABFEPG__AttributeState BIDEPOLBMDK(::PMCOCABFEPG* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_BIDEPOLBMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_BIDEPOLBMDK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDJGMLNLGNJ = ::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDJGMLNLGNJ { static constexpr ::std::uintptr_t rva = 0xC056FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJGMLNLGNJ"; using Fn = Fn_EDJGMLNLGNJ; };
    static ::PMCOCABFEPG__AttributeState EDJGMLNLGNJ(::PMCOCABFEPG* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_EDJGMLNLGNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_EDJGMLNLGNJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IEKLHHEOKLC = ::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_IEKLHHEOKLC { static constexpr ::std::uintptr_t rva = 0xC057600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKLHHEOKLC"; using Fn = Fn_IEKLHHEOKLC; };
    static ::PMCOCABFEPG__AttributeState IEKLHHEOKLC(::PMCOCABFEPG* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_IEKLHHEOKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG__AttributeState (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_IEKLHHEOKLC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KABAPEPIGGI = ::System::Boolean (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KABAPEPIGGI { static constexpr ::std::uintptr_t rva = 0xC057460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KABAPEPIGGI"; using Fn = Fn_KABAPEPIGGI; };
    static ::System::Boolean KABAPEPIGGI(::PMCOCABFEPG* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_KABAPEPIGGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PMCOCABFEPG*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_KABAPEPIGGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GNAKGNHLCPF = ::System::Boolean (*)(::PMCOCABFEPG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNAKGNHLCPF { static constexpr ::std::uintptr_t rva = 0xC057040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAKGNHLCPF"; using Fn = Fn_GNAKGNHLCPF; };
    static ::System::Boolean GNAKGNHLCPF(::PMCOCABFEPG* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJIMOEPDIO_GNAKGNHLCPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PMCOCABFEPG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJIMOEPDIO_GNAKGNHLCPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEJIMOEPDIO) == 0x10, "JEJIMOEPDIO size mismatch");
UNITYSDK_DIAG_POP
