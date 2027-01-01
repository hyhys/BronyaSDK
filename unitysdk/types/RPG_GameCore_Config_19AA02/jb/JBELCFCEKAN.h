#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JBELCFCEKAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F08D1F0)
#define JBELCFCEKAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F08D1C0)
#define JBELCFCEKAN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F08D200)

namespace offsets {
struct JBELCFCEKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23667u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDFLLDDIPF = 0x18u;
    static constexpr ::std::size_t kField_GHHGMAGFHLG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F08D1F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F08D1C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F08D200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBELCFCEKAN_TypeDefinitionIndex = 23667u;
#pragma pack(push, 1)
class JBELCFCEKAN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NIDFLLDDIPF; // 0x18
    ::RPG::GameCore::DynamicFloat* GHHGMAGFHLG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F08D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBELCFCEKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBELCFCEKAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JBELCFCEKAN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F08D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JBELCFCEKAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBELCFCEKAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JBELCFCEKAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBELCFCEKAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JBELCFCEKAN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F08D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JBELCFCEKAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBELCFCEKAN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JBELCFCEKAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBELCFCEKAN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBELCFCEKAN) == 0x28, "JBELCFCEKAN size mismatch");
static_assert(offsetof(JBELCFCEKAN, NIDFLLDDIPF) == 0x18, "JBELCFCEKAN.NIDFLLDDIPF offset mismatch");
static_assert(offsetof(JBELCFCEKAN, GHHGMAGFHLG) == 0x20, "JBELCFCEKAN.GHHGMAGFHLG offset mismatch");
UNITYSDK_DIAG_POP
