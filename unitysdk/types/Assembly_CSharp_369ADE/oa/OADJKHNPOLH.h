#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TargetSourceType.h"

#define OADJKHNPOLH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDDEC0)
#define OADJKHNPOLH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCDDDD80)
#define OADJKHNPOLH_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0xCDDDDD0)
#define OADJKHNPOLH_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xCDDDE50)

namespace offsets {
struct OADJKHNPOLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59823u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x18u;
    static constexpr ::std::size_t kField_GIMONLCMCMA = 0x1Cu;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDDEC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCDDDD80u;
    static constexpr ::std::uintptr_t kRva_LKFJFGPFEJJ = 0xCDDDDD0u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xCDDDE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OADJKHNPOLH_TypeDefinitionIndex = 59823u;
#pragma pack(push, 1)
class OADJKHNPOLH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::GameCore::TargetSourceType MIAJNJNECOG; // 0x18
    ::System::Boolean GIMONLCMCMA; // 0x1C
    ::System::Boolean DHHGLHOOCMA; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADJKHNPOLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADJKHNPOLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCDDDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADJKHNPOLH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADJKHNPOLH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFJFGPFEJJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetSourceType, const ::MethodInfo*);
    struct Hook_LKFJFGPFEJJ { static constexpr ::std::uintptr_t rva = 0xCDDDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFJFGPFEJJ"; using Fn = Fn_LKFJFGPFEJJ; };
    ::System::Void LKFJFGPFEJJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TargetSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADJKHNPOLH_LKFJFGPFEJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADJKHNPOLH_LKFJFGPFEJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::System::Void (*)(void*, ::OADJKHNPOLH*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xCDDDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::System::Void AEOIKFNKAAP(::OADJKHNPOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADJKHNPOLH_AEOIKFNKAAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OADJKHNPOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADJKHNPOLH_AEOIKFNKAAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OADJKHNPOLH) == 0x20, "OADJKHNPOLH size mismatch");
static_assert(offsetof(OADJKHNPOLH, GGKGFABFGFE) == 0x10, "OADJKHNPOLH.GGKGFABFGFE offset mismatch");
static_assert(offsetof(OADJKHNPOLH, MIAJNJNECOG) == 0x18, "OADJKHNPOLH.MIAJNJNECOG offset mismatch");
static_assert(offsetof(OADJKHNPOLH, GIMONLCMCMA) == 0x1C, "OADJKHNPOLH.GIMONLCMCMA offset mismatch");
static_assert(offsetof(OADJKHNPOLH, DHHGLHOOCMA) == 0x1D, "OADJKHNPOLH.DHHGLHOOCMA offset mismatch");
UNITYSDK_DIAG_POP
