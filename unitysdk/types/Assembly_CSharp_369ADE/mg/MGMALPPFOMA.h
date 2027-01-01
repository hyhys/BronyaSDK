#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGMALPPFOMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9639E0)
#define MGMALPPFOMA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC963950)
#define MGMALPPFOMA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9639F0)
#define MGMALPPFOMA_PMDIKIMNKOK_OFFSET UNITYSDK_OFFSET(0xC963A40)

namespace offsets {
struct MGMALPPFOMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9639E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC963950u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC9639F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PMDIKIMNKOK = 0xC963A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGMALPPFOMA_TypeDefinitionIndex = 79330u;
#pragma pack(push, 1)
class MGMALPPFOMA : public ::Il2CppObject {
public:
    ::KBLELMJDBEA* PDENFEFCAGN; // 0x10
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9639E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMALPPFOMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMALPPFOMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MGMALPPFOMA* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC963950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MGMALPPFOMA* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMALPPFOMA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGMALPPFOMA* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMALPPFOMA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC9639F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMALPPFOMA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMALPPFOMA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PMDIKIMNKOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMDIKIMNKOK { static constexpr ::std::uintptr_t rva = 0xC963A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDIKIMNKOK"; using Fn = Fn_PMDIKIMNKOK; };
    ::System::Void PMDIKIMNKOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGMALPPFOMA_PMDIKIMNKOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGMALPPFOMA_PMDIKIMNKOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGMALPPFOMA) == 0x20, "MGMALPPFOMA size mismatch");
static_assert(offsetof(MGMALPPFOMA, PDENFEFCAGN) == 0x10, "MGMALPPFOMA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MGMALPPFOMA, FKINCGODJEP) == 0x18, "MGMALPPFOMA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
