#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKIAHEEJGKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E73B0)

namespace offsets {
struct FKIAHEEJGKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38759u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGIBNHGCGAL = 0x10u;
    static constexpr ::std::size_t kField_OILPIPOOLCN = 0x18u;
    static constexpr ::std::size_t kField_DHOEBOHDMHL = 0x20u;
    static constexpr ::std::size_t kField_LCOCDLIECKJ = 0x28u;
    static constexpr ::std::size_t kField_PJJIHIHOECF = 0x30u;
    static constexpr ::std::size_t kField_IEBDDCMIHCG = 0x38u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E73B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKIAHEEJGKH_TypeDefinitionIndex = 38759u;
#pragma pack(push, 1)
class FKIAHEEJGKH : public ::Il2CppObject {
public:
    ::Il2CppList<::BJNMNEGFJKA*>* BGIBNHGCGAL; // 0x10
    ::Il2CppList<::HKKAKOCGGFD*>* OILPIPOOLCN; // 0x18
    ::Il2CppList<::System::UInt32>* DHOEBOHDMHL; // 0x20
    ::Il2CppList<::ACNNPBJEOFJ*>* LCOCDLIECKJ; // 0x28
    ::HABHJADBJAC* PJJIHIHOECF; // 0x30
    ::System::Int32 IEBDDCMIHCG; // 0x38
    ::System::UInt32 MNAKIEOGPDK; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAHEEJGKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAHEEJGKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKIAHEEJGKH) == 0x40, "FKIAHEEJGKH size mismatch");
static_assert(offsetof(FKIAHEEJGKH, BGIBNHGCGAL) == 0x10, "FKIAHEEJGKH.BGIBNHGCGAL offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, OILPIPOOLCN) == 0x18, "FKIAHEEJGKH.OILPIPOOLCN offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, DHOEBOHDMHL) == 0x20, "FKIAHEEJGKH.DHOEBOHDMHL offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, LCOCDLIECKJ) == 0x28, "FKIAHEEJGKH.LCOCDLIECKJ offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, PJJIHIHOECF) == 0x30, "FKIAHEEJGKH.PJJIHIHOECF offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, IEBDDCMIHCG) == 0x38, "FKIAHEEJGKH.IEBDDCMIHCG offset mismatch");
static_assert(offsetof(FKIAHEEJGKH, MNAKIEOGPDK) == 0x3C, "FKIAHEEJGKH.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
