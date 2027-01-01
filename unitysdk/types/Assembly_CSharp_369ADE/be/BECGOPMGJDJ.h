#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECGOPMGJDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE16E0)
#define BECGOPMGJDJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBEE16F0)
#define BECGOPMGJDJ_CIOBPGHNKGM_OFFSET UNITYSDK_OFFSET(0xBEE3190)

namespace offsets {
struct BECGOPMGJDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE16E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBEE16F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CIOBPGHNKGM = 0xBEE3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECGOPMGJDJ_TypeDefinitionIndex = 82279u;
#pragma pack(push, 1)
class BECGOPMGJDJ : public ::Il2CppObject {
public:
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECGOPMGJDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECGOPMGJDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBEE16F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECGOPMGJDJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECGOPMGJDJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CIOBPGHNKGM = ::System::Boolean (*)(void*, ::IFAFBFDEBMH*, ::EFEPGAKGNBM*, const ::MethodInfo*);
    struct Hook_CIOBPGHNKGM { static constexpr ::std::uintptr_t rva = 0xBEE3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOBPGHNKGM"; using Fn = Fn_CIOBPGHNKGM; };
    ::System::Boolean CIOBPGHNKGM(::IFAFBFDEBMH* a1, ::EFEPGAKGNBM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECGOPMGJDJ_CIOBPGHNKGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFAFBFDEBMH*, ::EFEPGAKGNBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECGOPMGJDJ_CIOBPGHNKGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECGOPMGJDJ) == 0x20, "BECGOPMGJDJ size mismatch");
static_assert(offsetof(BECGOPMGJDJ, EEFMDEHLLFI) == 0x10, "BECGOPMGJDJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BECGOPMGJDJ, PDENFEFCAGN) == 0x18, "BECGOPMGJDJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
