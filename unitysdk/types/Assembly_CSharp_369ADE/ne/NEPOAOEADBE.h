#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElationTimeState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NEPOAOEADBE_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF4870)
#define NEPOAOEADBE_CLEAR_OFFSET UNITYSDK_OFFSET(0xCBF4760)

namespace offsets {
struct NEPOAOEADBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58391u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x10u;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x18u;
    static constexpr ::std::size_t kField_PJCGFJBGCFJ = 0x20u;
    static constexpr ::std::size_t kField_MAGLCBLICBG = 0x28u;
    static constexpr ::std::size_t kField_HACPIPNNFGJ = 0x30u;
    static constexpr ::std::size_t kField_MENGFAFNNIN = 0x38u;
    static constexpr ::std::size_t kField_NCAOCMNBJLE = 0x40u;
    static constexpr ::std::size_t kField_MDFDDPNLEEA = 0x48u;
    static constexpr ::std::size_t kField_BCKBHPNAMKJ = 0x50u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x58u;
    static constexpr ::std::size_t kField_CKLLHFKPACB = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF4870u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCBF4760u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPOAOEADBE_TypeDefinitionIndex = 58391u;
#pragma pack(push, 1)
class NEPOAOEADBE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x10
    ::System::String* GEIGNKLEOBD; // 0x18
    ::ENGBNDIPDJL* PJCGFJBGCFJ; // 0x20
    ::System::String* MAGLCBLICBG; // 0x28
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HACPIPNNFGJ; // 0x30
    ::Il2CppList<::PHKFMKDHNBO*>* MENGFAFNNIN; // 0x38
    ::Il2CppList<::CPNCJIABDNP>* NCAOCMNBJLE; // 0x40
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MDFDDPNLEEA; // 0x48
    ::System::String* BCKBHPNAMKJ; // 0x50
    ::RPG::GameCore::ElationTimeState MEPFOEEGBEA; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::FixPoint CKLLHFKPACB; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPOAOEADBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPOAOEADBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCBF4760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPOAOEADBE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPOAOEADBE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPOAOEADBE) == 0x68, "NEPOAOEADBE size mismatch");
static_assert(offsetof(NEPOAOEADBE, MIAJNJNECOG) == 0x10, "NEPOAOEADBE.MIAJNJNECOG offset mismatch");
static_assert(offsetof(NEPOAOEADBE, GEIGNKLEOBD) == 0x18, "NEPOAOEADBE.GEIGNKLEOBD offset mismatch");
static_assert(offsetof(NEPOAOEADBE, PJCGFJBGCFJ) == 0x20, "NEPOAOEADBE.PJCGFJBGCFJ offset mismatch");
static_assert(offsetof(NEPOAOEADBE, MAGLCBLICBG) == 0x28, "NEPOAOEADBE.MAGLCBLICBG offset mismatch");
static_assert(offsetof(NEPOAOEADBE, HACPIPNNFGJ) == 0x30, "NEPOAOEADBE.HACPIPNNFGJ offset mismatch");
static_assert(offsetof(NEPOAOEADBE, MENGFAFNNIN) == 0x38, "NEPOAOEADBE.MENGFAFNNIN offset mismatch");
static_assert(offsetof(NEPOAOEADBE, NCAOCMNBJLE) == 0x40, "NEPOAOEADBE.NCAOCMNBJLE offset mismatch");
static_assert(offsetof(NEPOAOEADBE, MDFDDPNLEEA) == 0x48, "NEPOAOEADBE.MDFDDPNLEEA offset mismatch");
static_assert(offsetof(NEPOAOEADBE, BCKBHPNAMKJ) == 0x50, "NEPOAOEADBE.BCKBHPNAMKJ offset mismatch");
static_assert(offsetof(NEPOAOEADBE, MEPFOEEGBEA) == 0x58, "NEPOAOEADBE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(NEPOAOEADBE, CKLLHFKPACB) == 0x60, "NEPOAOEADBE.CKLLHFKPACB offset mismatch");
UNITYSDK_DIAG_POP
