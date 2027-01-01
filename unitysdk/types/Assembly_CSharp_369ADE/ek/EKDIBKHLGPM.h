#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKDIBKHLGPM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F08CF0)
#define EKDIBKHLGPM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F08D90)

namespace offsets {
struct EKDIBKHLGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80743u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_JPKEBGGDFPL = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F08CF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F08D90u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKDIBKHLGPM_TypeDefinitionIndex = 80743u;
#pragma pack(push, 1)
class EKDIBKHLGPM : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* JPKEBGGDFPL; // 0x18
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F08CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDIBKHLGPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDIBKHLGPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F08D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDIBKHLGPM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDIBKHLGPM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKDIBKHLGPM) == 0x28, "EKDIBKHLGPM size mismatch");
static_assert(offsetof(EKDIBKHLGPM, PDENFEFCAGN) == 0x10, "EKDIBKHLGPM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EKDIBKHLGPM, JPKEBGGDFPL) == 0x18, "EKDIBKHLGPM.JPKEBGGDFPL offset mismatch");
static_assert(offsetof(EKDIBKHLGPM, EEFMDEHLLFI) == 0x20, "EKDIBKHLGPM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
