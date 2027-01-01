#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFFLECMJGLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCFB20)

namespace offsets {
struct JFFLECMJGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x10u;
    static constexpr ::std::size_t kField_KHGIKBFDLFB = 0x14u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCFB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFFLECMJGLF_TypeDefinitionIndex = 45560u;
#pragma pack(push, 1)
class JFFLECMJGLF : public ::Il2CppObject {
public:
    ::System::Single FIJLEDEKBJP; // 0x10
    ::System::Boolean KHGIKBFDLFB; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 MEPFOEEGBEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFLECMJGLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFLECMJGLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFFLECMJGLF) == 0x20, "JFFLECMJGLF size mismatch");
static_assert(offsetof(JFFLECMJGLF, FIJLEDEKBJP) == 0x10, "JFFLECMJGLF.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(JFFLECMJGLF, KHGIKBFDLFB) == 0x14, "JFFLECMJGLF.KHGIKBFDLFB offset mismatch");
static_assert(offsetof(JFFLECMJGLF, MEPFOEEGBEA) == 0x18, "JFFLECMJGLF.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
