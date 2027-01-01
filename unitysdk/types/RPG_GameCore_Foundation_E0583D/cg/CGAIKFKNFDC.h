#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAIKFKNFDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDC0610)
#define CGAIKFKNFDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FDC0280)

namespace offsets {
struct CGAIKFKNFDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDC0610u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FDC0280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAIKFKNFDC_TypeDefinitionIndex = 6207u;
#pragma pack(push, 1)
class CGAIKFKNFDC : public ::Il2CppObject {
public:
    using LJHAEDAJCPN = ::CGAIKFKNFDC__LJHAEDAJCPN;
    using u_u_c = ::CGAIKFKNFDC__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDC0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FDC0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Void BPLPBPMEODA(::Il2CppArray<::System::Single>* a1, ::System::Single a2, ::System::Int32* a3, ::Il2CppArray<::System::Int32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_BPLPBPMEODA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAIKFKNFDC) == 0x10, "CGAIKFKNFDC size mismatch");
UNITYSDK_DIAG_POP
