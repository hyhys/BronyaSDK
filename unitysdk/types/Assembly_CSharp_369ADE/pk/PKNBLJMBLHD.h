#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKNBLJMBLHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD43C230)
#define PKNBLJMBLHD_PCDBENKDKNI_OFFSET UNITYSDK_OFFSET(0xD43BDD0)
#define PKNBLJMBLHD_KBIOFNCCIAN_OFFSET UNITYSDK_OFFSET(0xD43BEE0)
#define PKNBLJMBLHD_LNBBIGFDAEH_OFFSET UNITYSDK_OFFSET(0xD43BFD0)

namespace offsets {
struct PKNBLJMBLHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56387u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBAAKGFJFIF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD43C230u;
    static constexpr ::std::uintptr_t kRva_PCDBENKDKNI = 0xD43BDD0u;
    static constexpr ::std::uintptr_t kRva_KBIOFNCCIAN = 0xD43BEE0u;
    static constexpr ::std::uintptr_t kRva_LNBBIGFDAEH = 0xD43BFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKNBLJMBLHD_TypeDefinitionIndex = 56387u;
#pragma pack(push, 1)
class PKNBLJMBLHD : public ::Il2CppObject {
public:
    using AMBICHLIGBH = ::PKNBLJMBLHD__AMBICHLIGBH;
    ::Il2CppList<::PKNBLJMBLHD__AMBICHLIGBH>* JBAAKGFJFIF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD43C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNBLJMBLHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNBLJMBLHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCDBENKDKNI = ::System::Void (*)(void*, ::MBGDHLKCOAB*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCDBENKDKNI { static constexpr ::std::uintptr_t rva = 0xD43BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDBENKDKNI"; using Fn = Fn_PCDBENKDKNI; };
    ::System::Void PCDBENKDKNI(::MBGDHLKCOAB* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNBLJMBLHD_PCDBENKDKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBGDHLKCOAB*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNBLJMBLHD_PCDBENKDKNI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBIOFNCCIAN = ::System::Void (*)(void*, ::MBGDHLKCOAB*, const ::MethodInfo*);
    struct Hook_KBIOFNCCIAN { static constexpr ::std::uintptr_t rva = 0xD43BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIOFNCCIAN"; using Fn = Fn_KBIOFNCCIAN; };
    ::System::Void KBIOFNCCIAN(::MBGDHLKCOAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNBLJMBLHD_KBIOFNCCIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBGDHLKCOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNBLJMBLHD_KBIOFNCCIAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNBBIGFDAEH = ::DIBPAJHLFIF* (*)(void*, ::BDOGIDPIEGG*, const ::MethodInfo*);
    struct Hook_LNBBIGFDAEH { static constexpr ::std::uintptr_t rva = 0xD43BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBBIGFDAEH"; using Fn = Fn_LNBBIGFDAEH; };
    ::DIBPAJHLFIF* LNBBIGFDAEH(::BDOGIDPIEGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNBLJMBLHD_LNBBIGFDAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBPAJHLFIF* (*)(void*, ::BDOGIDPIEGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNBLJMBLHD_LNBBIGFDAEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKNBLJMBLHD) == 0x18, "PKNBLJMBLHD size mismatch");
static_assert(offsetof(PKNBLJMBLHD, JBAAKGFJFIF) == 0x10, "PKNBLJMBLHD.JBAAKGFJFIF offset mismatch");
UNITYSDK_DIAG_POP
