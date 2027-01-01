#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ae/AEKEIBNBMDJ.h"

#define GNPPNJNBKAI_CTOR_OFFSET UNITYSDK_OFFSET(0x175C66B0)
#define GNPPNJNBKAI_CKMGEEOAGAD_OFFSET UNITYSDK_OFFSET(0x175C6740)
#define GNPPNJNBKAI_BAAHEGAIGGF_OFFSET UNITYSDK_OFFSET(0x175C6820)
#define GNPPNJNBKAI_JPDEBGCMGCO_OFFSET UNITYSDK_OFFSET(0x175C7770)

namespace offsets {
struct GNPPNJNBKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51388u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C66B0u;
    static constexpr ::std::uintptr_t kRva_CKMGEEOAGAD = 0x175C6740u;
    static constexpr int kSlot_CKMGEEOAGAD = 5;
    static constexpr ::std::uintptr_t kRva_BAAHEGAIGGF = 0x175C6820u;
    static constexpr int kSlot_BAAHEGAIGGF = 4;
    static constexpr ::std::uintptr_t kRva_JPDEBGCMGCO = 0x175C7770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNPPNJNBKAI_TypeDefinitionIndex = 51388u;
#pragma pack(push, 1)
class GNPPNJNBKAI : public ::AEKEIBNBMDJ {
public:
    using u_u_c_u_DisplayClass3_0 = ::GNPPNJNBKAI__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKMGEEOAGAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKMGEEOAGAD { static constexpr ::std::uintptr_t rva = 0x175C6740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CKMGEEOAGAD"; using Fn = Fn_CKMGEEOAGAD; };
    ::System::Boolean CKMGEEOAGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_CKMGEEOAGAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_CKMGEEOAGAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CKMGEEOAGAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BAAHEGAIGGF = ::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_BAAHEGAIGGF { static constexpr ::std::uintptr_t rva = 0x175C6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BAAHEGAIGGF"; using Fn = Fn_BAAHEGAIGGF; };
    ::ODGPPIHLOFF* BAAHEGAIGGF(::GGJFAFONDHN* a1, ::EnviromentSystemV2Space::OutputType a2, ::CBEBICGIOAB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_BAAHEGAIGGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_BAAHEGAIGGF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::ODGPPIHLOFF* CallVirtual_BAAHEGAIGGF(::GGJFAFONDHN* a1, ::EnviromentSystemV2Space::OutputType a2, ::CBEBICGIOAB* a3) {
        return ::unitysdk::invoke_virtual<::ODGPPIHLOFF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_JPDEBGCMGCO = ::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_JPDEBGCMGCO { static constexpr ::std::uintptr_t rva = 0x175C7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDEBGCMGCO"; using Fn = Fn_JPDEBGCMGCO; };
    ::ODGPPIHLOFF* JPDEBGCMGCO(::GGJFAFONDHN* a1, ::CBEBICGIOAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_JPDEBGCMGCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_JPDEBGCMGCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNPPNJNBKAI) == 0x60, "GNPPNJNBKAI size mismatch");
UNITYSDK_DIAG_POP
