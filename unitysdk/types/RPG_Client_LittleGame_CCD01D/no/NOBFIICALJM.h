#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"

#define NOBFIICALJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E989980)
#define NOBFIICALJM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E989990)
#define NOBFIICALJM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E989F20)

namespace offsets {
struct NOBFIICALJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44105u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMMEMAEJKAN = 0x18u;
    static constexpr ::std::size_t kField_GAGEBMIOEGN = 0x20u;
    static constexpr ::std::size_t kField_JBBMHHEAIPK = 0x24u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x28u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x2Cu;
    static constexpr ::std::size_t kField_NLLGCHPLDCG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E989980u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E989990u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E989F20u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOBFIICALJM_TypeDefinitionIndex = 44105u;
#pragma pack(push, 1)
class NOBFIICALJM : public ::KIDPCOMKMKJ {
public:
    ::Il2CppList<::System::Single>* EMMEMAEJKAN; // 0x18
    ::System::Int32 GAGEBMIOEGN; // 0x20
    ::System::Boolean JBBMHHEAIPK; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single PGMIOKKLHIE; // 0x28
    ::System::Single HBDJCFFDGDD; // 0x2C
    ::System::UInt32 NLLGCHPLDCG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E989980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFIICALJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFIICALJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E989990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFIICALJM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFIICALJM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E989F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBFIICALJM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBFIICALJM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOBFIICALJM) == 0x38, "NOBFIICALJM size mismatch");
static_assert(offsetof(NOBFIICALJM, EMMEMAEJKAN) == 0x18, "NOBFIICALJM.EMMEMAEJKAN offset mismatch");
static_assert(offsetof(NOBFIICALJM, GAGEBMIOEGN) == 0x20, "NOBFIICALJM.GAGEBMIOEGN offset mismatch");
static_assert(offsetof(NOBFIICALJM, JBBMHHEAIPK) == 0x24, "NOBFIICALJM.JBBMHHEAIPK offset mismatch");
static_assert(offsetof(NOBFIICALJM, PGMIOKKLHIE) == 0x28, "NOBFIICALJM.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(NOBFIICALJM, HBDJCFFDGDD) == 0x2C, "NOBFIICALJM.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NOBFIICALJM, NLLGCHPLDCG) == 0x30, "NOBFIICALJM.NLLGCHPLDCG offset mismatch");
UNITYSDK_DIAG_POP
