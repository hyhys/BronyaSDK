#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDPICNMHDCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E04A0)
#define KDPICNMHDCE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC2E0580)
#define KDPICNMHDCE_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xC2E0AF0)
#define KDPICNMHDCE_JMHFHECFHBI_OFFSET UNITYSDK_OFFSET(0xC2E1170)

namespace offsets {
struct KDPICNMHDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82254u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CNHCJPDOEOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E04A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC2E0580u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0xC2E0AF0u;
    static constexpr ::std::uintptr_t kRva_JMHFHECFHBI = 0xC2E1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDPICNMHDCE_TypeDefinitionIndex = 82254u;
#pragma pack(push, 1)
class KDPICNMHDCE : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x18
    ::Il2CppObject* CNHCJPDOEOH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPICNMHDCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPICNMHDCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC2E0580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPICNMHDCE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPICNMHDCE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0xC2E0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(::ALMFLCJCHKP* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPICNMHDCE_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPICNMHDCE_LIDKFDENKAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMHFHECFHBI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_JMHFHECFHBI { static constexpr ::std::uintptr_t rva = 0xC2E1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHFHECFHBI"; using Fn = Fn_JMHFHECFHBI; };
    ::System::Void JMHFHECFHBI(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPICNMHDCE_JMHFHECFHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPICNMHDCE_JMHFHECFHBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDPICNMHDCE) == 0x28, "KDPICNMHDCE size mismatch");
static_assert(offsetof(KDPICNMHDCE, PDENFEFCAGN) == 0x10, "KDPICNMHDCE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KDPICNMHDCE, EEFMDEHLLFI) == 0x18, "KDPICNMHDCE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KDPICNMHDCE, CNHCJPDOEOH) == 0x20, "KDPICNMHDCE.CNHCJPDOEOH offset mismatch");
UNITYSDK_DIAG_POP
