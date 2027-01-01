#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLFOOJIDPHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC159E20)
#define JLFOOJIDPHP_EKMPMMLBNEL_OFFSET UNITYSDK_OFFSET(0xC159EB0)

namespace offsets {
struct JLFOOJIDPHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65154u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBHLBMONOIJ = 0x10u;
    static constexpr ::std::size_t kField_JILBKMEGBDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC159E20u;
    static constexpr ::std::uintptr_t kRva_EKMPMMLBNEL = 0xC159EB0u;
    static constexpr int kSlot_EKMPMMLBNEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLFOOJIDPHP_TypeDefinitionIndex = 65154u;
#pragma pack(push, 1)
class JLFOOJIDPHP : public ::Il2CppObject {
public:
    ::KFMGKJPDLNB* BBHLBMONOIJ; // 0x10
    ::FOPMBGADNJD* JILBKMEGBDK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FOPMBGADNJD*, ::KFMGKJPDLNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC159E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FOPMBGADNJD* a1, ::KFMGKJPDLNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLFOOJIDPHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOPMBGADNJD*, ::KFMGKJPDLNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLFOOJIDPHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKMPMMLBNEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EKMPMMLBNEL { static constexpr ::std::uintptr_t rva = 0xC159EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EKMPMMLBNEL"; using Fn = Fn_EKMPMMLBNEL; };
    ::System::Single EKMPMMLBNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLFOOJIDPHP_EKMPMMLBNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLFOOJIDPHP_EKMPMMLBNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EKMPMMLBNEL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLFOOJIDPHP) == 0x20, "JLFOOJIDPHP size mismatch");
static_assert(offsetof(JLFOOJIDPHP, BBHLBMONOIJ) == 0x10, "JLFOOJIDPHP.BBHLBMONOIJ offset mismatch");
static_assert(offsetof(JLFOOJIDPHP, JILBKMEGBDK) == 0x18, "JLFOOJIDPHP.JILBKMEGBDK offset mismatch");
UNITYSDK_DIAG_POP
