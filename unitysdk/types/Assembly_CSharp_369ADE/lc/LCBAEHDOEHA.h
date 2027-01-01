#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define LCBAEHDOEHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E5110)
#define LCBAEHDOEHA_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC5E5200)
#define LCBAEHDOEHA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC5E54F0)
#define LCBAEHDOEHA_KMLHFIELMPJ_OFFSET UNITYSDK_OFFSET(0xC5E5280)
#define LCBAEHDOEHA_LMEKNGLCPCN_OFFSET UNITYSDK_OFFSET(0xC5E56D0)
#define LCBAEHDOEHA_FIPFKDCNLIH_OFFSET UNITYSDK_OFFSET(0xC5E5800)

namespace offsets {
struct LCBAEHDOEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82899u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFJLEILGMPC = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_KAJLOPONJCP = 0x30u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x38u;
    static constexpr ::std::size_t kField_MDLNJJPMGCE = 0x3Cu;
    static constexpr ::std::size_t kField_FBDCHMOCGLK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E5110u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC5E5200u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC5E54F0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KMLHFIELMPJ = 0xC5E5280u;
    static constexpr ::std::uintptr_t kRva_LMEKNGLCPCN = 0xC5E56D0u;
    static constexpr ::std::uintptr_t kRva_FIPFKDCNLIH = 0xC5E5800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCBAEHDOEHA_TypeDefinitionIndex = 82899u;
#pragma pack(push, 1)
class LCBAEHDOEHA : public ::KNFCEJEJINK {
public:
    ::Il2CppObject* GFJLEILGMPC; // 0x18
    ::CAGDMMGCFBA* MKKLHFCCCNF; // 0x20
    ::ICCLDNDNHPD* EEFMDEHLLFI; // 0x28
    ::Il2CppObject* KAJLOPONJCP; // 0x30
    ::System::Single COCJDAKNIAP; // 0x38
    ::System::Boolean MDLNJJPMGCE; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 FBDCHMOCGLK; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CAGDMMGCFBA*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CAGDMMGCFBA* a1, ::ICCLDNDNHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGDMMGCFBA*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC5E5200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC5E54F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KMLHFIELMPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMLHFIELMPJ { static constexpr ::std::uintptr_t rva = 0xC5E5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLHFIELMPJ"; using Fn = Fn_KMLHFIELMPJ; };
    ::System::Void KMLHFIELMPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_KMLHFIELMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_KMLHFIELMPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMEKNGLCPCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMEKNGLCPCN { static constexpr ::std::uintptr_t rva = 0xC5E56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEKNGLCPCN"; using Fn = Fn_LMEKNGLCPCN; };
    ::System::Void LMEKNGLCPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_LMEKNGLCPCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_LMEKNGLCPCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPFKDCNLIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIPFKDCNLIH { static constexpr ::std::uintptr_t rva = 0xC5E5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPFKDCNLIH"; using Fn = Fn_FIPFKDCNLIH; };
    ::System::Void FIPFKDCNLIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBAEHDOEHA_FIPFKDCNLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBAEHDOEHA_FIPFKDCNLIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCBAEHDOEHA) == 0x48, "LCBAEHDOEHA size mismatch");
static_assert(offsetof(LCBAEHDOEHA, GFJLEILGMPC) == 0x18, "LCBAEHDOEHA.GFJLEILGMPC offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, MKKLHFCCCNF) == 0x20, "LCBAEHDOEHA.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, EEFMDEHLLFI) == 0x28, "LCBAEHDOEHA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, KAJLOPONJCP) == 0x30, "LCBAEHDOEHA.KAJLOPONJCP offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, COCJDAKNIAP) == 0x38, "LCBAEHDOEHA.COCJDAKNIAP offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, MDLNJJPMGCE) == 0x3C, "LCBAEHDOEHA.MDLNJJPMGCE offset mismatch");
static_assert(offsetof(LCBAEHDOEHA, FBDCHMOCGLK) == 0x40, "LCBAEHDOEHA.FBDCHMOCGLK offset mismatch");
UNITYSDK_DIAG_POP
