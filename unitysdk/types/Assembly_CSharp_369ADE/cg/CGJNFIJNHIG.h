#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGJNFIJNHIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE02B020)
#define CGJNFIJNHIG_AEKOJHIIEKM_OFFSET UNITYSDK_OFFSET(0xE02AE50)
#define CGJNFIJNHIG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE02AF90)

namespace offsets {
struct CGJNFIJNHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79636u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPKIGJMDIED = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02B020u;
    static constexpr ::std::uintptr_t kRva_AEKOJHIIEKM = 0xE02AE50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE02AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGJNFIJNHIG_TypeDefinitionIndex = 79636u;
#pragma pack(push, 1)
class CGJNFIJNHIG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0_1 = ::CGJNFIJNHIG__u_u_c_u_DisplayClass2_0_1;
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* EPKIGJMDIED; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJNFIJNHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJNFIJNHIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEKOJHIIEKM = ::System::Void (*)(void*, ::CNDKPCNOEJB*, const ::MethodInfo*);
    struct Hook_AEKOJHIIEKM { static constexpr ::std::uintptr_t rva = 0xE02AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKOJHIIEKM"; using Fn = Fn_AEKOJHIIEKM; };
    ::System::Void AEKOJHIIEKM(::CNDKPCNOEJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJNFIJNHIG_AEKOJHIIEKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNDKPCNOEJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJNFIJNHIG_AEKOJHIIEKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE02AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJNFIJNHIG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJNFIJNHIG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGJNFIJNHIG) == 0x18, "CGJNFIJNHIG size mismatch");
static_assert(offsetof(CGJNFIJNHIG, EPKIGJMDIED) == 0x10, "CGJNFIJNHIG.EPKIGJMDIED offset mismatch");
UNITYSDK_DIAG_POP
