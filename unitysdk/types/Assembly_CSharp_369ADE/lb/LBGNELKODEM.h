#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBGNELKODEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CC490)
#define LBGNELKODEM_DLCCBMPEKFA_OFFSET UNITYSDK_OFFSET(0xC5CC2F0)
#define LBGNELKODEM_LCMJOHKAAAC_OFFSET UNITYSDK_OFFSET(0xC5CC340)
#define LBGNELKODEM_MPIBNJBBOKM_OFFSET UNITYSDK_OFFSET(0xC5CC440)

namespace offsets {
struct LBGNELKODEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x18u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CC490u;
    static constexpr ::std::uintptr_t kRva_DLCCBMPEKFA = 0xC5CC2F0u;
    static constexpr ::std::uintptr_t kRva_LCMJOHKAAAC = 0xC5CC340u;
    static constexpr ::std::uintptr_t kRva_MPIBNJBBOKM = 0xC5CC440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBGNELKODEM_TypeDefinitionIndex = 83204u;
#pragma pack(push, 1)
class LBGNELKODEM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x18
    ::System::Single MNDFOPKBHKP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGNELKODEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGNELKODEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLCCBMPEKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLCCBMPEKFA { static constexpr ::std::uintptr_t rva = 0xC5CC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCCBMPEKFA"; using Fn = Fn_DLCCBMPEKFA; };
    ::System::Boolean DLCCBMPEKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGNELKODEM_DLCCBMPEKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGNELKODEM_DLCCBMPEKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMJOHKAAAC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCMJOHKAAAC { static constexpr ::std::uintptr_t rva = 0xC5CC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMJOHKAAAC"; using Fn = Fn_LCMJOHKAAAC; };
    ::System::Int32 LCMJOHKAAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGNELKODEM_LCMJOHKAAAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGNELKODEM_LCMJOHKAAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPIBNJBBOKM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MPIBNJBBOKM { static constexpr ::std::uintptr_t rva = 0xC5CC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIBNJBBOKM"; using Fn = Fn_MPIBNJBBOKM; };
    ::System::Single MPIBNJBBOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGNELKODEM_MPIBNJBBOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGNELKODEM_MPIBNJBBOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBGNELKODEM) == 0x28, "LBGNELKODEM size mismatch");
static_assert(offsetof(LBGNELKODEM, MCLLALGABAB) == 0x10, "LBGNELKODEM.MCLLALGABAB offset mismatch");
static_assert(offsetof(LBGNELKODEM, EOBLJJBOBIN) == 0x18, "LBGNELKODEM.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(LBGNELKODEM, MNDFOPKBHKP) == 0x20, "LBGNELKODEM.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
