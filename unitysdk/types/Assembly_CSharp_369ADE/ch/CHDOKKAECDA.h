#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHDOKKAECDA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2951D0)
#define CHDOKKAECDA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE2951F0)

namespace offsets {
struct CHDOKKAECDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2951D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE2951F0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHDOKKAECDA_TypeDefinitionIndex = 81571u;
#pragma pack(push, 1)
class CHDOKKAECDA : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2951D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDOKKAECDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDOKKAECDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE2951F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDOKKAECDA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDOKKAECDA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHDOKKAECDA) == 0x20, "CHDOKKAECDA size mismatch");
static_assert(offsetof(CHDOKKAECDA, EEFMDEHLLFI) == 0x10, "CHDOKKAECDA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CHDOKKAECDA, PDENFEFCAGN) == 0x18, "CHDOKKAECDA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
