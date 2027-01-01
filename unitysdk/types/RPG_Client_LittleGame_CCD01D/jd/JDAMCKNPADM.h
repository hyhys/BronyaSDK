#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"

#define JDAMCKNPADM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCE7D0)
#define JDAMCKNPADM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EBCE7E0)
#define JDAMCKNPADM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EBCED30)

namespace offsets {
struct JDAMCKNPADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44104u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMMEMAEJKAN = 0x18u;
    static constexpr ::std::size_t kField_GAGEBMIOEGN = 0x20u;
    static constexpr ::std::size_t kField_JBBMHHEAIPK = 0x24u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x2Cu;
    static constexpr ::std::size_t kField_NLLGCHPLDCG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCE7D0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EBCE7E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EBCED30u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDAMCKNPADM_TypeDefinitionIndex = 44104u;
#pragma pack(push, 1)
class JDAMCKNPADM : public ::KIDPCOMKMKJ {
public:
    ::Il2CppList<::System::Single>* EMMEMAEJKAN; // 0x18
    ::System::Int32 GAGEBMIOEGN; // 0x20
    ::System::Boolean JBBMHHEAIPK; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single HBDJCFFDGDD; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x2C
    ::System::UInt32 NLLGCHPLDCG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAMCKNPADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAMCKNPADM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EBCE7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAMCKNPADM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAMCKNPADM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EBCED30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAMCKNPADM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAMCKNPADM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDAMCKNPADM) == 0x38, "JDAMCKNPADM size mismatch");
static_assert(offsetof(JDAMCKNPADM, EMMEMAEJKAN) == 0x18, "JDAMCKNPADM.EMMEMAEJKAN offset mismatch");
static_assert(offsetof(JDAMCKNPADM, GAGEBMIOEGN) == 0x20, "JDAMCKNPADM.GAGEBMIOEGN offset mismatch");
static_assert(offsetof(JDAMCKNPADM, JBBMHHEAIPK) == 0x24, "JDAMCKNPADM.JBBMHHEAIPK offset mismatch");
static_assert(offsetof(JDAMCKNPADM, HBDJCFFDGDD) == 0x28, "JDAMCKNPADM.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JDAMCKNPADM, PGMIOKKLHIE) == 0x2C, "JDAMCKNPADM.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(JDAMCKNPADM, NLLGCHPLDCG) == 0x30, "JDAMCKNPADM.NLLGCHPLDCG offset mismatch");
UNITYSDK_DIAG_POP
