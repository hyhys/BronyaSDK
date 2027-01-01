#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KIDLBJAKOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A5EC0)

namespace offsets {
struct KIDLBJAKOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56716u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJBOOKGKBIH = 0x10u;
    static constexpr ::std::size_t kField_BPPMLJPOLAL = 0x18u;
    static constexpr ::std::size_t kField_GBCIHEMICFM = 0x20u;
    static constexpr ::std::size_t kField_OBIMLGBGCNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A5EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIDLBJAKOOP_TypeDefinitionIndex = 56716u;
#pragma pack(push, 1)
class KIDLBJAKOOP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntityList* GJBOOKGKBIH; // 0x10
    ::System::Boolean BPPMLJPOLAL; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::FixPoint GBCIHEMICFM; // 0x20
    ::RPG::GameCore::FixPoint OBIMLGBGCNO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIDLBJAKOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIDLBJAKOOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIDLBJAKOOP) == 0x30, "KIDLBJAKOOP size mismatch");
static_assert(offsetof(KIDLBJAKOOP, GJBOOKGKBIH) == 0x10, "KIDLBJAKOOP.GJBOOKGKBIH offset mismatch");
static_assert(offsetof(KIDLBJAKOOP, BPPMLJPOLAL) == 0x18, "KIDLBJAKOOP.BPPMLJPOLAL offset mismatch");
static_assert(offsetof(KIDLBJAKOOP, GBCIHEMICFM) == 0x20, "KIDLBJAKOOP.GBCIHEMICFM offset mismatch");
static_assert(offsetof(KIDLBJAKOOP, OBIMLGBGCNO) == 0x28, "KIDLBJAKOOP.OBIMLGBGCNO offset mismatch");
UNITYSDK_DIAG_POP
