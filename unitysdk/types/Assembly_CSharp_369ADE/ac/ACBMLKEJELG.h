#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACBMLKEJELG_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC7620)
#define ACBMLKEJELG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBAC76D0)

namespace offsets {
struct ACBMLKEJELG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79501u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MIOCFEDKPLK = 0x20u;
    static constexpr ::std::size_t kField_ANKHLHPPJKP = 0x28u;
    static constexpr ::std::size_t kField_LKNIHOLPBEP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC7620u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBAC76D0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACBMLKEJELG_TypeDefinitionIndex = 79501u;
#pragma pack(push, 1)
class ACBMLKEJELG : public ::Il2CppObject {
public:
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x10
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x18
    ::Il2CppList<::GHMGGIHEHJE*>* MIOCFEDKPLK; // 0x20
    ::Il2CppList<::GHMGGIHEHJE*>* ANKHLHPPJKP; // 0x28
    ::Il2CppList<::LKNHOMGIMDE*>* LKNIHOLPBEP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBMLKEJELG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBMLKEJELG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBAC76D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBMLKEJELG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBMLKEJELG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACBMLKEJELG) == 0x38, "ACBMLKEJELG size mismatch");
static_assert(offsetof(ACBMLKEJELG, PDENFEFCAGN) == 0x10, "ACBMLKEJELG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ACBMLKEJELG, EEFMDEHLLFI) == 0x18, "ACBMLKEJELG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ACBMLKEJELG, MIOCFEDKPLK) == 0x20, "ACBMLKEJELG.MIOCFEDKPLK offset mismatch");
static_assert(offsetof(ACBMLKEJELG, ANKHLHPPJKP) == 0x28, "ACBMLKEJELG.ANKHLHPPJKP offset mismatch");
static_assert(offsetof(ACBMLKEJELG, LKNIHOLPBEP) == 0x30, "ACBMLKEJELG.LKNIHOLPBEP offset mismatch");
UNITYSDK_DIAG_POP
