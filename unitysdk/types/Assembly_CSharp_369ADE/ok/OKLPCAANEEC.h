#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKLPCAANEEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE2950)
#define OKLPCAANEEC_HLEMGONLCIA_OFFSET UNITYSDK_OFFSET(0xCFE26D0)
#define OKLPCAANEEC_EKDFPFMPIHO_OFFSET UNITYSDK_OFFSET(0xCFE2770)
#define OKLPCAANEEC_MPPEMJDOAFL_OFFSET UNITYSDK_OFFSET(0xCFE2810)
#define OKLPCAANEEC_DPOOENDPODP_OFFSET UNITYSDK_OFFSET(0xCFE28B0)

namespace offsets {
struct OKLPCAANEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE2950u;
    static constexpr ::std::uintptr_t kRva_HLEMGONLCIA = 0xCFE26D0u;
    static constexpr ::std::uintptr_t kRva_EKDFPFMPIHO = 0xCFE2770u;
    static constexpr ::std::uintptr_t kRva_MPPEMJDOAFL = 0xCFE2810u;
    static constexpr ::std::uintptr_t kRva_DPOOENDPODP = 0xCFE28B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKLPCAANEEC_TypeDefinitionIndex = 86027u;
#pragma pack(push, 1)
class OKLPCAANEEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLPCAANEEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLPCAANEEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLEMGONLCIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLEMGONLCIA { static constexpr ::std::uintptr_t rva = 0xCFE26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEMGONLCIA"; using Fn = Fn_HLEMGONLCIA; };
    ::System::Boolean HLEMGONLCIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLPCAANEEC_HLEMGONLCIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLPCAANEEC_HLEMGONLCIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDFPFMPIHO = ::DIECOFDJOHI* (*)(void*, const ::MethodInfo*);
    struct Hook_EKDFPFMPIHO { static constexpr ::std::uintptr_t rva = 0xCFE2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDFPFMPIHO"; using Fn = Fn_EKDFPFMPIHO; };
    ::DIECOFDJOHI* EKDFPFMPIHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLPCAANEEC_EKDFPFMPIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIECOFDJOHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLPCAANEEC_EKDFPFMPIHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPPEMJDOAFL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPPEMJDOAFL { static constexpr ::std::uintptr_t rva = 0xCFE2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPEMJDOAFL"; using Fn = Fn_MPPEMJDOAFL; };
    ::System::Boolean MPPEMJDOAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLPCAANEEC_MPPEMJDOAFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLPCAANEEC_MPPEMJDOAFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPOOENDPODP = ::BEHIEMGNFOH* (*)(void*, const ::MethodInfo*);
    struct Hook_DPOOENDPODP { static constexpr ::std::uintptr_t rva = 0xCFE28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOOENDPODP"; using Fn = Fn_DPOOENDPODP; };
    ::BEHIEMGNFOH* DPOOENDPODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKLPCAANEEC_DPOOENDPODP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEHIEMGNFOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKLPCAANEEC_DPOOENDPODP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKLPCAANEEC) == 0x10, "OKLPCAANEEC size mismatch");
UNITYSDK_DIAG_POP
