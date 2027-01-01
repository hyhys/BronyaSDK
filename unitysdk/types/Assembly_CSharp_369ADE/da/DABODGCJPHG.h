#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define DABODGCJPHG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A61A0)
#define DABODGCJPHG_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xF5A60C0)

namespace offsets {
struct DABODGCJPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82003u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PLAGBMGBOAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A61A0u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xF5A60C0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABODGCJPHG_TypeDefinitionIndex = 82003u;
#pragma pack(push, 1)
class DABODGCJPHG : public ::HBLDGJCDJPF {
public:
    ::RPG::GameCore::ChimeraDuelNpcAnimatorControlNode* EABKOHGCHFP; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamType PLAGBMGBOAB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABODGCJPHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABODGCJPHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xF5A60C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABODGCJPHG_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABODGCJPHG_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABODGCJPHG) == 0x20, "DABODGCJPHG size mismatch");
static_assert(offsetof(DABODGCJPHG, EABKOHGCHFP) == 0x10, "DABODGCJPHG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(DABODGCJPHG, PLAGBMGBOAB) == 0x18, "DABODGCJPHG.PLAGBMGBOAB offset mismatch");
UNITYSDK_DIAG_POP
