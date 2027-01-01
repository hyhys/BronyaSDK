#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENPHGNJLCDO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F91810)
#define ENPHGNJLCDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F91820)

namespace offsets {
struct ENPHGNJLCDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82256u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_BBHHHJFOALF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F91810u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F91820u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPHGNJLCDO_TypeDefinitionIndex = 82256u;
#pragma pack(push, 1)
class ENPHGNJLCDO : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::KHFJHMKHPOJ* BBHHHJFOALF; // 0x18
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F91810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPHGNJLCDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPHGNJLCDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F91820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPHGNJLCDO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPHGNJLCDO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPHGNJLCDO) == 0x28, "ENPHGNJLCDO size mismatch");
static_assert(offsetof(ENPHGNJLCDO, PDENFEFCAGN) == 0x10, "ENPHGNJLCDO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ENPHGNJLCDO, BBHHHJFOALF) == 0x18, "ENPHGNJLCDO.BBHHHJFOALF offset mismatch");
static_assert(offsetof(ENPHGNJLCDO, EEFMDEHLLFI) == 0x20, "ENPHGNJLCDO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
