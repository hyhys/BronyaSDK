#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAPFANDHPAA_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xF5B5790)
#define DAPFANDHPAA_EPJHPIKIAID_OFFSET UNITYSDK_OFFSET(0xF5B5800)
#define DAPFANDHPAA_HICHAIMJJNP_OFFSET UNITYSDK_OFFSET(0xF5B59B0)
#define DAPFANDHPAA_LIGOGGEEMKL_OFFSET UNITYSDK_OFFSET(0xF5B5A60)
#define DAPFANDHPAA_FECOFCHEHBM_OFFSET UNITYSDK_OFFSET(0xF5B5B40)
#define DAPFANDHPAA_CCPNJPDPADI_OFFSET UNITYSDK_OFFSET(0xF5B5C20)
#define DAPFANDHPAA_AMAEDFNFKFB_OFFSET UNITYSDK_OFFSET(0xF5B5BE0)
#define DAPFANDHPAA_MHHGHBJFKON_OFFSET UNITYSDK_OFFSET(0xF5B5CB0)

namespace offsets {
struct DAPFANDHPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EDAKBOIFLJF = 0x1DF90u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xF5B5790u;
    static constexpr ::std::uintptr_t kRva_EPJHPIKIAID = 0xF5B5800u;
    static constexpr ::std::uintptr_t kRva_HICHAIMJJNP = 0xF5B59B0u;
    static constexpr ::std::uintptr_t kRva_LIGOGGEEMKL = 0xF5B5A60u;
    static constexpr ::std::uintptr_t kRva_FECOFCHEHBM = 0xF5B5B40u;
    static constexpr ::std::uintptr_t kRva_CCPNJPDPADI = 0xF5B5C20u;
    static constexpr ::std::uintptr_t kRva_AMAEDFNFKFB = 0xF5B5BE0u;
    static constexpr ::std::uintptr_t kRva_MHHGHBJFKON = 0xF5B5CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAPFANDHPAA_TypeDefinitionIndex = 50268u;
#pragma pack(push, 1)
class DAPFANDHPAA : public ::Il2CppObject {
public:
    using m_GetStillGradeAnimIDsForStoryAvatar_d_u_4 = ::DAPFANDHPAA__m_GetStillGradeAnimIDsForStoryAvatar_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EDAKBOIFLJF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DAPFANDHPAA_TypeDefinitionIndex, 0x1DF90u));
    }
    using Fn_HCFINLKPIHL = ::RPG::GameCore::LevelNPCStillConfig* (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xF5B5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::RPG::GameCore::LevelNPCStillConfig* HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_HCFINLKPIHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCStillConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_HCFINLKPIHL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EPJHPIKIAID = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EPJHPIKIAID { static constexpr ::std::uintptr_t rva = 0xF5B5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJHPIKIAID"; using Fn = Fn_EPJHPIKIAID; };
    static ::System::String* EPJHPIKIAID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_EPJHPIKIAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_EPJHPIKIAID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HICHAIMJJNP = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HICHAIMJJNP { static constexpr ::std::uintptr_t rva = 0xF5B59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICHAIMJJNP"; using Fn = Fn_HICHAIMJJNP; };
    static ::Il2CppObject* HICHAIMJJNP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_HICHAIMJJNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_HICHAIMJJNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIGOGGEEMKL = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LIGOGGEEMKL { static constexpr ::std::uintptr_t rva = 0xF5B5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIGOGGEEMKL"; using Fn = Fn_LIGOGGEEMKL; };
    static ::Il2CppObject* LIGOGGEEMKL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_LIGOGGEEMKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_LIGOGGEEMKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FECOFCHEHBM = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FECOFCHEHBM { static constexpr ::std::uintptr_t rva = 0xF5B5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECOFCHEHBM"; using Fn = Fn_FECOFCHEHBM; };
    static ::System::String* FECOFCHEHBM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_FECOFCHEHBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_FECOFCHEHBM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCPNJPDPADI = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CCPNJPDPADI { static constexpr ::std::uintptr_t rva = 0xF5B5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPNJPDPADI"; using Fn = Fn_CCPNJPDPADI; };
    static ::System::String* CCPNJPDPADI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_CCPNJPDPADI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_CCPNJPDPADI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AMAEDFNFKFB = ::RPG::GameCore::CreateCharacter* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AMAEDFNFKFB { static constexpr ::std::uintptr_t rva = 0xF5B5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMAEDFNFKFB"; using Fn = Fn_AMAEDFNFKFB; };
    static ::RPG::GameCore::CreateCharacter* AMAEDFNFKFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_AMAEDFNFKFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CreateCharacter* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_AMAEDFNFKFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHHGHBJFKON = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MHHGHBJFKON { static constexpr ::std::uintptr_t rva = 0xF5B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHGHBJFKON"; using Fn = Fn_MHHGHBJFKON; };
    static ::System::Boolean MHHGHBJFKON(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPFANDHPAA_MHHGHBJFKON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPFANDHPAA_MHHGHBJFKON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAPFANDHPAA) == 0x10, "DAPFANDHPAA size mismatch");
UNITYSDK_DIAG_POP
