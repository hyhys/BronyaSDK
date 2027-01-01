#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLHJFAKLHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EE87F0)
#define EJLHJFAKLHH_JMFGJFOAJFG_OFFSET UNITYSDK_OFFSET(0x16EE8820)

namespace offsets {
struct EJLHJFAKLHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NOAMHEEOGHP = 0x3C1B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EE87F0u;
    static constexpr ::std::uintptr_t kRva_JMFGJFOAJFG = 0x16EE8820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLHJFAKLHH_TypeDefinitionIndex = 58157u;
#pragma pack(push, 1)
class EJLHJFAKLHH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEventScope>** StaticGet_NOAMHEEOGHP() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::TurnBasedModifierEventScope>**>(::Il2CppClass::GetStaticFieldFromIndex(EJLHJFAKLHH_TypeDefinitionIndex, 0x3C1B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EE87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJFAKLHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJFAKLHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JMFGJFOAJFG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JMFGJFOAJFG { static constexpr ::std::uintptr_t rva = 0x16EE8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFGJFOAJFG"; using Fn = Fn_JMFGJFOAJFG; };
    static ::System::Void JMFGJFOAJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLHJFAKLHH_JMFGJFOAJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLHJFAKLHH_JMFGJFOAJFG_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLHJFAKLHH) == 0x10, "EJLHJFAKLHH size mismatch");
UNITYSDK_DIAG_POP
