#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFAGNNPKMBM_DIBHBGCEEGE_OFFSET UNITYSDK_OFFSET(0xCBF4910)
#define NFAGNNPKMBM_AJAKLNHLMPD_OFFSET UNITYSDK_OFFSET(0xCBF4A20)

namespace offsets {
struct NFAGNNPKMBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DIBHBGCEEGE = 0xCBF4910u;
    static constexpr ::std::uintptr_t kRva_AJAKLNHLMPD = 0xCBF4A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFAGNNPKMBM_TypeDefinitionIndex = 85219u;
#pragma pack(push, 1)
class NFAGNNPKMBM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::NFAGNNPKMBM__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::NFAGNNPKMBM__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DIBHBGCEEGE = ::CEEGMMCFCBG* (*)(::BICOIIAPJKC*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIBHBGCEEGE { static constexpr ::std::uintptr_t rva = 0xCBF4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBHBGCEEGE"; using Fn = Fn_DIBHBGCEEGE; };
    static ::CEEGMMCFCBG* DIBHBGCEEGE(::BICOIIAPJKC* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAGNNPKMBM_DIBHBGCEEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(::BICOIIAPJKC*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAGNNPKMBM_DIBHBGCEEGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AJAKLNHLMPD = ::CEEGMMCFCBG* (*)(::BICOIIAPJKC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AJAKLNHLMPD { static constexpr ::std::uintptr_t rva = 0xCBF4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAKLNHLMPD"; using Fn = Fn_AJAKLNHLMPD; };
    static ::CEEGMMCFCBG* AJAKLNHLMPD(::BICOIIAPJKC* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAGNNPKMBM_AJAKLNHLMPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(::BICOIIAPJKC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAGNNPKMBM_AJAKLNHLMPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFAGNNPKMBM) == 0x10, "NFAGNNPKMBM size mismatch");
UNITYSDK_DIAG_POP
