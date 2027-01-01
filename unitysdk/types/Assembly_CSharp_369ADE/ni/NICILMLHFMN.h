#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NICILMLHFMN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC6ACD0)
#define NICILMLHFMN_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xCC6AA50)

namespace offsets {
struct NICILMLHFMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EBEKFJIIIFJ = 0x35B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC6ACD0u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xCC6AA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICILMLHFMN_TypeDefinitionIndex = 88371u;
#pragma pack(push, 1)
class NICILMLHFMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::ELAPFEAOANP*>** StaticGet_EBEKFJIIIFJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::ELAPFEAOANP*>**>(::Il2CppClass::GetStaticFieldFromIndex(NICILMLHFMN_TypeDefinitionIndex, 0x35B90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC6ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICILMLHFMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICILMLHFMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::HPOJGFBONKL* (*)(::RPG::GameCore::TextDynamicParamBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xCC6AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    static ::HPOJGFBONKL* BEJAJNEFHIB(::RPG::GameCore::TextDynamicParamBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICILMLHFMN_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPOJGFBONKL* (*)(::RPG::GameCore::TextDynamicParamBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICILMLHFMN_BEJAJNEFHIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICILMLHFMN) == 0x10, "NICILMLHFMN size mismatch");
UNITYSDK_DIAG_POP
