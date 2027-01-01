#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKOIFJEOHOF_CTOR_OFFSET UNITYSDK_OFFSET(0xCACE470)
#define BKOIFJEOHOF_PFBGMPJELCL_OFFSET UNITYSDK_OFFSET(0xCACE480)

namespace offsets {
struct BKOIFJEOHOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87649u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACE470u;
    static constexpr ::std::uintptr_t kRva_PFBGMPJELCL = 0xCACE480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKOIFJEOHOF_TypeDefinitionIndex = 87649u;
#pragma pack(push, 1)
class BKOIFJEOHOF : public ::Il2CppObject {
public:
    ::OKIBHNGFOLI* JDGBDKHIEGG; // 0x10
    ::EBGGEOGBOGN* LBNAGLIGKIO; // 0x18
    ::BIOAHMPNJCH* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOIFJEOHOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOIFJEOHOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBGMPJELCL = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_PFBGMPJELCL { static constexpr ::std::uintptr_t rva = 0xCACE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBGMPJELCL"; using Fn = Fn_PFBGMPJELCL; };
    ::RPG::Client::UIController* PFBGMPJELCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOIFJEOHOF_PFBGMPJELCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOIFJEOHOF_PFBGMPJELCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKOIFJEOHOF) == 0x28, "BKOIFJEOHOF size mismatch");
static_assert(offsetof(BKOIFJEOHOF, JDGBDKHIEGG) == 0x10, "BKOIFJEOHOF.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(BKOIFJEOHOF, LBNAGLIGKIO) == 0x18, "BKOIFJEOHOF.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(BKOIFJEOHOF, MPFFGNPIDOA) == 0x20, "BKOIFJEOHOF.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
