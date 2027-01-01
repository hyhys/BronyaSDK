#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFGMMPIDNGI_CTOR_OFFSET UNITYSDK_OFFSET(0x17481230)
#define GFGMMPIDNGI_KPIDBBLMOEJ_OFFSET UNITYSDK_OFFSET(0x17481150)

namespace offsets {
struct GFGMMPIDNGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55311u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BFPEKOGAALP = 0x18u;
    static constexpr ::std::size_t kField_ENHAHMOIFEI = 0x1Cu;
    static constexpr ::std::size_t kField_LMNMIOJBPPE = 0x20u;
    static constexpr ::std::size_t kField_PMEDPCIPCIH = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17481230u;
    static constexpr ::std::uintptr_t kRva_KPIDBBLMOEJ = 0x17481150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFGMMPIDNGI_TypeDefinitionIndex = 55311u;
#pragma pack(push, 1)
class GFGMMPIDNGI : public ::Il2CppObject {
public:
    ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio* EABKOHGCHFP; // 0x10
    ::System::Single BFPEKOGAALP; // 0x18
    ::System::Single ENHAHMOIFEI; // 0x1C
    ::System::Single LMNMIOJBPPE; // 0x20
    ::System::Single PMEDPCIPCIH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17481230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGMMPIDNGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGMMPIDNGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPIDBBLMOEJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KPIDBBLMOEJ { static constexpr ::std::uintptr_t rva = 0x17481150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIDBBLMOEJ"; using Fn = Fn_KPIDBBLMOEJ; };
    ::System::Single KPIDBBLMOEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFGMMPIDNGI_KPIDBBLMOEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFGMMPIDNGI_KPIDBBLMOEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFGMMPIDNGI) == 0x28, "GFGMMPIDNGI size mismatch");
static_assert(offsetof(GFGMMPIDNGI, EABKOHGCHFP) == 0x10, "GFGMMPIDNGI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(GFGMMPIDNGI, BFPEKOGAALP) == 0x18, "GFGMMPIDNGI.BFPEKOGAALP offset mismatch");
static_assert(offsetof(GFGMMPIDNGI, ENHAHMOIFEI) == 0x1C, "GFGMMPIDNGI.ENHAHMOIFEI offset mismatch");
static_assert(offsetof(GFGMMPIDNGI, LMNMIOJBPPE) == 0x20, "GFGMMPIDNGI.LMNMIOJBPPE offset mismatch");
static_assert(offsetof(GFGMMPIDNGI, PMEDPCIPCIH) == 0x24, "GFGMMPIDNGI.PMEDPCIPCIH offset mismatch");
UNITYSDK_DIAG_POP
