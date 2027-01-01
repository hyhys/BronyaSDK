#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDDHPAMLKGF_CTOR_OFFSET UNITYSDK_OFFSET(0x17415A40)
#define GDDHPAMLKGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174159A0)
#define GDDHPAMLKGF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17415A50)

namespace offsets {
struct GDDHPAMLKGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79332u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17415A40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174159A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17415A50u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDDHPAMLKGF_TypeDefinitionIndex = 79332u;
#pragma pack(push, 1)
class GDDHPAMLKGF : public ::Il2CppObject {
public:
    ::KBLELMJDBEA* PDENFEFCAGN; // 0x10
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x18
    ::DFHADNIAOAD* CBIGPGKJAEI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17415A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDDHPAMLKGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDDHPAMLKGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GDDHPAMLKGF* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GDDHPAMLKGF* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDDHPAMLKGF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDDHPAMLKGF* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDDHPAMLKGF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17415A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDDHPAMLKGF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDDHPAMLKGF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDDHPAMLKGF) == 0x28, "GDDHPAMLKGF size mismatch");
static_assert(offsetof(GDDHPAMLKGF, PDENFEFCAGN) == 0x10, "GDDHPAMLKGF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GDDHPAMLKGF, FKINCGODJEP) == 0x18, "GDDHPAMLKGF.FKINCGODJEP offset mismatch");
static_assert(offsetof(GDDHPAMLKGF, CBIGPGKJAEI) == 0x20, "GDDHPAMLKGF.CBIGPGKJAEI offset mismatch");
UNITYSDK_DIAG_POP
