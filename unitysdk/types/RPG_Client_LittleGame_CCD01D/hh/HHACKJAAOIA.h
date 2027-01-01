#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HHACKJAAOIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB00900)
#define HHACKJAAOIA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EB00AF0)
#define HHACKJAAOIA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EB01240)

namespace offsets {
struct HHACKJAAOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43832u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x20u;
    static constexpr ::std::size_t kField_GCOPFADMJAH = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x34u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB00900u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EB00AF0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EB01240u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHACKJAAOIA_TypeDefinitionIndex = 43832u;
#pragma pack(push, 1)
class HHACKJAAOIA : public ::CKFDNGOHNPC {
public:
    ::DFGDEHAHLHC* CFKHNPGEAJA; // 0x18
    ::DFGDEHAHLHC* GALAHGAJODG; // 0x20
    ::UnityEngine::Vector3 GCOPFADMJAH; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x34
    ::System::Single HBDJCFFDGDD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB00900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHACKJAAOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHACKJAAOIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EB00AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHACKJAAOIA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHACKJAAOIA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EB01240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHACKJAAOIA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHACKJAAOIA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHACKJAAOIA) == 0x40, "HHACKJAAOIA size mismatch");
static_assert(offsetof(HHACKJAAOIA, CFKHNPGEAJA) == 0x18, "HHACKJAAOIA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(HHACKJAAOIA, GALAHGAJODG) == 0x20, "HHACKJAAOIA.GALAHGAJODG offset mismatch");
static_assert(offsetof(HHACKJAAOIA, GCOPFADMJAH) == 0x28, "HHACKJAAOIA.GCOPFADMJAH offset mismatch");
static_assert(offsetof(HHACKJAAOIA, PGMIOKKLHIE) == 0x34, "HHACKJAAOIA.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(HHACKJAAOIA, HBDJCFFDGDD) == 0x38, "HHACKJAAOIA.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
