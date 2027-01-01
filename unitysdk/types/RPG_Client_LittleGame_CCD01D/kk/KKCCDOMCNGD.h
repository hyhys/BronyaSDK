#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define KKCCDOMCNGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E901A30)
#define KKCCDOMCNGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E901C00)
#define KKCCDOMCNGD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E901DD0)
#define KKCCDOMCNGD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E9024D0)

namespace offsets {
struct KKCCDOMCNGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43823u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_KJOIGIHAOBI = 0x20u;
    static constexpr ::std::size_t kField_JOCLKJEGBJN = 0x28u;
    static constexpr ::std::size_t kField_LLKDMBLKFPM = 0x30u;
    static constexpr ::std::size_t kField_LJEOPKOBAGF = 0x38u;
    static constexpr ::std::size_t kField_CLILCIELBNG = 0x3Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x44u;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x48u;
    static constexpr ::std::size_t kField_PNOGGBMPMCG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E901A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E901C00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E901DD0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E9024D0u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKCCDOMCNGD_TypeDefinitionIndex = 43823u;
#pragma pack(push, 1)
class KKCCDOMCNGD : public ::CKFDNGOHNPC {
public:
    ::DFGDEHAHLHC* CFKHNPGEAJA; // 0x18
    ::Il2CppList<::DFGDEHAHLHC*>* KJOIGIHAOBI; // 0x20
    ::System::String* JOCLKJEGBJN; // 0x28
    ::System::String* LLKDMBLKFPM; // 0x30
    ::System::Single LJEOPKOBAGF; // 0x38
    ::System::Int32 CLILCIELBNG; // 0x3C
    ::System::Single PGMIOKKLHIE; // 0x40
    ::System::Single HBDJCFFDGDD; // 0x44
    ::System::Single COAELIHGAHH; // 0x48
    ::System::Int32 PNOGGBMPMCG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E901A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCCDOMCNGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCCDOMCNGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E901C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCCDOMCNGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCCDOMCNGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E901DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCCDOMCNGD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCCDOMCNGD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E9024D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKCCDOMCNGD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKCCDOMCNGD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKCCDOMCNGD) == 0x50, "KKCCDOMCNGD size mismatch");
static_assert(offsetof(KKCCDOMCNGD, CFKHNPGEAJA) == 0x18, "KKCCDOMCNGD.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, KJOIGIHAOBI) == 0x20, "KKCCDOMCNGD.KJOIGIHAOBI offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, JOCLKJEGBJN) == 0x28, "KKCCDOMCNGD.JOCLKJEGBJN offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, LLKDMBLKFPM) == 0x30, "KKCCDOMCNGD.LLKDMBLKFPM offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, LJEOPKOBAGF) == 0x38, "KKCCDOMCNGD.LJEOPKOBAGF offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, CLILCIELBNG) == 0x3C, "KKCCDOMCNGD.CLILCIELBNG offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, PGMIOKKLHIE) == 0x40, "KKCCDOMCNGD.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, HBDJCFFDGDD) == 0x44, "KKCCDOMCNGD.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, COAELIHGAHH) == 0x48, "KKCCDOMCNGD.COAELIHGAHH offset mismatch");
static_assert(offsetof(KKCCDOMCNGD, PNOGGBMPMCG) == 0x4C, "KKCCDOMCNGD.PNOGGBMPMCG offset mismatch");
UNITYSDK_DIAG_POP
