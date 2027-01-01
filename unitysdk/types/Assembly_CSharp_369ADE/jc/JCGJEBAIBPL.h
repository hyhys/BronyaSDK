#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCGJEBAIBPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA1F0)
#define JCGJEBAIBPL_MJFKHPEKPBP_OFFSET UNITYSDK_OFFSET(0xBFAA260)

namespace offsets {
struct JCGJEBAIBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85814u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAA1F0u;
    static constexpr ::std::uintptr_t kRva_MJFKHPEKPBP = 0xBFAA260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGJEBAIBPL_TypeDefinitionIndex = 85814u;
#pragma pack(push, 1)
class JCGJEBAIBPL : public ::Il2CppObject {
public:
    ::FNMDEKMKEKH* EIKEHJPPKFK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNMDEKMKEKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNMDEKMKEKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGJEBAIBPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNMDEKMKEKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGJEBAIBPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJFKHPEKPBP = ::System::Void (*)(void*, ::COOONBGCCCM*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_MJFKHPEKPBP { static constexpr ::std::uintptr_t rva = 0xBFAA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFKHPEKPBP"; using Fn = Fn_MJFKHPEKPBP; };
    ::System::Void MJFKHPEKPBP(::COOONBGCCCM* a1, ::BJHMBGLPOLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGJEBAIBPL_MJFKHPEKPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COOONBGCCCM*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGJEBAIBPL_MJFKHPEKPBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGJEBAIBPL) == 0x18, "JCGJEBAIBPL size mismatch");
static_assert(offsetof(JCGJEBAIBPL, EIKEHJPPKFK) == 0x10, "JCGJEBAIBPL.EIKEHJPPKFK offset mismatch");
UNITYSDK_DIAG_POP
