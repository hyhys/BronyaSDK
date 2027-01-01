#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimNavTransitType.h"

#define JPCLJKFJALE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D11D0)

namespace offsets {
struct JPCLJKFJALE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66853u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFHFDNJAGC = 0x10u;
    static constexpr ::std::size_t kField_CFAINNFGCMB = 0x18u;
    static constexpr ::std::size_t kField_GFBJJBJEBOG = 0x1Cu;
    static constexpr ::std::size_t kField_DHOGDNEMDKN = 0x20u;
    static constexpr ::std::size_t kField_NCBBOGCEBAP = 0x24u;
    static constexpr ::std::size_t kField_HDFCLOAGEHB = 0x28u;
    static constexpr ::std::size_t kField_FKEMNAJNCJH = 0x2Cu;
    static constexpr ::std::size_t kField_KILKHAIIEPF = 0x30u;
    static constexpr ::std::size_t kField_ACIIMADPMPL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1D11D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPCLJKFJALE_TypeDefinitionIndex = 66853u;
#pragma pack(push, 1)
class JPCLJKFJALE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>* ENFHFDNJAGC; // 0x10
    ::System::UInt32 CFAINNFGCMB; // 0x18
    ::System::UInt32 GFBJJBJEBOG; // 0x1C
    ::System::UInt32 DHOGDNEMDKN; // 0x20
    ::System::UInt32 NCBBOGCEBAP; // 0x24
    ::System::Boolean HDFCLOAGEHB; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 FKEMNAJNCJH; // 0x2C
    ::RPG::Client::FiveDimNavTransitType KILKHAIIEPF; // 0x30
    ::System::UInt32 ACIIMADPMPL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1D11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPCLJKFJALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPCLJKFJALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPCLJKFJALE) == 0x38, "JPCLJKFJALE size mismatch");
static_assert(offsetof(JPCLJKFJALE, ENFHFDNJAGC) == 0x10, "JPCLJKFJALE.ENFHFDNJAGC offset mismatch");
static_assert(offsetof(JPCLJKFJALE, CFAINNFGCMB) == 0x18, "JPCLJKFJALE.CFAINNFGCMB offset mismatch");
static_assert(offsetof(JPCLJKFJALE, GFBJJBJEBOG) == 0x1C, "JPCLJKFJALE.GFBJJBJEBOG offset mismatch");
static_assert(offsetof(JPCLJKFJALE, DHOGDNEMDKN) == 0x20, "JPCLJKFJALE.DHOGDNEMDKN offset mismatch");
static_assert(offsetof(JPCLJKFJALE, NCBBOGCEBAP) == 0x24, "JPCLJKFJALE.NCBBOGCEBAP offset mismatch");
static_assert(offsetof(JPCLJKFJALE, HDFCLOAGEHB) == 0x28, "JPCLJKFJALE.HDFCLOAGEHB offset mismatch");
static_assert(offsetof(JPCLJKFJALE, FKEMNAJNCJH) == 0x2C, "JPCLJKFJALE.FKEMNAJNCJH offset mismatch");
static_assert(offsetof(JPCLJKFJALE, KILKHAIIEPF) == 0x30, "JPCLJKFJALE.KILKHAIIEPF offset mismatch");
static_assert(offsetof(JPCLJKFJALE, ACIIMADPMPL) == 0x34, "JPCLJKFJALE.ACIIMADPMPL offset mismatch");
UNITYSDK_DIAG_POP
