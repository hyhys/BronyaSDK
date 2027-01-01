#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCPCFNPEOAC_ECHLKKGIGCO_OFFSET UNITYSDK_OFFSET(0xBFCCF20)
#define JCPCFNPEOAC_EAHFMCLJCPI_OFFSET UNITYSDK_OFFSET(0xBFCCFD0)
#define JCPCFNPEOAC_KOCDGPINAEK_OFFSET UNITYSDK_OFFSET(0xBFCD140)

namespace offsets {
struct JCPCFNPEOAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ECHLKKGIGCO = 0xBFCCF20u;
    static constexpr ::std::uintptr_t kRva_EAHFMCLJCPI = 0xBFCCFD0u;
    static constexpr ::std::uintptr_t kRva_KOCDGPINAEK = 0xBFCD140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPCFNPEOAC_TypeDefinitionIndex = 86392u;
#pragma pack(push, 1)
class JCPCFNPEOAC : public ::Il2CppObject {
public:
    using u_u_c_u_8_1 = ::JCPCFNPEOAC__u_u_c_u_8_1;
    using u_u_c_u_9_1 = ::JCPCFNPEOAC__u_u_c_u_9_1;
    using u_u_c_u_DisplayClass10_0_1 = ::JCPCFNPEOAC__u_u_c_u_DisplayClass10_0_1;
    using u_u_c_u_DisplayClass8_0_1 = ::JCPCFNPEOAC__u_u_c_u_DisplayClass8_0_1;
    using u_u_c_u_DisplayClass9_0_1 = ::JCPCFNPEOAC__u_u_c_u_DisplayClass9_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ECHLKKGIGCO = ::System::Void (*)(::RPG::Client::ListView*, const ::MethodInfo*);
    struct Hook_ECHLKKGIGCO { static constexpr ::std::uintptr_t rva = 0xBFCCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHLKKGIGCO"; using Fn = Fn_ECHLKKGIGCO; };
    static ::System::Void ECHLKKGIGCO(::RPG::Client::ListView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPCFNPEOAC_ECHLKKGIGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ListView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPCFNPEOAC_ECHLKKGIGCO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EAHFMCLJCPI = ::System::Boolean (*)(::JBGDHKMFBLI**, const ::MethodInfo*);
    struct Hook_EAHFMCLJCPI { static constexpr ::std::uintptr_t rva = 0xBFCCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHFMCLJCPI"; using Fn = Fn_EAHFMCLJCPI; };
    static ::System::Boolean EAHFMCLJCPI(::JBGDHKMFBLI** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPCFNPEOAC_EAHFMCLJCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBGDHKMFBLI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPCFNPEOAC_EAHFMCLJCPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOCDGPINAEK = ::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_KOCDGPINAEK { static constexpr ::std::uintptr_t rva = 0xBFCD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCDGPINAEK"; using Fn = Fn_KOCDGPINAEK; };
    static ::System::Boolean KOCDGPINAEK(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPCFNPEOAC_KOCDGPINAEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPCFNPEOAC_KOCDGPINAEK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPCFNPEOAC) == 0x10, "JCPCFNPEOAC size mismatch");
UNITYSDK_DIAG_POP
