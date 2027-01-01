#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOOIEOKJKMM_EJDKIIOJBML_CTOR_OFFSET UNITYSDK_OFFSET(0xBF20ED0)

namespace offsets {
struct IOOIEOKJKMM__EJDKIIOJBML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63517u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKOEDEOHADB = 0x10u;
    static constexpr ::std::size_t kField_MDPHGOBONBG = 0x18u;
    static constexpr ::std::size_t kField_EPFMCIOMPHH = 0x20u;
    static constexpr ::std::size_t kField_LCJPCLCCOHB = 0x28u;
    static constexpr ::std::size_t kField_AEBMCLFMKKB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF20ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOIEOKJKMM__EJDKIIOJBML_TypeDefinitionIndex = 63517u;
#pragma pack(push, 1)
class IOOIEOKJKMM__EJDKIIOJBML : public ::Il2CppObject {
public:
    ::Il2CppObject* PKOEDEOHADB; // 0x10
    ::System::Net::HttpWebRequest* MDPHGOBONBG; // 0x18
    ::HNFFJNEKJHA* EPFMCIOMPHH; // 0x20
    ::System::Net::WebResponse* LCJPCLCCOHB; // 0x28
    ::System::Int32 AEBMCLFMKKB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF20ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIEOKJKMM_EJDKIIOJBML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIEOKJKMM_EJDKIIOJBML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOIEOKJKMM__EJDKIIOJBML) == 0x38, "IOOIEOKJKMM__EJDKIIOJBML size mismatch");
static_assert(offsetof(IOOIEOKJKMM__EJDKIIOJBML, PKOEDEOHADB) == 0x10, "IOOIEOKJKMM__EJDKIIOJBML.PKOEDEOHADB offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__EJDKIIOJBML, MDPHGOBONBG) == 0x18, "IOOIEOKJKMM__EJDKIIOJBML.MDPHGOBONBG offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__EJDKIIOJBML, EPFMCIOMPHH) == 0x20, "IOOIEOKJKMM__EJDKIIOJBML.EPFMCIOMPHH offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__EJDKIIOJBML, LCJPCLCCOHB) == 0x28, "IOOIEOKJKMM__EJDKIIOJBML.LCJPCLCCOHB offset mismatch");
static_assert(offsetof(IOOIEOKJKMM__EJDKIIOJBML, AEBMCLFMKKB) == 0x30, "IOOIEOKJKMM__EJDKIIOJBML.AEBMCLFMKKB offset mismatch");
UNITYSDK_DIAG_POP
