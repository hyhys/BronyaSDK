#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJDGINDNJEM_MHMCNAIODBK_OFFSET UNITYSDK_OFFSET(0x177D69A0)
#define HJDGINDNJEM_GPJOICOEKME_OFFSET UNITYSDK_OFFSET(0x177D6F20)
#define HJDGINDNJEM_BAIHAHCDFEJ_OFFSET UNITYSDK_OFFSET(0x177D8790)

namespace offsets {
struct HJDGINDNJEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MHMCNAIODBK = 0x177D69A0u;
    static constexpr ::std::uintptr_t kRva_GPJOICOEKME = 0x177D6F20u;
    static constexpr ::std::uintptr_t kRva_BAIHAHCDFEJ = 0x177D8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJDGINDNJEM_TypeDefinitionIndex = 70667u;
#pragma pack(push, 1)
class HJDGINDNJEM : public ::Il2CppObject {
public:
    using u_u_c = ::HJDGINDNJEM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MHMCNAIODBK = ::System::Void (*)(::LKHGIONKMPM*, ::CHDBFLFJFGH*, const ::MethodInfo*);
    struct Hook_MHMCNAIODBK { static constexpr ::std::uintptr_t rva = 0x177D69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMCNAIODBK"; using Fn = Fn_MHMCNAIODBK; };
    static ::System::Void MHMCNAIODBK(::LKHGIONKMPM* a1, ::CHDBFLFJFGH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDGINDNJEM_MHMCNAIODBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LKHGIONKMPM*, ::CHDBFLFJFGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDGINDNJEM_MHMCNAIODBK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GPJOICOEKME = ::System::Void (*)(::LKHGIONKMPM*, ::OOLJJHMLHBH*, const ::MethodInfo*);
    struct Hook_GPJOICOEKME { static constexpr ::std::uintptr_t rva = 0x177D6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJOICOEKME"; using Fn = Fn_GPJOICOEKME; };
    static ::System::Void GPJOICOEKME(::LKHGIONKMPM* a1, ::OOLJJHMLHBH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDGINDNJEM_GPJOICOEKME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LKHGIONKMPM*, ::OOLJJHMLHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDGINDNJEM_GPJOICOEKME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAIHAHCDFEJ = ::System::Void (*)(::LKHGIONKMPM*, ::GKLHNHFCDBL__GECEPDCMFFO*, const ::MethodInfo*);
    struct Hook_BAIHAHCDFEJ { static constexpr ::std::uintptr_t rva = 0x177D8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIHAHCDFEJ"; using Fn = Fn_BAIHAHCDFEJ; };
    static ::System::Void BAIHAHCDFEJ(::LKHGIONKMPM* a1, ::GKLHNHFCDBL__GECEPDCMFFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJDGINDNJEM_BAIHAHCDFEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LKHGIONKMPM*, ::GKLHNHFCDBL__GECEPDCMFFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJDGINDNJEM_BAIHAHCDFEJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJDGINDNJEM) == 0x10, "HJDGINDNJEM size mismatch");
UNITYSDK_DIAG_POP
