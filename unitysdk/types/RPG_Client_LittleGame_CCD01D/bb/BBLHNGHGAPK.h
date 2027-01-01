#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define BBLHNGHGAPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87E570)
#define BBLHNGHGAPK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E87D830)
#define BBLHNGHGAPK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E87D9F0)
#define BBLHNGHGAPK_DKGIMAKIGML_OFFSET UNITYSDK_OFFSET(0x1E87E1D0)

namespace offsets {
struct BBLHNGHGAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43821u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBOFILONLMO = 0x18u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::size_t kField_CPMLBDPGJAK = 0x24u;
    static constexpr ::std::size_t kField_INAKMLFKHAM = 0x28u;
    static constexpr ::std::size_t kField_BJPJNEHNIML = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87E570u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E87D830u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E87D9F0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
    static constexpr ::std::uintptr_t kRva_DKGIMAKIGML = 0x1E87E1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBLHNGHGAPK_TypeDefinitionIndex = 43821u;
#pragma pack(push, 1)
class BBLHNGHGAPK : public ::CKFDNGOHNPC {
public:
    ::Il2CppList<::System::UInt32>* GBOFILONLMO; // 0x18
    ::System::Single PGMIOKKLHIE; // 0x20
    ::System::Single CPMLBDPGJAK; // 0x24
    ::System::Int32 INAKMLFKHAM; // 0x28
    ::System::Int32 BJPJNEHNIML; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLHNGHGAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLHNGHGAPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E87D830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLHNGHGAPK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLHNGHGAPK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E87D9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLHNGHGAPK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLHNGHGAPK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DKGIMAKIGML = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKGIMAKIGML { static constexpr ::std::uintptr_t rva = 0x1E87E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGIMAKIGML"; using Fn = Fn_DKGIMAKIGML; };
    ::System::Void DKGIMAKIGML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBLHNGHGAPK_DKGIMAKIGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBLHNGHGAPK_DKGIMAKIGML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBLHNGHGAPK) == 0x30, "BBLHNGHGAPK size mismatch");
static_assert(offsetof(BBLHNGHGAPK, GBOFILONLMO) == 0x18, "BBLHNGHGAPK.GBOFILONLMO offset mismatch");
static_assert(offsetof(BBLHNGHGAPK, PGMIOKKLHIE) == 0x20, "BBLHNGHGAPK.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(BBLHNGHGAPK, CPMLBDPGJAK) == 0x24, "BBLHNGHGAPK.CPMLBDPGJAK offset mismatch");
static_assert(offsetof(BBLHNGHGAPK, INAKMLFKHAM) == 0x28, "BBLHNGHGAPK.INAKMLFKHAM offset mismatch");
static_assert(offsetof(BBLHNGHGAPK, BJPJNEHNIML) == 0x2C, "BBLHNGHGAPK.BJPJNEHNIML offset mismatch");
UNITYSDK_DIAG_POP
