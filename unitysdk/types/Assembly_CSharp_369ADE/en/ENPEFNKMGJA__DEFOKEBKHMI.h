#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENPEFNKMGJA_DEFOKEBKHMI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F90BE0)
#define ENPEFNKMGJA_DEFOKEBKHMI_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x16F90BF0)

namespace offsets {
struct ENPEFNKMGJA__DEFOKEBKHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPEEPDIPHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F90BE0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x16F90BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPEFNKMGJA__DEFOKEBKHMI_TypeDefinitionIndex = 84439u;
#pragma pack(push, 1)
class ENPEFNKMGJA__DEFOKEBKHMI : public ::Il2CppObject {
public:
    ::BEEJHBCIGGI* ILPEEPDIPHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F90BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEEJHBCIGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_DEFOKEBKHMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_DEFOKEBKHMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::ENPEFNKMGJA* (*)(void*, ::PMOMFDCLALP*, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x16F90BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    ::ENPEFNKMGJA* LHLALAKKKKJ(::PMOMFDCLALP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEFNKMGJA_DEFOKEBKHMI_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENPEFNKMGJA* (*)(void*, ::PMOMFDCLALP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEFNKMGJA_DEFOKEBKHMI_LHLALAKKKKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPEFNKMGJA__DEFOKEBKHMI) == 0x18, "ENPEFNKMGJA__DEFOKEBKHMI size mismatch");
static_assert(offsetof(ENPEFNKMGJA__DEFOKEBKHMI, ILPEEPDIPHL) == 0x10, "ENPEFNKMGJA__DEFOKEBKHMI.ILPEEPDIPHL offset mismatch");
UNITYSDK_DIAG_POP
