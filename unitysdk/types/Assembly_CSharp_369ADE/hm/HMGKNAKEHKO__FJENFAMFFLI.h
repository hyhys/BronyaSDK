#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMGKNAKEHKO_FJENFAMFFLI_COMPARETO_OFFSET UNITYSDK_OFFSET(0x307EE80)

namespace offsets {
struct HMGKNAKEHKO__FJENFAMFFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x307EE80u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGKNAKEHKO__FJENFAMFFLI_TypeDefinitionIndex = 56231u;
#pragma pack(push, 1)
struct HMGKNAKEHKO__FJENFAMFFLI {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
    ::System::Single MNDFOPKBHKP; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::HMGKNAKEHKO__FJENFAMFFLI, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x307EE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::HMGKNAKEHKO__FJENFAMFFLI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_FJENFAMFFLI_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HMGKNAKEHKO__FJENFAMFFLI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_FJENFAMFFLI_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::HMGKNAKEHKO__FJENFAMFFLI a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGKNAKEHKO__FJENFAMFFLI) == 0x10, "HMGKNAKEHKO__FJENFAMFFLI size mismatch");
static_assert(offsetof(HMGKNAKEHKO__FJENFAMFFLI, MCLLALGABAB) == 0x0, "HMGKNAKEHKO__FJENFAMFFLI.MCLLALGABAB offset mismatch");
static_assert(offsetof(HMGKNAKEHKO__FJENFAMFFLI, MNDFOPKBHKP) == 0x8, "HMGKNAKEHKO__FJENFAMFFLI.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
