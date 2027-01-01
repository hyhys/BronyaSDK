#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPBAKOEHBHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178A86A0)

namespace offsets {
struct HPBAKOEHBHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56717u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLIDCOJKLNI = 0x10u;
    static constexpr ::std::size_t kField_GNHAPABLMDF = 0x18u;
    static constexpr ::std::size_t kField_NEACMLNOEIL = 0x20u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x28u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x30u;
    static constexpr ::std::size_t kField_PJKMBCJJGAB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A86A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBAKOEHBHJ_TypeDefinitionIndex = 56717u;
#pragma pack(push, 1)
class HPBAKOEHBHJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* DLIDCOJKLNI; // 0x10
    ::NCJILFFNINI* GNHAPABLMDF; // 0x18
    ::RPG::GameCore::DamageByAttackProperty* NEACMLNOEIL; // 0x20
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x28
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x30
    ::System::Boolean PJKMBCJJGAB; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBAKOEHBHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBAKOEHBHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBAKOEHBHJ) == 0x40, "HPBAKOEHBHJ size mismatch");
static_assert(offsetof(HPBAKOEHBHJ, DLIDCOJKLNI) == 0x10, "HPBAKOEHBHJ.DLIDCOJKLNI offset mismatch");
static_assert(offsetof(HPBAKOEHBHJ, GNHAPABLMDF) == 0x18, "HPBAKOEHBHJ.GNHAPABLMDF offset mismatch");
static_assert(offsetof(HPBAKOEHBHJ, NEACMLNOEIL) == 0x20, "HPBAKOEHBHJ.NEACMLNOEIL offset mismatch");
static_assert(offsetof(HPBAKOEHBHJ, GPKCGOLOJKC) == 0x28, "HPBAKOEHBHJ.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(HPBAKOEHBHJ, GNOCBLOMLAC) == 0x30, "HPBAKOEHBHJ.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(HPBAKOEHBHJ, PJKMBCJJGAB) == 0x38, "HPBAKOEHBHJ.PJKMBCJJGAB offset mismatch");
UNITYSDK_DIAG_POP
