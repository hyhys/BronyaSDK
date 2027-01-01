#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOOEMCFGGNM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA92E80)
#define MOOEMCFGGNM_LODCDEIDBMA_OFFSET UNITYSDK_OFFSET(0xCA92190)
#define MOOEMCFGGNM_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xCA92220)

namespace offsets {
struct MOOEMCFGGNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEGOBFGGCLF = 0x10u;
    static constexpr ::std::size_t kField_FHNILDEKKOP = 0x18u;
    static constexpr ::std::size_t kField_HDPPACHDAOA = 0x20u;
    static constexpr ::std::size_t kField_ADMKIBOHAGG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA92E80u;
    static constexpr ::std::uintptr_t kRva_LODCDEIDBMA = 0xCA92190u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xCA92220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOOEMCFGGNM_TypeDefinitionIndex = 58422u;
#pragma pack(push, 1)
class MOOEMCFGGNM : public ::Il2CppObject {
public:
    using BDMEADPLPAI = ::MOOEMCFGGNM__BDMEADPLPAI;
    using HPDDAGBJFEF = ::MOOEMCFGGNM__HPDDAGBJFEF;
    ::Il2CppList<::MOOEMCFGGNM__BDMEADPLPAI*>* AEGOBFGGCLF; // 0x10
    ::Il2CppList<::MOOEMCFGGNM__HPDDAGBJFEF*>* FHNILDEKKOP; // 0x18
    ::System::Int32 HDPPACHDAOA; // 0x20
    ::System::UInt32 ADMKIBOHAGG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA92E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LODCDEIDBMA = ::MOOEMCFGGNM__BDMEADPLPAI* (*)(void*, const ::MethodInfo*);
    struct Hook_LODCDEIDBMA { static constexpr ::std::uintptr_t rva = 0xCA92190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODCDEIDBMA"; using Fn = Fn_LODCDEIDBMA; };
    ::MOOEMCFGGNM__BDMEADPLPAI* LODCDEIDBMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_LODCDEIDBMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOOEMCFGGNM__BDMEADPLPAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_LODCDEIDBMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::IDJIAGLCAPE* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xCA92220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::IDJIAGLCAPE* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDJIAGLCAPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOOEMCFGGNM) == 0x28, "MOOEMCFGGNM size mismatch");
static_assert(offsetof(MOOEMCFGGNM, AEGOBFGGCLF) == 0x10, "MOOEMCFGGNM.AEGOBFGGCLF offset mismatch");
static_assert(offsetof(MOOEMCFGGNM, FHNILDEKKOP) == 0x18, "MOOEMCFGGNM.FHNILDEKKOP offset mismatch");
static_assert(offsetof(MOOEMCFGGNM, HDPPACHDAOA) == 0x20, "MOOEMCFGGNM.HDPPACHDAOA offset mismatch");
static_assert(offsetof(MOOEMCFGGNM, ADMKIBOHAGG) == 0x24, "MOOEMCFGGNM.ADMKIBOHAGG offset mismatch");
UNITYSDK_DIAG_POP
