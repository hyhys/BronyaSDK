#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CMJBLLIHDKP_CCTOR_OFFSET UNITYSDK_OFFSET(0xEFD5A40)
#define CMJBLLIHDKP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD5B00)
#define CMJBLLIHDKP_NPLKFONPJKJ_OFFSET UNITYSDK_OFFSET(0xEFD5730)
#define CMJBLLIHDKP_JJFCCMHDDAB_OFFSET UNITYSDK_OFFSET(0xEFD57B0)
#define CMJBLLIHDKP_CECDGBPNKBF_OFFSET UNITYSDK_OFFSET(0xEFD59F0)
#define CMJBLLIHDKP_PGPFKCNDAEG_OFFSET UNITYSDK_OFFSET(0xEFD5A80)

namespace offsets {
struct CMJBLLIHDKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56492u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNEIEIHPAIF = 0x38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEFD5A40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD5B00u;
    static constexpr ::std::uintptr_t kRva_NPLKFONPJKJ = 0xEFD5730u;
    static constexpr ::std::uintptr_t kRva_JJFCCMHDDAB = 0xEFD57B0u;
    static constexpr ::std::uintptr_t kRva_CECDGBPNKBF = 0xEFD59F0u;
    static constexpr ::std::uintptr_t kRva_PGPFKCNDAEG = 0xEFD5A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJBLLIHDKP_TypeDefinitionIndex = 56492u;
#pragma pack(push, 1)
class CMJBLLIHDKP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x28];
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DNEIEIHPAIF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEFD5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPLKFONPJKJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_NPLKFONPJKJ { static constexpr ::std::uintptr_t rva = 0xEFD5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLKFONPJKJ"; using Fn = Fn_NPLKFONPJKJ; };
    ::RPG::GameCore::FixPoint NPLKFONPJKJ(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_NPLKFONPJKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_NPLKFONPJKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJFCCMHDDAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJFCCMHDDAB { static constexpr ::std::uintptr_t rva = 0xEFD57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFCCMHDDAB"; using Fn = Fn_JJFCCMHDDAB; };
    ::System::Void JJFCCMHDDAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_JJFCCMHDDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_JJFCCMHDDAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CECDGBPNKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CECDGBPNKBF { static constexpr ::std::uintptr_t rva = 0xEFD59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECDGBPNKBF"; using Fn = Fn_CECDGBPNKBF; };
    ::System::Void CECDGBPNKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_CECDGBPNKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_CECDGBPNKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGPFKCNDAEG = ::System::Void (*)(::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*);
    struct Hook_PGPFKCNDAEG { static constexpr ::std::uintptr_t rva = 0xEFD5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPFKCNDAEG"; using Fn = Fn_PGPFKCNDAEG; };
    static ::System::Void PGPFKCNDAEG(::RPG::GameCore::RtDamageConstConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJBLLIHDKP_PGPFKCNDAEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJBLLIHDKP_PGPFKCNDAEG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJBLLIHDKP) == 0x40, "CMJBLLIHDKP size mismatch");
static_assert(offsetof(CMJBLLIHDKP, DNEIEIHPAIF) == 0x38, "CMJBLLIHDKP.DNEIEIHPAIF offset mismatch");
UNITYSDK_DIAG_POP
