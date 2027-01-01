#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLPNJOHJIPN_PNPPIEILJHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7831C0)
#define LLPNJOHJIPN_PNPPIEILJHP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC783160)

namespace offsets {
struct LLPNJOHJIPN__PNPPIEILJHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63310u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHAFBKLIAEG = 0x10u;
    static constexpr ::std::size_t kField_AKOMKFNMNOO = 0x18u;
    static constexpr ::std::size_t kField_OPAACBLOALC = 0x20u;
    static constexpr ::std::size_t kField_KIBAEJOKIAF = 0x21u;
    static constexpr ::std::size_t kField_HNBAPLCOKAH = 0x24u;
    static constexpr ::std::size_t kField_JOCODLOKEGM = 0x28u;
    static constexpr ::std::size_t kField_HNABKMOKIKO = 0x2Cu;
    static constexpr ::std::size_t kField_LFHMPFCJOCP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7831C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC783160u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPNJOHJIPN__PNPPIEILJHP_TypeDefinitionIndex = 63310u;
#pragma pack(push, 1)
class LLPNJOHJIPN__PNPPIEILJHP : public ::Il2CppObject {
public:
    ::System::Action* HHAFBKLIAEG; // 0x10
    ::Il2CppObject* AKOMKFNMNOO; // 0x18
    ::System::Boolean OPAACBLOALC; // 0x20
    ::System::Boolean KIBAEJOKIAF; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single HNBAPLCOKAH; // 0x24
    ::System::Single JOCODLOKEGM; // 0x28
    ::System::Single HNABKMOKIKO; // 0x2C
    ::System::Single LFHMPFCJOCP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7831C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_PNPPIEILJHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_PNPPIEILJHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC783160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_PNPPIEILJHP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_PNPPIEILJHP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPNJOHJIPN__PNPPIEILJHP) == 0x38, "LLPNJOHJIPN__PNPPIEILJHP size mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, HHAFBKLIAEG) == 0x10, "LLPNJOHJIPN__PNPPIEILJHP.HHAFBKLIAEG offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, AKOMKFNMNOO) == 0x18, "LLPNJOHJIPN__PNPPIEILJHP.AKOMKFNMNOO offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, OPAACBLOALC) == 0x20, "LLPNJOHJIPN__PNPPIEILJHP.OPAACBLOALC offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, KIBAEJOKIAF) == 0x21, "LLPNJOHJIPN__PNPPIEILJHP.KIBAEJOKIAF offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, HNBAPLCOKAH) == 0x24, "LLPNJOHJIPN__PNPPIEILJHP.HNBAPLCOKAH offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, JOCODLOKEGM) == 0x28, "LLPNJOHJIPN__PNPPIEILJHP.JOCODLOKEGM offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, HNABKMOKIKO) == 0x2C, "LLPNJOHJIPN__PNPPIEILJHP.HNABKMOKIKO offset mismatch");
static_assert(offsetof(LLPNJOHJIPN__PNPPIEILJHP, LFHMPFCJOCP) == 0x30, "LLPNJOHJIPN__PNPPIEILJHP.LFHMPFCJOCP offset mismatch");
UNITYSDK_DIAG_POP
