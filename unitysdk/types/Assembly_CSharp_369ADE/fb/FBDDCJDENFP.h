#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBDDCJDENFP_CTOR_OFFSET UNITYSDK_OFFSET(0x170CA4A0)
#define FBDDCJDENFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170CA270)
#define FBDDCJDENFP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x170CA2C0)
#define FBDDCJDENFP_PJLHOKMKCCH_OFFSET UNITYSDK_OFFSET(0x170CA3C0)

namespace offsets {
struct FBDDCJDENFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59225u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x10u;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x18u;
    static constexpr ::std::size_t kField_OACODBOKHIF = 0x20u;
    static constexpr ::std::size_t kField_PFFICPAABJN = 0x28u;
    static constexpr ::std::size_t kField_LCEFJNPDKIL = 0x30u;
    static constexpr ::std::size_t kField_LOGPHJLONBL = 0x34u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x38u;
    static constexpr ::std::size_t kField_MINPLHPLDHM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CA4A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170CA270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x170CA2C0u;
    static constexpr ::std::uintptr_t kRva_PJLHOKMKCCH = 0x170CA3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBDDCJDENFP_TypeDefinitionIndex = 59225u;
#pragma pack(push, 1)
class FBDDCJDENFP : public ::Il2CppObject {
public:
    ::MIIMLLDIGNL* KCBPBMOJOKJ; // 0x10
    ::PHDHBNBJPJF* MIPCILCJBMP; // 0x18
    ::CJAMHAJOJEA* OACODBOKHIF; // 0x20
    ::GELIALJDFBL* PFFICPAABJN; // 0x28
    ::System::UInt32 LCEFJNPDKIL; // 0x30
    ::System::Boolean LOGPHJLONBL; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 NPHAJEKCBKF; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 MINPLHPLDHM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDDCJDENFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDDCJDENFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170CA270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDDCJDENFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDDCJDENFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x170CA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDDCJDENFP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDDCJDENFP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJLHOKMKCCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJLHOKMKCCH { static constexpr ::std::uintptr_t rva = 0x170CA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLHOKMKCCH"; using Fn = Fn_PJLHOKMKCCH; };
    ::System::Void PJLHOKMKCCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDDCJDENFP_PJLHOKMKCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDDCJDENFP_PJLHOKMKCCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBDDCJDENFP) == 0x48, "FBDDCJDENFP size mismatch");
static_assert(offsetof(FBDDCJDENFP, KCBPBMOJOKJ) == 0x10, "FBDDCJDENFP.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(FBDDCJDENFP, MIPCILCJBMP) == 0x18, "FBDDCJDENFP.MIPCILCJBMP offset mismatch");
static_assert(offsetof(FBDDCJDENFP, OACODBOKHIF) == 0x20, "FBDDCJDENFP.OACODBOKHIF offset mismatch");
static_assert(offsetof(FBDDCJDENFP, PFFICPAABJN) == 0x28, "FBDDCJDENFP.PFFICPAABJN offset mismatch");
static_assert(offsetof(FBDDCJDENFP, LCEFJNPDKIL) == 0x30, "FBDDCJDENFP.LCEFJNPDKIL offset mismatch");
static_assert(offsetof(FBDDCJDENFP, LOGPHJLONBL) == 0x34, "FBDDCJDENFP.LOGPHJLONBL offset mismatch");
static_assert(offsetof(FBDDCJDENFP, NPHAJEKCBKF) == 0x38, "FBDDCJDENFP.NPHAJEKCBKF offset mismatch");
static_assert(offsetof(FBDDCJDENFP, MINPLHPLDHM) == 0x40, "FBDDCJDENFP.MINPLHPLDHM offset mismatch");
UNITYSDK_DIAG_POP
