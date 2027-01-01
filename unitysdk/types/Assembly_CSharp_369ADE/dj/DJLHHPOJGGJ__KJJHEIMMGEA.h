#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJLHHPOJGGJ_KJJHEIMMGEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1102BBB0)
#define DJLHHPOJGGJ_KJJHEIMMGEA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1102BBC0)

namespace offsets {
struct DJLHHPOJGGJ__KJJHEIMMGEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86558u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGFJFIMEJJ = 0x10u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102BBB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1102BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLHHPOJGGJ__KJJHEIMMGEA_TypeDefinitionIndex = 86558u;
#pragma pack(push, 1)
class DJLHHPOJGGJ__KJJHEIMMGEA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_1;
    ::AHIKPCAPPHG__MPLNGLHHAOD* EAGFJFIMEJJ; // 0x10
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AHIKPCAPPHG__MPLNGLHHAOD*, ::AAKKAIPJMMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AHIKPCAPPHG__MPLNGLHHAOD* a1, ::AAKKAIPJMMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_KJJHEIMMGEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHIKPCAPPHG__MPLNGLHHAOD*, ::AAKKAIPJMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_KJJHEIMMGEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AGKNAMFLNMM* (*)(void*, ::EBADNKNPDIC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1102BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AGKNAMFLNMM* BPLPBPMEODA(::EBADNKNPDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_KJJHEIMMGEA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGKNAMFLNMM* (*)(void*, ::EBADNKNPDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_KJJHEIMMGEA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLHHPOJGGJ__KJJHEIMMGEA) == 0x20, "DJLHHPOJGGJ__KJJHEIMMGEA size mismatch");
static_assert(offsetof(DJLHHPOJGGJ__KJJHEIMMGEA, EAGFJFIMEJJ) == 0x10, "DJLHHPOJGGJ__KJJHEIMMGEA.EAGFJFIMEJJ offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ__KJJHEIMMGEA, IOACMMIAFAP) == 0x18, "DJLHHPOJGGJ__KJJHEIMMGEA.IOACMMIAFAP offset mismatch");
UNITYSDK_DIAG_POP
