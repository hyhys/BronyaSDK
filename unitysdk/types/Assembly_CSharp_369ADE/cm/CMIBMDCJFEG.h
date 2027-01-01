#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMIBMDCJFEG_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD3210)

namespace offsets {
struct CMIBMDCJFEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49493u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x18u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x20u;
    static constexpr ::std::size_t kField_BNCNCFMAMIG = 0x28u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD3210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMIBMDCJFEG_TypeDefinitionIndex = 49493u;
#pragma pack(push, 1)
class CMIBMDCJFEG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::System::String* JKMABBEGEAH; // 0x18
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x20
    ::Il2CppList<::KPNHHBEDJHF*>* BNCNCFMAMIG; // 0x28
    ::System::Boolean MOKNCFJICIC; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIBMDCJFEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIBMDCJFEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMIBMDCJFEG) == 0x38, "CMIBMDCJFEG size mismatch");
static_assert(offsetof(CMIBMDCJFEG, MCLLALGABAB) == 0x10, "CMIBMDCJFEG.MCLLALGABAB offset mismatch");
static_assert(offsetof(CMIBMDCJFEG, JKMABBEGEAH) == 0x18, "CMIBMDCJFEG.JKMABBEGEAH offset mismatch");
static_assert(offsetof(CMIBMDCJFEG, ILIIOLJMKME) == 0x20, "CMIBMDCJFEG.ILIIOLJMKME offset mismatch");
static_assert(offsetof(CMIBMDCJFEG, BNCNCFMAMIG) == 0x28, "CMIBMDCJFEG.BNCNCFMAMIG offset mismatch");
static_assert(offsetof(CMIBMDCJFEG, MOKNCFJICIC) == 0x30, "CMIBMDCJFEG.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
