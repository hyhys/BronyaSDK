#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHNGEOGEIIN_HJKIEKODDAL_OFFSET UNITYSDK_OFFSET(0xC9861F0)
#define MHNGEOGEIIN_HJKIEKODDAL_OFFSET_2 UNITYSDK_OFFSET(0xC986240)
#define MHNGEOGEIIN_HJKIEKODDAL_OFFSET_3 UNITYSDK_OFFSET(0xC986290)
#define MHNGEOGEIIN_HJKIEKODDAL_OFFSET_4 UNITYSDK_OFFSET(0xC9862E0)

namespace offsets {
struct MHNGEOGEIIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL = 0xC9861F0u;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL_2 = 0xC986240u;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL_3 = 0xC986290u;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL_4 = 0xC9862E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHNGEOGEIIN_TypeDefinitionIndex = 73130u;
#pragma pack(push, 1)
class MHNGEOGEIIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HJKIEKODDAL = ::System::Boolean (*)(::HHCLFOHEKNM__CharaProp, ::HHCLFOHEKNM__CharaProp, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL { static constexpr ::std::uintptr_t rva = 0xC9861F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL; };
    static ::System::Boolean HJKIEKODDAL(::HHCLFOHEKNM__CharaProp a1, ::HHCLFOHEKNM__CharaProp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNGEOGEIIN_HJKIEKODDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCLFOHEKNM__CharaProp, ::HHCLFOHEKNM__CharaProp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNGEOGEIIN_HJKIEKODDAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJKIEKODDAL_2 = ::System::Boolean (*)(::HHCLFOHEKNM__FaceProp, ::HHCLFOHEKNM__FaceProp, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL_2 { static constexpr ::std::uintptr_t rva = 0xC986240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL_2; };
    static ::System::Boolean HJKIEKODDAL_2(::HHCLFOHEKNM__FaceProp a1, ::HHCLFOHEKNM__FaceProp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNGEOGEIIN_HJKIEKODDAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCLFOHEKNM__FaceProp, ::HHCLFOHEKNM__FaceProp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNGEOGEIIN_HJKIEKODDAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJKIEKODDAL_3 = ::System::Boolean (*)(::HHCLFOHEKNM__HairProp, ::HHCLFOHEKNM__HairProp, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL_3 { static constexpr ::std::uintptr_t rva = 0xC986290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL_3; };
    static ::System::Boolean HJKIEKODDAL_3(::HHCLFOHEKNM__HairProp a1, ::HHCLFOHEKNM__HairProp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNGEOGEIIN_HJKIEKODDAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCLFOHEKNM__HairProp, ::HHCLFOHEKNM__HairProp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNGEOGEIIN_HJKIEKODDAL_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJKIEKODDAL_4 = ::System::Boolean (*)(::HHCLFOHEKNM__OtherProp, ::HHCLFOHEKNM__OtherProp, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL_4 { static constexpr ::std::uintptr_t rva = 0xC9862E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL_4; };
    static ::System::Boolean HJKIEKODDAL_4(::HHCLFOHEKNM__OtherProp a1, ::HHCLFOHEKNM__OtherProp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHNGEOGEIIN_HJKIEKODDAL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HHCLFOHEKNM__OtherProp, ::HHCLFOHEKNM__OtherProp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHNGEOGEIIN_HJKIEKODDAL_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHNGEOGEIIN) == 0x10, "MHNGEOGEIIN size mismatch");
UNITYSDK_DIAG_POP
