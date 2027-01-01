#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICBGIKEMGPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17939190)
#define ICBGIKEMGPE_DLPJABADHDE_OFFSET UNITYSDK_OFFSET(0x17939210)
#define ICBGIKEMGPE_NMJMJELPOBE_OFFSET UNITYSDK_OFFSET(0x179392A0)
#define ICBGIKEMGPE_GHOEHMALIHM_OFFSET UNITYSDK_OFFSET(0x179394D0)
#define ICBGIKEMGPE_BFAGOGLIOGI_OFFSET UNITYSDK_OFFSET(0x17939550)
#define ICBGIKEMGPE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x179395E0)
#define ICBGIKEMGPE_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x17939430)

namespace offsets {
struct ICBGIKEMGPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAPEFBKFFOA = 0x10u;
    static constexpr ::std::size_t kField_CKGKPENIHCP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17939190u;
    static constexpr ::std::uintptr_t kRva_DLPJABADHDE = 0x17939210u;
    static constexpr ::std::uintptr_t kRva_NMJMJELPOBE = 0x179392A0u;
    static constexpr ::std::uintptr_t kRva_GHOEHMALIHM = 0x179394D0u;
    static constexpr ::std::uintptr_t kRva_BFAGOGLIOGI = 0x17939550u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x179395E0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x17939430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICBGIKEMGPE_TypeDefinitionIndex = 80201u;
#pragma pack(push, 1)
class ICBGIKEMGPE : public ::Il2CppObject {
public:
    ::Il2CppObject* HAPEFBKFFOA; // 0x10
    ::System::UInt32 CKGKPENIHCP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17939190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLPJABADHDE = ::System::Void (*)(void*, ::PNFBJNFDAFC*, const ::MethodInfo*);
    struct Hook_DLPJABADHDE { static constexpr ::std::uintptr_t rva = 0x17939210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLPJABADHDE"; using Fn = Fn_DLPJABADHDE; };
    ::System::Void DLPJABADHDE(::PNFBJNFDAFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_DLPJABADHDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNFBJNFDAFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_DLPJABADHDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMJMJELPOBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMJMJELPOBE { static constexpr ::std::uintptr_t rva = 0x179392A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJMJELPOBE"; using Fn = Fn_NMJMJELPOBE; };
    ::System::Boolean NMJMJELPOBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_NMJMJELPOBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_NMJMJELPOBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHOEHMALIHM = ::PNFBJNFDAFC* (*)(void*, const ::MethodInfo*);
    struct Hook_GHOEHMALIHM { static constexpr ::std::uintptr_t rva = 0x179394D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOEHMALIHM"; using Fn = Fn_GHOEHMALIHM; };
    ::PNFBJNFDAFC* GHOEHMALIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_GHOEHMALIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNFBJNFDAFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_GHOEHMALIHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFAGOGLIOGI = ::PNFBJNFDAFC* (*)(void*, const ::MethodInfo*);
    struct Hook_BFAGOGLIOGI { static constexpr ::std::uintptr_t rva = 0x17939550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAGOGLIOGI"; using Fn = Fn_BFAGOGLIOGI; };
    ::PNFBJNFDAFC* BFAGOGLIOGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_BFAGOGLIOGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNFBJNFDAFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_BFAGOGLIOGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x179395E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x17939430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBGIKEMGPE_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBGIKEMGPE_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICBGIKEMGPE) == 0x20, "ICBGIKEMGPE size mismatch");
static_assert(offsetof(ICBGIKEMGPE, HAPEFBKFFOA) == 0x10, "ICBGIKEMGPE.HAPEFBKFFOA offset mismatch");
static_assert(offsetof(ICBGIKEMGPE, CKGKPENIHCP) == 0x18, "ICBGIKEMGPE.CKGKPENIHCP offset mismatch");
UNITYSDK_DIAG_POP
