#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEJHHFPLJJF_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA1180)
#define DEJHHFPLJJF_CLHIDFEEAPH_OFFSET UNITYSDK_OFFSET(0xFBA11B0)
#define DEJHHFPLJJF_IAOGBFLOHLO_OFFSET UNITYSDK_OFFSET(0xFBA1280)

namespace offsets {
struct DEJHHFPLJJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEGPAGKBPKL = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA1180u;
    static constexpr ::std::uintptr_t kRva_CLHIDFEEAPH = 0xFBA11B0u;
    static constexpr ::std::uintptr_t kRva_IAOGBFLOHLO = 0xFBA1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJHHFPLJJF_TypeDefinitionIndex = 87704u;
#pragma pack(push, 1)
class DEJHHFPLJJF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::LOLOOMEHMNF*>* MEGPAGKBPKL; // 0x10
    ::FNOBMGMGABD* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNOBMGMGABD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNOBMGMGABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJHHFPLJJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNOBMGMGABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJHHFPLJJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLHIDFEEAPH = ::System::Boolean (*)(void*, ::System::UInt32, ::LOLOOMEHMNF**, const ::MethodInfo*);
    struct Hook_CLHIDFEEAPH { static constexpr ::std::uintptr_t rva = 0xFBA11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLHIDFEEAPH"; using Fn = Fn_CLHIDFEEAPH; };
    ::System::Boolean CLHIDFEEAPH(::System::UInt32 a1, ::LOLOOMEHMNF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJHHFPLJJF_CLHIDFEEAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LOLOOMEHMNF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJHHFPLJJF_CLHIDFEEAPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAOGBFLOHLO = ::System::Boolean (*)(void*, ::System::UInt32, ::LLIGOHECDLE**, const ::MethodInfo*);
    struct Hook_IAOGBFLOHLO { static constexpr ::std::uintptr_t rva = 0xFBA1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOGBFLOHLO"; using Fn = Fn_IAOGBFLOHLO; };
    ::System::Boolean IAOGBFLOHLO(::System::UInt32 a1, ::LLIGOHECDLE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJHHFPLJJF_IAOGBFLOHLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LLIGOHECDLE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJHHFPLJJF_IAOGBFLOHLO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJHHFPLJJF) == 0x20, "DEJHHFPLJJF size mismatch");
static_assert(offsetof(DEJHHFPLJJF, MEGPAGKBPKL) == 0x10, "DEJHHFPLJJF.MEGPAGKBPKL offset mismatch");
static_assert(offsetof(DEJHHFPLJJF, CEFLLELKFOP) == 0x18, "DEJHHFPLJJF.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
