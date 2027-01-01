#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNLNBLFLNFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6B770)
#define MNLNBLFLNFG_KMANBNKPLJJ_OFFSET UNITYSDK_OFFSET(0xCA6B8B0)
#define MNLNBLFLNFG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA6B900)

namespace offsets {
struct MNLNBLFLNFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82100u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPKEBGGDFPL = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6B770u;
    static constexpr ::std::uintptr_t kRva_KMANBNKPLJJ = 0xCA6B8B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCA6B900u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNLNBLFLNFG_TypeDefinitionIndex = 82100u;
#pragma pack(push, 1)
class MNLNBLFLNFG : public ::Il2CppObject {
public:
    ::Il2CppObject* JPKEBGGDFPL; // 0x10
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x18
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLNBLFLNFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLNBLFLNFG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMANBNKPLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMANBNKPLJJ { static constexpr ::std::uintptr_t rva = 0xCA6B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANBNKPLJJ"; using Fn = Fn_KMANBNKPLJJ; };
    ::System::Void KMANBNKPLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLNBLFLNFG_KMANBNKPLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLNBLFLNFG_KMANBNKPLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCA6B900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLNBLFLNFG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLNBLFLNFG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNLNBLFLNFG) == 0x28, "MNLNBLFLNFG size mismatch");
static_assert(offsetof(MNLNBLFLNFG, JPKEBGGDFPL) == 0x10, "MNLNBLFLNFG.JPKEBGGDFPL offset mismatch");
static_assert(offsetof(MNLNBLFLNFG, EEFMDEHLLFI) == 0x18, "MNLNBLFLNFG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MNLNBLFLNFG, PDENFEFCAGN) == 0x20, "MNLNBLFLNFG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
