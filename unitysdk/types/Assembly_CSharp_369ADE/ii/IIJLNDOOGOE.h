#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIJLNDOOGOE_DANABKNLDPI_OFFSET UNITYSDK_OFFSET(0xBDC2310)
#define IIJLNDOOGOE_BFKJNIJOBIH_OFFSET UNITYSDK_OFFSET(0xBDC2350)
#define IIJLNDOOGOE_JOCDDCADEBP_OFFSET UNITYSDK_OFFSET(0xBDC2390)
#define IIJLNDOOGOE_INBLNAEKEPE_OFFSET UNITYSDK_OFFSET(0xBDC23D0)
#define IIJLNDOOGOE_HBMPCKLJJEG_OFFSET UNITYSDK_OFFSET(0xBDC2410)
#define IIJLNDOOGOE_AEHPMMBAEBO_OFFSET UNITYSDK_OFFSET(0xBDC2450)
#define IIJLNDOOGOE_LJNFLLLICCN_OFFSET UNITYSDK_OFFSET(0xBDC2490)
#define IIJLNDOOGOE_MHONCNHPLBO_OFFSET UNITYSDK_OFFSET(0xBDC24D0)
#define IIJLNDOOGOE_DCJLBCPAKJF_OFFSET UNITYSDK_OFFSET(0xBDC2510)
#define IIJLNDOOGOE_GOPAKGJNACG_OFFSET UNITYSDK_OFFSET(0xBDC25F0)
#define IIJLNDOOGOE_ADAMOADIAPO_OFFSET UNITYSDK_OFFSET(0xBDC2630)
#define IIJLNDOOGOE_BBAKKLJHPHO_OFFSET UNITYSDK_OFFSET(0xBDC2670)

namespace offsets {
struct IIJLNDOOGOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DANABKNLDPI = 0xBDC2310u;
    static constexpr ::std::uintptr_t kRva_BFKJNIJOBIH = 0xBDC2350u;
    static constexpr ::std::uintptr_t kRva_JOCDDCADEBP = 0xBDC2390u;
    static constexpr ::std::uintptr_t kRva_INBLNAEKEPE = 0xBDC23D0u;
    static constexpr ::std::uintptr_t kRva_HBMPCKLJJEG = 0xBDC2410u;
    static constexpr ::std::uintptr_t kRva_AEHPMMBAEBO = 0xBDC2450u;
    static constexpr ::std::uintptr_t kRva_LJNFLLLICCN = 0xBDC2490u;
    static constexpr ::std::uintptr_t kRva_MHONCNHPLBO = 0xBDC24D0u;
    static constexpr ::std::uintptr_t kRva_DCJLBCPAKJF = 0xBDC2510u;
    static constexpr ::std::uintptr_t kRva_GOPAKGJNACG = 0xBDC25F0u;
    static constexpr ::std::uintptr_t kRva_ADAMOADIAPO = 0xBDC2630u;
    static constexpr ::std::uintptr_t kRva_BBAKKLJHPHO = 0xBDC2670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIJLNDOOGOE_TypeDefinitionIndex = 85899u;
#pragma pack(push, 1)
class IIJLNDOOGOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DANABKNLDPI = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DANABKNLDPI { static constexpr ::std::uintptr_t rva = 0xBDC2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANABKNLDPI"; using Fn = Fn_DANABKNLDPI; };
    static ::System::Boolean DANABKNLDPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_DANABKNLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_DANABKNLDPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFKJNIJOBIH = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BFKJNIJOBIH { static constexpr ::std::uintptr_t rva = 0xBDC2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKJNIJOBIH"; using Fn = Fn_BFKJNIJOBIH; };
    static ::System::Boolean BFKJNIJOBIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_BFKJNIJOBIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_BFKJNIJOBIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JOCDDCADEBP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JOCDDCADEBP { static constexpr ::std::uintptr_t rva = 0xBDC2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCDDCADEBP"; using Fn = Fn_JOCDDCADEBP; };
    static ::System::Boolean JOCDDCADEBP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_JOCDDCADEBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_JOCDDCADEBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INBLNAEKEPE = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_INBLNAEKEPE { static constexpr ::std::uintptr_t rva = 0xBDC23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INBLNAEKEPE"; using Fn = Fn_INBLNAEKEPE; };
    static ::System::Boolean INBLNAEKEPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_INBLNAEKEPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_INBLNAEKEPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBMPCKLJJEG = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HBMPCKLJJEG { static constexpr ::std::uintptr_t rva = 0xBDC2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMPCKLJJEG"; using Fn = Fn_HBMPCKLJJEG; };
    static ::System::Boolean HBMPCKLJJEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_HBMPCKLJJEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_HBMPCKLJJEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AEHPMMBAEBO = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AEHPMMBAEBO { static constexpr ::std::uintptr_t rva = 0xBDC2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHPMMBAEBO"; using Fn = Fn_AEHPMMBAEBO; };
    static ::System::Boolean AEHPMMBAEBO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_AEHPMMBAEBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_AEHPMMBAEBO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LJNFLLLICCN = ::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_LJNFLLLICCN { static constexpr ::std::uintptr_t rva = 0xBDC2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNFLLLICCN"; using Fn = Fn_LJNFLLLICCN; };
    static ::System::Boolean LJNFLLLICCN(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_LJNFLLLICCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_LJNFLLLICCN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHONCNHPLBO = ::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_MHONCNHPLBO { static constexpr ::std::uintptr_t rva = 0xBDC24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHONCNHPLBO"; using Fn = Fn_MHONCNHPLBO; };
    static ::System::Boolean MHONCNHPLBO(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_MHONCNHPLBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_MHONCNHPLBO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DCJLBCPAKJF = ::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_DCJLBCPAKJF { static constexpr ::std::uintptr_t rva = 0xBDC2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJLBCPAKJF"; using Fn = Fn_DCJLBCPAKJF; };
    static ::System::Boolean DCJLBCPAKJF(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_DCJLBCPAKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_DCJLBCPAKJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GOPAKGJNACG = ::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_GOPAKGJNACG { static constexpr ::std::uintptr_t rva = 0xBDC25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPAKGJNACG"; using Fn = Fn_GOPAKGJNACG; };
    static ::System::Boolean GOPAKGJNACG(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_GOPAKGJNACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_GOPAKGJNACG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADAMOADIAPO = ::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_ADAMOADIAPO { static constexpr ::std::uintptr_t rva = 0xBDC2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADAMOADIAPO"; using Fn = Fn_ADAMOADIAPO; };
    static ::System::Boolean ADAMOADIAPO(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_ADAMOADIAPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_ADAMOADIAPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBAKKLJHPHO = ::RPG::GameCore::FateRinCardCasterSource (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_BBAKKLJHPHO { static constexpr ::std::uintptr_t rva = 0xBDC2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAKKLJHPHO"; using Fn = Fn_BBAKKLJHPHO; };
    static ::RPG::GameCore::FateRinCardCasterSource BBAKKLJHPHO(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLNDOOGOE_BBAKKLJHPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCardCasterSource (*)(::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLNDOOGOE_BBAKKLJHPHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIJLNDOOGOE) == 0x10, "IIJLNDOOGOE size mismatch");
UNITYSDK_DIAG_POP
