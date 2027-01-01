#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define PPNBJAPBFHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F9C30)
#define PPNBJAPBFHI_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xD4F9B50)

namespace offsets {
struct PPNBJAPBFHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PLAGBMGBOAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F9C30u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xD4F9B50u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPNBJAPBFHI_TypeDefinitionIndex = 82004u;
#pragma pack(push, 1)
class PPNBJAPBFHI : public ::HBLDGJCDJPF {
public:
    ::RPG::GameCore::ChimeraDuelNpcDitherInNode* EABKOHGCHFP; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamType PLAGBMGBOAB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNBJAPBFHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNBJAPBFHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xD4F9B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNBJAPBFHI_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNBJAPBFHI_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPNBJAPBFHI) == 0x20, "PPNBJAPBFHI size mismatch");
static_assert(offsetof(PPNBJAPBFHI, EABKOHGCHFP) == 0x10, "PPNBJAPBFHI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(PPNBJAPBFHI, PLAGBMGBOAB) == 0x18, "PPNBJAPBFHI.PLAGBMGBOAB offset mismatch");
UNITYSDK_DIAG_POP
