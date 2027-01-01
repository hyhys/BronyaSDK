#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJLNNNNKBJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCFABFD0)
#define OJLNNNNKBJD_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xCFABE80)
#define OJLNNNNKBJD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCFABF30)

namespace offsets {
struct OJLNNNNKBJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68069u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEDCGMHGHHO = 0x10u;
    static constexpr ::std::size_t kField_PGAGGENDODD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFABFD0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xCFABE80u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCFABF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJLNNNNKBJD_TypeDefinitionIndex = 68069u;
#pragma pack(push, 1)
class OJLNNNNKBJD : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightRole*>* KEDCGMHGHHO; // 0x10
    ::RPG::Client::GridFightRole* PGAGGENDODD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFABFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLNNNNKBJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLNNNNKBJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xCFABE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLNNNNKBJD_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLNNNNKBJD_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCFABF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLNNNNKBJD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLNNNNKBJD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJLNNNNKBJD) == 0x20, "OJLNNNNKBJD size mismatch");
static_assert(offsetof(OJLNNNNKBJD, KEDCGMHGHHO) == 0x10, "OJLNNNNKBJD.KEDCGMHGHHO offset mismatch");
static_assert(offsetof(OJLNNNNKBJD, PGAGGENDODD) == 0x18, "OJLNNNNKBJD.PGAGGENDODD offset mismatch");
UNITYSDK_DIAG_POP
