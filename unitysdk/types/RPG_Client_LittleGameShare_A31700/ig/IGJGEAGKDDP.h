#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGJGEAGKDDP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E69A110)
#define IGJGEAGKDDP_EEFMMMJEBJG_OFFSET UNITYSDK_OFFSET(0x1E69A010)

namespace offsets {
struct IGJGEAGKDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BJCJKJMCDHO = 0x5BAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E69A110u;
    static constexpr ::std::uintptr_t kRva_EEFMMMJEBJG = 0x1E69A010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJGEAGKDDP_TypeDefinitionIndex = 38956u;
#pragma pack(push, 1)
class IGJGEAGKDDP : public ::Il2CppObject {
public:
    using HAGNDAGAACB = ::IGJGEAGKDDP__HAGNDAGAACB;
    using u_u_c = ::IGJGEAGKDDP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::IGJGEAGKDDP__HAGNDAGAACB*>** StaticGet_BJCJKJMCDHO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::IGJGEAGKDDP__HAGNDAGAACB*>**>(::Il2CppClass::GetStaticFieldFromIndex(IGJGEAGKDDP_TypeDefinitionIndex, 0x5BAB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E69A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EEFMMMJEBJG = ::GPLOFONGBGI* (*)(::RPG::GameCore::CakeRaceActionBase*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_EEFMMMJEBJG { static constexpr ::std::uintptr_t rva = 0x1E69A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFMMMJEBJG"; using Fn = Fn_EEFMMMJEBJG; };
    static ::GPLOFONGBGI* EEFMMMJEBJG(::RPG::GameCore::CakeRaceActionBase* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_EEFMMMJEBJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLOFONGBGI* (*)(::RPG::GameCore::CakeRaceActionBase*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_EEFMMMJEBJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJGEAGKDDP) == 0x10, "IGJGEAGKDDP size mismatch");
UNITYSDK_DIAG_POP
