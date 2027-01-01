#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPOBNILOOKO_EMCNFLGBCOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC593360)
#define KPOBNILOOKO_EMCNFLGBCOP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC593300)

namespace offsets {
struct KPOBNILOOKO__EMCNFLGBCOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76691u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_LGNNAOLPNIP = 0x18u;
    static constexpr ::std::size_t kField_DOPGIAJMFFO = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x24u;
    static constexpr ::std::size_t kField_OJIPAAEFANF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC593360u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC593300u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPOBNILOOKO__EMCNFLGBCOP_TypeDefinitionIndex = 76691u;
#pragma pack(push, 1)
class KPOBNILOOKO__EMCNFLGBCOP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::Client::BaseShaderPropertyTransition* LGNNAOLPNIP; // 0x18
    ::System::Int32 DOPGIAJMFFO; // 0x20
    ::System::Single IEHPFADHJFD; // 0x24
    ::System::Int32 OJIPAAEFANF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC593360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_EMCNFLGBCOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_EMCNFLGBCOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC593300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOBNILOOKO_EMCNFLGBCOP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOBNILOOKO_EMCNFLGBCOP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPOBNILOOKO__EMCNFLGBCOP) == 0x30, "KPOBNILOOKO__EMCNFLGBCOP size mismatch");
static_assert(offsetof(KPOBNILOOKO__EMCNFLGBCOP, GGKGFABFGFE) == 0x10, "KPOBNILOOKO__EMCNFLGBCOP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(KPOBNILOOKO__EMCNFLGBCOP, LGNNAOLPNIP) == 0x18, "KPOBNILOOKO__EMCNFLGBCOP.LGNNAOLPNIP offset mismatch");
static_assert(offsetof(KPOBNILOOKO__EMCNFLGBCOP, DOPGIAJMFFO) == 0x20, "KPOBNILOOKO__EMCNFLGBCOP.DOPGIAJMFFO offset mismatch");
static_assert(offsetof(KPOBNILOOKO__EMCNFLGBCOP, IEHPFADHJFD) == 0x24, "KPOBNILOOKO__EMCNFLGBCOP.IEHPFADHJFD offset mismatch");
static_assert(offsetof(KPOBNILOOKO__EMCNFLGBCOP, OJIPAAEFANF) == 0x28, "KPOBNILOOKO__EMCNFLGBCOP.OJIPAAEFANF offset mismatch");
UNITYSDK_DIAG_POP
