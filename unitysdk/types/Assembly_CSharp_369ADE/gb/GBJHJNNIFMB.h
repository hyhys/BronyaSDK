#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBJHJNNIFMB_CTOR_OFFSET UNITYSDK_OFFSET(0x173CAF50)

namespace offsets {
struct GBJHJNNIFMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x10u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x18u;
    static constexpr ::std::size_t kField_BEAGALJGPHI = 0x20u;
    static constexpr ::std::size_t kField_BNCNCFMAMIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CAF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJHJNNIFMB_TypeDefinitionIndex = 49496u;
#pragma pack(push, 1)
class GBJHJNNIFMB : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x10
    ::System::String* JKMABBEGEAH; // 0x18
    ::Il2CppList<::RPG::GameCore::UIImageNode*>* BEAGALJGPHI; // 0x20
    ::Il2CppList<::CNMJHHJGIAF*>* BNCNCFMAMIG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJHJNNIFMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJHJNNIFMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJHJNNIFMB) == 0x30, "GBJHJNNIFMB size mismatch");
static_assert(offsetof(GBJHJNNIFMB, ILIIOLJMKME) == 0x10, "GBJHJNNIFMB.ILIIOLJMKME offset mismatch");
static_assert(offsetof(GBJHJNNIFMB, JKMABBEGEAH) == 0x18, "GBJHJNNIFMB.JKMABBEGEAH offset mismatch");
static_assert(offsetof(GBJHJNNIFMB, BEAGALJGPHI) == 0x20, "GBJHJNNIFMB.BEAGALJGPHI offset mismatch");
static_assert(offsetof(GBJHJNNIFMB, BNCNCFMAMIG) == 0x28, "GBJHJNNIFMB.BNCNCFMAMIG offset mismatch");
UNITYSDK_DIAG_POP
