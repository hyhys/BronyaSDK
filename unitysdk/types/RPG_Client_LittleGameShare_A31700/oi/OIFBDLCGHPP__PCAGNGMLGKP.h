#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIFBDLCGHPP_PCAGNGMLGKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E794D20)
#define OIFBDLCGHPP_PCAGNGMLGKP_BOIHOPABNLL_OFFSET UNITYSDK_OFFSET(0x1E794AD0)
#define OIFBDLCGHPP_PCAGNGMLGKP_FFJHHLPPFCG_OFFSET UNITYSDK_OFFSET(0x1E794870)
#define OIFBDLCGHPP_PCAGNGMLGKP_DKDJBIIBJOM_OFFSET UNITYSDK_OFFSET(0x1E794B70)

namespace offsets {
struct OIFBDLCGHPP__PCAGNGMLGKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38861u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMLECNFKCAB = 0x10u;
    static constexpr ::std::size_t kField_FLNIILLAOOF = 0x18u;
    static constexpr ::std::size_t kField_HJAPIMEFDEM = 0x20u;
    static constexpr ::std::size_t kField_LLKHGDHBKIE = 0x24u;
    static constexpr ::std::size_t kField_KKIALBNOFCN = 0x28u;
    static constexpr ::std::size_t kField_FBEFBDIELIL = 0x2Cu;
    static constexpr ::std::size_t kField_FNMOMMOFAEM = 0x30u;
    static constexpr ::std::size_t kField_KFPKLBOOCHA = 0x34u;
    static constexpr ::std::size_t kField_KNPALBJFLHB = 0x38u;
    static constexpr ::std::size_t kField_EBGNKCINDKG = 0x3Cu;
    static constexpr ::std::size_t kField_GJEMHIPFDPC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E794D20u;
    static constexpr ::std::uintptr_t kRva_BOIHOPABNLL = 0x1E794AD0u;
    static constexpr ::std::uintptr_t kRva_FFJHHLPPFCG = 0x1E794870u;
    static constexpr ::std::uintptr_t kRva_DKDJBIIBJOM = 0x1E794B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIFBDLCGHPP__PCAGNGMLGKP_TypeDefinitionIndex = 38861u;
#pragma pack(push, 1)
class OIFBDLCGHPP__PCAGNGMLGKP : public ::Il2CppObject {
public:
    ::Il2CppArray<::HCKAIOHNGGK*>* BMLECNFKCAB; // 0x10
    ::KAJJEJMHCGD* FLNIILLAOOF; // 0x18
    ::System::Int32 HJAPIMEFDEM; // 0x20
    ::System::UInt32 LLKHGDHBKIE; // 0x24
    ::System::UInt32 KKIALBNOFCN; // 0x28
    ::System::UInt32 FBEFBDIELIL; // 0x2C
    ::System::Int32 FNMOMMOFAEM; // 0x30
    ::System::Int32 KFPKLBOOCHA; // 0x34
    ::System::Int32 KNPALBJFLHB; // 0x38
    ::System::Int32 EBGNKCINDKG; // 0x3C
    ::System::Int32 GJEMHIPFDPC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E794D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFBDLCGHPP_PCAGNGMLGKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFBDLCGHPP_PCAGNGMLGKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOIHOPABNLL = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOIHOPABNLL { static constexpr ::std::uintptr_t rva = 0x1E794AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOIHOPABNLL"; using Fn = Fn_BOIHOPABNLL; };
    ::System::Boolean BOIHOPABNLL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFBDLCGHPP_PCAGNGMLGKP_BOIHOPABNLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFBDLCGHPP_PCAGNGMLGKP_BOIHOPABNLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFJHHLPPFCG = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_FFJHHLPPFCG { static constexpr ::std::uintptr_t rva = 0x1E794870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJHHLPPFCG"; using Fn = Fn_FFJHHLPPFCG; };
    ::System::Boolean FFJHHLPPFCG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFBDLCGHPP_PCAGNGMLGKP_FFJHHLPPFCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFBDLCGHPP_PCAGNGMLGKP_FFJHHLPPFCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DKDJBIIBJOM = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DKDJBIIBJOM { static constexpr ::std::uintptr_t rva = 0x1E794B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDJBIIBJOM"; using Fn = Fn_DKDJBIIBJOM; };
    ::System::Boolean DKDJBIIBJOM(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFBDLCGHPP_PCAGNGMLGKP_DKDJBIIBJOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFBDLCGHPP_PCAGNGMLGKP_DKDJBIIBJOM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIFBDLCGHPP__PCAGNGMLGKP) == 0x48, "OIFBDLCGHPP__PCAGNGMLGKP size mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, BMLECNFKCAB) == 0x10, "OIFBDLCGHPP__PCAGNGMLGKP.BMLECNFKCAB offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, FLNIILLAOOF) == 0x18, "OIFBDLCGHPP__PCAGNGMLGKP.FLNIILLAOOF offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, HJAPIMEFDEM) == 0x20, "OIFBDLCGHPP__PCAGNGMLGKP.HJAPIMEFDEM offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, LLKHGDHBKIE) == 0x24, "OIFBDLCGHPP__PCAGNGMLGKP.LLKHGDHBKIE offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, KKIALBNOFCN) == 0x28, "OIFBDLCGHPP__PCAGNGMLGKP.KKIALBNOFCN offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, FBEFBDIELIL) == 0x2C, "OIFBDLCGHPP__PCAGNGMLGKP.FBEFBDIELIL offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, FNMOMMOFAEM) == 0x30, "OIFBDLCGHPP__PCAGNGMLGKP.FNMOMMOFAEM offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, KFPKLBOOCHA) == 0x34, "OIFBDLCGHPP__PCAGNGMLGKP.KFPKLBOOCHA offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, KNPALBJFLHB) == 0x38, "OIFBDLCGHPP__PCAGNGMLGKP.KNPALBJFLHB offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, EBGNKCINDKG) == 0x3C, "OIFBDLCGHPP__PCAGNGMLGKP.EBGNKCINDKG offset mismatch");
static_assert(offsetof(OIFBDLCGHPP__PCAGNGMLGKP, GJEMHIPFDPC) == 0x40, "OIFBDLCGHPP__PCAGNGMLGKP.GJEMHIPFDPC offset mismatch");
UNITYSDK_DIAG_POP
