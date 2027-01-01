#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define OPCJCLBGKOK_BFLABLECKJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF500)

namespace offsets {
struct OPCJCLBGKOK__BFLABLECKJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x10u;
    static constexpr ::std::size_t kField_HLIIPKKCPOM = 0x18u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0AF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPCJCLBGKOK__BFLABLECKJM_TypeDefinitionIndex = 75144u;
#pragma pack(push, 1)
class OPCJCLBGKOK__BFLABLECKJM : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
    ::EANKAFJCEEH* HLIIPKKCPOM; // 0x18
    ::RPG::Client::UISkillIndex GMDBHJKEAEI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0AF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCJCLBGKOK_BFLABLECKJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCJCLBGKOK_BFLABLECKJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPCJCLBGKOK__BFLABLECKJM) == 0x28, "OPCJCLBGKOK__BFLABLECKJM size mismatch");
static_assert(offsetof(OPCJCLBGKOK__BFLABLECKJM, DOLKMGHOGBM) == 0x10, "OPCJCLBGKOK__BFLABLECKJM.DOLKMGHOGBM offset mismatch");
static_assert(offsetof(OPCJCLBGKOK__BFLABLECKJM, HLIIPKKCPOM) == 0x18, "OPCJCLBGKOK__BFLABLECKJM.HLIIPKKCPOM offset mismatch");
static_assert(offsetof(OPCJCLBGKOK__BFLABLECKJM, GMDBHJKEAEI) == 0x20, "OPCJCLBGKOK__BFLABLECKJM.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
