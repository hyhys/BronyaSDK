#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJONFELBAFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBDB30)

namespace offsets {
struct OJONFELBAFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84085u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPJCGMMGPOF = 0x10u;
    static constexpr ::std::size_t kField_IJLBBLFFADO = 0x18u;
    static constexpr ::std::size_t kField_EPHECEILCCA = 0x20u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBDB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJONFELBAFM_TypeDefinitionIndex = 84085u;
#pragma pack(push, 1)
class OJONFELBAFM : public ::Il2CppObject {
public:
    ::RPG::GameCore::PixAirCastCondition* OPJCGMMGPOF; // 0x10
    ::RPG::GameCore::LittleGameAbilityConfig* IJLBBLFFADO; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EPHECEILCCA; // 0x20
    ::System::UInt32 BOKJJKFCFME; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJONFELBAFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJONFELBAFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJONFELBAFM) == 0x30, "OJONFELBAFM size mismatch");
static_assert(offsetof(OJONFELBAFM, OPJCGMMGPOF) == 0x10, "OJONFELBAFM.OPJCGMMGPOF offset mismatch");
static_assert(offsetof(OJONFELBAFM, IJLBBLFFADO) == 0x18, "OJONFELBAFM.IJLBBLFFADO offset mismatch");
static_assert(offsetof(OJONFELBAFM, EPHECEILCCA) == 0x20, "OJONFELBAFM.EPHECEILCCA offset mismatch");
static_assert(offsetof(OJONFELBAFM, BOKJJKFCFME) == 0x28, "OJONFELBAFM.BOKJJKFCFME offset mismatch");
UNITYSDK_DIAG_POP
