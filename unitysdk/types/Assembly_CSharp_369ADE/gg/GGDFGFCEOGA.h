#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMAHHACEANO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GGDFGFCEOGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1748EF80)
#define GGDFGFCEOGA_HBAHPOFEDDI_OFFSET UNITYSDK_OFFSET(0x1748EF70)

namespace offsets {
struct GGDFGFCEOGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59988u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHGGPCPIFCG = 0x30u;
    static constexpr ::std::size_t kField_BFMCKHOMLDC = 0x38u;
    static constexpr ::std::size_t kField_PJIEOECDIFN = 0x3Cu;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748EF80u;
    static constexpr ::std::uintptr_t kRva_HBAHPOFEDDI = 0x1748EF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGDFGFCEOGA_TypeDefinitionIndex = 59988u;
#pragma pack(push, 1)
class GGDFGFCEOGA : public ::OMAHHACEANO {
public:
    ::LOHBCIPAIPI* BHGGPCPIFCG; // 0x30
    ::System::UInt32 BFMCKHOMLDC; // 0x38
    ::System::UInt32 PJIEOECDIFN; // 0x3C
    ::RPG::GameCore::FixPoint IMKHIDEBGEB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGDFGFCEOGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGDFGFCEOGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAHPOFEDDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBAHPOFEDDI { static constexpr ::std::uintptr_t rva = 0x1748EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAHPOFEDDI"; using Fn = Fn_HBAHPOFEDDI; };
    ::System::Boolean HBAHPOFEDDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGDFGFCEOGA_HBAHPOFEDDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGDFGFCEOGA_HBAHPOFEDDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGDFGFCEOGA) == 0x48, "GGDFGFCEOGA size mismatch");
static_assert(offsetof(GGDFGFCEOGA, BHGGPCPIFCG) == 0x30, "GGDFGFCEOGA.BHGGPCPIFCG offset mismatch");
static_assert(offsetof(GGDFGFCEOGA, BFMCKHOMLDC) == 0x38, "GGDFGFCEOGA.BFMCKHOMLDC offset mismatch");
static_assert(offsetof(GGDFGFCEOGA, PJIEOECDIFN) == 0x3C, "GGDFGFCEOGA.PJIEOECDIFN offset mismatch");
static_assert(offsetof(GGDFGFCEOGA, IMKHIDEBGEB) == 0x40, "GGDFGFCEOGA.IMKHIDEBGEB offset mismatch");
UNITYSDK_DIAG_POP
