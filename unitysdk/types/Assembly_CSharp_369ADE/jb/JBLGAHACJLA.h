#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBLGAHACJLA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF81C40)
#define JBLGAHACJLA_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0xBF811A0)
#define JBLGAHACJLA_AADOIGAFMJF_OFFSET UNITYSDK_OFFSET(0xBF81380)
#define JBLGAHACJLA_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0xBF81570)
#define JBLGAHACJLA_ECKLJGMMCAI_OFFSET UNITYSDK_OFFSET(0xBF81840)
#define JBLGAHACJLA_GGPKCNGMMEG_OFFSET UNITYSDK_OFFSET(0xBF81640)
#define JBLGAHACJLA_HBAELKMEFAM_OFFSET UNITYSDK_OFFSET(0xBF81320)
#define JBLGAHACJLA_NGEAGIFJDMK_OFFSET UNITYSDK_OFFSET(0xBF819D0)
#define JBLGAHACJLA_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xBF81BC0)

namespace offsets {
struct JBLGAHACJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PBMPIJFLNIA = 0x6A9F0u;
    static constexpr ::std::uint32_t kStatic_ENICAPCDPEK = 0x6A9F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF81C40u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0xBF811A0u;
    static constexpr ::std::uintptr_t kRva_AADOIGAFMJF = 0xBF81380u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0xBF81570u;
    static constexpr ::std::uintptr_t kRva_ECKLJGMMCAI = 0xBF81840u;
    static constexpr ::std::uintptr_t kRva_GGPKCNGMMEG = 0xBF81640u;
    static constexpr ::std::uintptr_t kRva_HBAELKMEFAM = 0xBF81320u;
    static constexpr ::std::uintptr_t kRva_NGEAGIFJDMK = 0xBF819D0u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0xBF81BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLGAHACJLA_TypeDefinitionIndex = 58835u;
#pragma pack(push, 1)
class JBLGAHACJLA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AIGlobalVarsConfig** StaticGet_PBMPIJFLNIA() noexcept {
        return reinterpret_cast<::RPG::GameCore::AIGlobalVarsConfig**>(::Il2CppClass::GetStaticFieldFromIndex(JBLGAHACJLA_TypeDefinitionIndex, 0x6A9F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::GDFCJJAAOPJ*>** StaticGet_ENICAPCDPEK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::GDFCJJAAOPJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(JBLGAHACJLA_TypeDefinitionIndex, 0x6A9F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF81C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0xBF811A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AADOIGAFMJF = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::ComplexSkillAIFactorGroup*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AADOIGAFMJF { static constexpr ::std::uintptr_t rva = 0xBF81380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADOIGAFMJF"; using Fn = Fn_AADOIGAFMJF; };
    static ::System::Void AADOIGAFMJF(::Il2CppDictionary<::System::String*, ::RPG::GameCore::ComplexSkillAIFactorGroup*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_AADOIGAFMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::ComplexSkillAIFactorGroup*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_AADOIGAFMJF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0xBF81570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ECKLJGMMCAI = ::RPG::GameCore::ComplexSkillAIFactorGroup* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ECKLJGMMCAI { static constexpr ::std::uintptr_t rva = 0xBF81840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECKLJGMMCAI"; using Fn = Fn_ECKLJGMMCAI; };
    static ::RPG::GameCore::ComplexSkillAIFactorGroup* ECKLJGMMCAI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_ECKLJGMMCAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComplexSkillAIFactorGroup* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_ECKLJGMMCAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGPKCNGMMEG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GGPKCNGMMEG { static constexpr ::std::uintptr_t rva = 0xBF81640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGPKCNGMMEG"; using Fn = Fn_GGPKCNGMMEG; };
    static ::System::Void GGPKCNGMMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_GGPKCNGMMEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_GGPKCNGMMEG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HBAELKMEFAM = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HBAELKMEFAM { static constexpr ::std::uintptr_t rva = 0xBF81320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAELKMEFAM"; using Fn = Fn_HBAELKMEFAM; };
    static ::System::Void HBAELKMEFAM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_HBAELKMEFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_HBAELKMEFAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGEAGIFJDMK = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NGEAGIFJDMK { static constexpr ::std::uintptr_t rva = 0xBF819D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEAGIFJDMK"; using Fn = Fn_NGEAGIFJDMK; };
    static ::System::Void NGEAGIFJDMK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_NGEAGIFJDMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_NGEAGIFJDMK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0xBF81BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    static ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLGAHACJLA_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLGAHACJLA_JDKCDJNJAOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLGAHACJLA) == 0x10, "JBLGAHACJLA size mismatch");
UNITYSDK_DIAG_POP
