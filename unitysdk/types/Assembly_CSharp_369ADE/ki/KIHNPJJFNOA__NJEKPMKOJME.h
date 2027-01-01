#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KIHNPJJFNOA_NJEKPMKOJME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1C240)

namespace offsets {
struct KIHNPJJFNOA__NJEKPMKOJME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56473u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
    static constexpr ::std::size_t kField_EBHFGJNFDOF = 0x10u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1C240u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIHNPJJFNOA__NJEKPMKOJME_TypeDefinitionIndex = 56473u;
#pragma pack(push, 1)
struct KIHNPJJFNOA__NJEKPMKOJME {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x8
    ::System::Int32 EBHFGJNFDOF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::KIHNPJJFNOA__NJEKPMKOJME, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1C240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::KIHNPJJFNOA__NJEKPMKOJME a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHNPJJFNOA_NJEKPMKOJME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KIHNPJJFNOA__NJEKPMKOJME, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHNPJJFNOA_NJEKPMKOJME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::KIHNPJJFNOA__NJEKPMKOJME a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIHNPJJFNOA__NJEKPMKOJME) == 0x18, "KIHNPJJFNOA__NJEKPMKOJME size mismatch");
static_assert(offsetof(KIHNPJJFNOA__NJEKPMKOJME, GGKGFABFGFE) == 0x0, "KIHNPJJFNOA__NJEKPMKOJME.GGKGFABFGFE offset mismatch");
static_assert(offsetof(KIHNPJJFNOA__NJEKPMKOJME, MNDFOPKBHKP) == 0x8, "KIHNPJJFNOA__NJEKPMKOJME.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(KIHNPJJFNOA__NJEKPMKOJME, EBHFGJNFDOF) == 0x10, "KIHNPJJFNOA__NJEKPMKOJME.EBHFGJNFDOF offset mismatch");
UNITYSDK_DIAG_POP
