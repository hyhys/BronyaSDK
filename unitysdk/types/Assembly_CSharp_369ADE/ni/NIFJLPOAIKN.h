#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIFJLPOAIKN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC78B80)
#define NIFJLPOAIKN_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xCC788E0)

namespace offsets {
struct NIFJLPOAIKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EBEKFJIIIFJ = 0x36710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC78B80u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xCC788E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIFJLPOAIKN_TypeDefinitionIndex = 62372u;
#pragma pack(push, 1)
class NIFJLPOAIKN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::PBNHJIDKMJG*>** StaticGet_EBEKFJIIIFJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::PBNHJIDKMJG*>**>(::Il2CppClass::GetStaticFieldFromIndex(NIFJLPOAIKN_TypeDefinitionIndex, 0x36710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC78B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFJLPOAIKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFJLPOAIKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(::RPG::GameCore::MiConditionConfigBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xCC788E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    static ::APDMIIEDMLI__CBCAJHAHHNI* BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFJLPOAIKN_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(::RPG::GameCore::MiConditionConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFJLPOAIKN_BEJAJNEFHIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIFJLPOAIKN) == 0x10, "NIFJLPOAIKN size mismatch");
UNITYSDK_DIAG_POP
