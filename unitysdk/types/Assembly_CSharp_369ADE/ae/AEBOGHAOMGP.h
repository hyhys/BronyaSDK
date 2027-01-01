#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEBOGHAOMGP_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA7EF50)
#define AEBOGHAOMGP_OEPCGHPGFOK_OFFSET UNITYSDK_OFFSET(0xDA7E270)
#define AEBOGHAOMGP_OEBACHHOCII_OFFSET UNITYSDK_OFFSET(0xDA7E3D0)

namespace offsets {
struct AEBOGHAOMGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LFEOEENNDBB = 0x22170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA7EF50u;
    static constexpr ::std::uintptr_t kRva_OEPCGHPGFOK = 0xDA7E270u;
    static constexpr ::std::uintptr_t kRva_OEBACHHOCII = 0xDA7E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBOGHAOMGP_TypeDefinitionIndex = 70383u;
#pragma pack(push, 1)
class AEBOGHAOMGP : public ::Il2CppObject {
public:
    using u_u_c = ::AEBOGHAOMGP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LFEOEENNDBB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP_TypeDefinitionIndex, 0x22170u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA7EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OEPCGHPGFOK = ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_OEPCGHPGFOK { static constexpr ::std::uintptr_t rva = 0xDA7E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEPCGHPGFOK"; using Fn = Fn_OEPCGHPGFOK; };
    static ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* OEPCGHPGFOK(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_OEPCGHPGFOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_OEPCGHPGFOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OEBACHHOCII = ::Il2CppObject* (*)(::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_OEBACHHOCII { static constexpr ::std::uintptr_t rva = 0xDA7E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBACHHOCII"; using Fn = Fn_OEBACHHOCII; };
    static ::Il2CppObject* OEBACHHOCII(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_OEBACHHOCII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_OEBACHHOCII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBOGHAOMGP) == 0x10, "AEBOGHAOMGP size mismatch");
UNITYSDK_DIAG_POP
