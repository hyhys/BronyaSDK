#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGLPCDOEHFG_CTOR_OFFSET UNITYSDK_OFFSET(0xC09E740)

namespace offsets {
struct JGLPCDOEHFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66359u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHGBDFOKOAC = 0x10u;
    static constexpr ::std::size_t kField_ADGNNEOEAFO = 0x18u;
    static constexpr ::std::size_t kField_EBNEIJBJGNF = 0x1Cu;
    static constexpr ::std::size_t kField_IFGMFCOGNJF = 0x20u;
    static constexpr ::std::size_t kField_FKLNFMAHKGD = 0x24u;
    static constexpr ::std::size_t kField_PLIEODDEEHG = 0x25u;
    static constexpr ::std::size_t kField_BIOFDPICHLC = 0x28u;
    static constexpr ::std::size_t kField_IHHKFADNADN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLPCDOEHFG_TypeDefinitionIndex = 66359u;
#pragma pack(push, 1)
class JGLPCDOEHFG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* IHGBDFOKOAC; // 0x10
    ::System::UInt32 ADGNNEOEAFO; // 0x18
    ::System::UInt32 EBNEIJBJGNF; // 0x1C
    ::System::UInt32 IFGMFCOGNJF; // 0x20
    ::System::Boolean FKLNFMAHKGD; // 0x24
    ::System::Boolean PLIEODDEEHG; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 BIOFDPICHLC; // 0x28
    ::System::UInt32 IHHKFADNADN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLPCDOEHFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLPCDOEHFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLPCDOEHFG) == 0x30, "JGLPCDOEHFG size mismatch");
static_assert(offsetof(JGLPCDOEHFG, IHGBDFOKOAC) == 0x10, "JGLPCDOEHFG.IHGBDFOKOAC offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, ADGNNEOEAFO) == 0x18, "JGLPCDOEHFG.ADGNNEOEAFO offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, EBNEIJBJGNF) == 0x1C, "JGLPCDOEHFG.EBNEIJBJGNF offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, IFGMFCOGNJF) == 0x20, "JGLPCDOEHFG.IFGMFCOGNJF offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, FKLNFMAHKGD) == 0x24, "JGLPCDOEHFG.FKLNFMAHKGD offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, PLIEODDEEHG) == 0x25, "JGLPCDOEHFG.PLIEODDEEHG offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, BIOFDPICHLC) == 0x28, "JGLPCDOEHFG.BIOFDPICHLC offset mismatch");
static_assert(offsetof(JGLPCDOEHFG, IHHKFADNADN) == 0x2C, "JGLPCDOEHFG.IHHKFADNADN offset mismatch");
UNITYSDK_DIAG_POP
