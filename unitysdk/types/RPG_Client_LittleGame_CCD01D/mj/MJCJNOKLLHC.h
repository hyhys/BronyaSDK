#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJCJNOKLLHC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93EA10)

namespace offsets {
struct MJCJNOKLLHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45585u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJLDLMMFNFL = 0x10u;
    static constexpr ::std::size_t kField_KEBELDCCPEE = 0x18u;
    static constexpr ::std::size_t kField_NLKHKHFIOHL = 0x20u;
    static constexpr ::std::size_t kField_COLGNKPEFNG = 0x28u;
    static constexpr ::std::size_t kField_AKCADOLNNBG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93EA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCJNOKLLHC_TypeDefinitionIndex = 45585u;
#pragma pack(push, 1)
class MJCJNOKLLHC : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* EJLDLMMFNFL; // 0x10
    ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* KEBELDCCPEE; // 0x18
    ::Il2CppArray<::AOPFJGOELGI*>* NLKHKHFIOHL; // 0x20
    ::System::Int32 COLGNKPEFNG; // 0x28
    ::System::Int32 AKCADOLNNBG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCJNOKLLHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCJNOKLLHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCJNOKLLHC) == 0x30, "MJCJNOKLLHC size mismatch");
static_assert(offsetof(MJCJNOKLLHC, EJLDLMMFNFL) == 0x10, "MJCJNOKLLHC.EJLDLMMFNFL offset mismatch");
static_assert(offsetof(MJCJNOKLLHC, KEBELDCCPEE) == 0x18, "MJCJNOKLLHC.KEBELDCCPEE offset mismatch");
static_assert(offsetof(MJCJNOKLLHC, NLKHKHFIOHL) == 0x20, "MJCJNOKLLHC.NLKHKHFIOHL offset mismatch");
static_assert(offsetof(MJCJNOKLLHC, COLGNKPEFNG) == 0x28, "MJCJNOKLLHC.COLGNKPEFNG offset mismatch");
static_assert(offsetof(MJCJNOKLLHC, AKCADOLNNBG) == 0x2C, "MJCJNOKLLHC.AKCADOLNNBG offset mismatch");
UNITYSDK_DIAG_POP
