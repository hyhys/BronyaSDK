#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"

#define MPDFNCCKOCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9404B0)
#define MPDFNCCKOCI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E9404C0)
#define MPDFNCCKOCI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E9407B0)

namespace offsets {
struct MPDFNCCKOCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44101u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9404B0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E9404C0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E9407B0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPDFNCCKOCI_TypeDefinitionIndex = 44101u;
#pragma pack(push, 1)
class MPDFNCCKOCI : public ::KIDPCOMKMKJ {
public:
    ::BOGCBDLBHFK* KAKEIDJDNHJ; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOGCBDLBHFK*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9404B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOGCBDLBHFK* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDFNCCKOCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDFNCCKOCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E9404C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDFNCCKOCI_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDFNCCKOCI_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E9407B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPDFNCCKOCI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPDFNCCKOCI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPDFNCCKOCI) == 0x28, "MPDFNCCKOCI size mismatch");
static_assert(offsetof(MPDFNCCKOCI, KAKEIDJDNHJ) == 0x18, "MPDFNCCKOCI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MPDFNCCKOCI, HBDJCFFDGDD) == 0x20, "MPDFNCCKOCI.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(MPDFNCCKOCI, PGMIOKKLHIE) == 0x24, "MPDFNCCKOCI.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
