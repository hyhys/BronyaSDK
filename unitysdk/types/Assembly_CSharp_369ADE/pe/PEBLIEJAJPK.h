#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define PEBLIEJAJPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD188090)
#define PEBLIEJAJPK_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xD187FF0)

namespace offsets {
struct PEBLIEJAJPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81998u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x10u;
    static constexpr ::std::size_t kField_HJPIDBNFDNG = 0x18u;
    static constexpr ::std::size_t kField_FHJBNFEMDJE = 0x20u;
    static constexpr ::std::size_t kField_GMGGJEIOLGK = 0x28u;
    static constexpr ::std::size_t kField_BOFHOLNELKL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD188090u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xD187FF0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBLIEJAJPK_TypeDefinitionIndex = 81998u;
#pragma pack(push, 1)
class PEBLIEJAJPK : public ::HBLDGJCDJPF {
public:
    ::Il2CppList<::System::Int32>* KPJHIOKBJEI; // 0x10
    ::std::uint8_t HJPIDBNFDNG[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t FHJBNFEMDJE[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t GMGGJEIOLGK[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t BOFHOLNELKL[0x8]; // 0x30 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD188090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBLIEJAJPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBLIEJAJPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xD187FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBLIEJAJPK_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBLIEJAJPK_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBLIEJAJPK) == 0x38, "PEBLIEJAJPK size mismatch");
static_assert(offsetof(PEBLIEJAJPK, KPJHIOKBJEI) == 0x10, "PEBLIEJAJPK.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(PEBLIEJAJPK, HJPIDBNFDNG) == 0x18, "PEBLIEJAJPK.HJPIDBNFDNG offset mismatch");
static_assert(offsetof(PEBLIEJAJPK, FHJBNFEMDJE) == 0x20, "PEBLIEJAJPK.FHJBNFEMDJE offset mismatch");
static_assert(offsetof(PEBLIEJAJPK, GMGGJEIOLGK) == 0x28, "PEBLIEJAJPK.GMGGJEIOLGK offset mismatch");
static_assert(offsetof(PEBLIEJAJPK, BOFHOLNELKL) == 0x30, "PEBLIEJAJPK.BOFHOLNELKL offset mismatch");
UNITYSDK_DIAG_POP
