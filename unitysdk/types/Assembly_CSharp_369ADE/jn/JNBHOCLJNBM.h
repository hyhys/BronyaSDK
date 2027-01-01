#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBHOCLJNBM_CTOR_OFFSET UNITYSDK_OFFSET(0xC193380)
#define JNBHOCLJNBM_PBJFMDGEOFG_OFFSET UNITYSDK_OFFSET(0xC193390)
#define JNBHOCLJNBM_PCDOLGADOBF_OFFSET UNITYSDK_OFFSET(0xC1934F0)
#define JNBHOCLJNBM_MOHNCIKDDIK_OFFSET UNITYSDK_OFFSET(0xC193720)
#define JNBHOCLJNBM_AOCEEDGPKFL_OFFSET UNITYSDK_OFFSET(0xC193920)

namespace offsets {
struct JNBHOCLJNBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC193380u;
    static constexpr ::std::uintptr_t kRva_PBJFMDGEOFG = 0xC193390u;
    static constexpr ::std::uintptr_t kRva_PCDOLGADOBF = 0xC1934F0u;
    static constexpr ::std::uintptr_t kRva_MOHNCIKDDIK = 0xC193720u;
    static constexpr ::std::uintptr_t kRva_AOCEEDGPKFL = 0xC193920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBHOCLJNBM_TypeDefinitionIndex = 81534u;
#pragma pack(push, 1)
class JNBHOCLJNBM : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC193380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBHOCLJNBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBHOCLJNBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBJFMDGEOFG = ::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBJFMDGEOFG { static constexpr ::std::uintptr_t rva = 0xC193390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJFMDGEOFG"; using Fn = Fn_PBJFMDGEOFG; };
    ::LPHINGPIEAJ* PBJFMDGEOFG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBHOCLJNBM_PBJFMDGEOFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBHOCLJNBM_PBJFMDGEOFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCDOLGADOBF = ::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCDOLGADOBF { static constexpr ::std::uintptr_t rva = 0xC1934F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDOLGADOBF"; using Fn = Fn_PCDOLGADOBF; };
    ::LPHINGPIEAJ* PCDOLGADOBF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBHOCLJNBM_PCDOLGADOBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBHOCLJNBM_PCDOLGADOBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOHNCIKDDIK = ::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOHNCIKDDIK { static constexpr ::std::uintptr_t rva = 0xC193720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOHNCIKDDIK"; using Fn = Fn_MOHNCIKDDIK; };
    ::LPHINGPIEAJ* MOHNCIKDDIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBHOCLJNBM_MOHNCIKDDIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBHOCLJNBM_MOHNCIKDDIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOCEEDGPKFL = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AOCEEDGPKFL { static constexpr ::std::uintptr_t rva = 0xC193920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCEEDGPKFL"; using Fn = Fn_AOCEEDGPKFL; };
    ::System::Int32 AOCEEDGPKFL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBHOCLJNBM_AOCEEDGPKFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBHOCLJNBM_AOCEEDGPKFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBHOCLJNBM) == 0x18, "JNBHOCLJNBM size mismatch");
static_assert(offsetof(JNBHOCLJNBM, EEFMDEHLLFI) == 0x10, "JNBHOCLJNBM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
