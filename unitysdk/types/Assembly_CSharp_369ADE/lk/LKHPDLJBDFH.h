#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKHPDLJBDFH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC751350)
#define LKHPDLJBDFH_HINAPKNHOJE_OFFSET UNITYSDK_OFFSET(0xC74FF10)
#define LKHPDLJBDFH_LBOJJBOMKDD_OFFSET UNITYSDK_OFFSET(0xC74FFC0)
#define LKHPDLJBDFH_GFOCGLHMLMC_OFFSET UNITYSDK_OFFSET(0xC750190)
#define LKHPDLJBDFH_GIOLPDJCKMM_OFFSET UNITYSDK_OFFSET(0xC750F30)
#define LKHPDLJBDFH_CFALPACOIGA_OFFSET UNITYSDK_OFFSET(0xC750FE0)
#define LKHPDLJBDFH_CNELPPNJOEG_OFFSET UNITYSDK_OFFSET(0xC7512A0)
#define LKHPDLJBDFH_PNBMIDHBPLD_OFFSET UNITYSDK_OFFSET(0xC750300)
#define LKHPDLJBDFH_HJOLPIEGCEN_OFFSET UNITYSDK_OFFSET(0xC751230)

namespace offsets {
struct LKHPDLJBDFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EOLPHFHNKMI = 0x6DB30u;
    static constexpr ::std::uint32_t kStatic_HABAOLGJMBI = 0x6DB38u;
    static constexpr ::std::uint32_t kStatic_HLGKFCGLCPG = 0x6DB40u;
    static constexpr ::std::uint32_t kStatic_AOAPMGJGHOC = 0x6DB48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC751350u;
    static constexpr ::std::uintptr_t kRva_HINAPKNHOJE = 0xC74FF10u;
    static constexpr ::std::uintptr_t kRva_LBOJJBOMKDD = 0xC74FFC0u;
    static constexpr ::std::uintptr_t kRva_GFOCGLHMLMC = 0xC750190u;
    static constexpr ::std::uintptr_t kRva_GIOLPDJCKMM = 0xC750F30u;
    static constexpr ::std::uintptr_t kRva_CFALPACOIGA = 0xC750FE0u;
    static constexpr ::std::uintptr_t kRva_CNELPPNJOEG = 0xC7512A0u;
    static constexpr ::std::uintptr_t kRva_PNBMIDHBPLD = 0xC750300u;
    static constexpr ::std::uintptr_t kRva_HJOLPIEGCEN = 0xC751230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHPDLJBDFH_TypeDefinitionIndex = 59629u;
#pragma pack(push, 1)
class LKHPDLJBDFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EOLPHFHNKMI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKHPDLJBDFH_TypeDefinitionIndex, 0x6DB30u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HABAOLGJMBI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LKHPDLJBDFH_TypeDefinitionIndex, 0x6DB38u));
    }
    [[nodiscard]] static ::RPG::GameCore::FreeStyleCharacterIDMappingConfig** StaticGet_HLGKFCGLCPG() noexcept {
        return reinterpret_cast<::RPG::GameCore::FreeStyleCharacterIDMappingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(LKHPDLJBDFH_TypeDefinitionIndex, 0x6DB40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_AOAPMGJGHOC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKHPDLJBDFH_TypeDefinitionIndex, 0x6DB48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC751350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HINAPKNHOJE = ::RPG::GameCore::FreeStyleCharacterInfoConfigRow* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HINAPKNHOJE { static constexpr ::std::uintptr_t rva = 0xC74FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINAPKNHOJE"; using Fn = Fn_HINAPKNHOJE; };
    static ::RPG::GameCore::FreeStyleCharacterInfoConfigRow* HINAPKNHOJE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_HINAPKNHOJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreeStyleCharacterInfoConfigRow* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_HINAPKNHOJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LBOJJBOMKDD = ::RPG::GameCore::FreeStyleCharacterIDMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LBOJJBOMKDD { static constexpr ::std::uintptr_t rva = 0xC74FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBOJJBOMKDD"; using Fn = Fn_LBOJJBOMKDD; };
    static ::RPG::GameCore::FreeStyleCharacterIDMapping* LBOJJBOMKDD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_LBOJJBOMKDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreeStyleCharacterIDMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_LBOJJBOMKDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFOCGLHMLMC = ::FJDDMMEHBLE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GFOCGLHMLMC { static constexpr ::std::uintptr_t rva = 0xC750190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOCGLHMLMC"; using Fn = Fn_GFOCGLHMLMC; };
    static ::FJDDMMEHBLE* GFOCGLHMLMC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_GFOCGLHMLMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJDDMMEHBLE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_GFOCGLHMLMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIOLPDJCKMM = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GIOLPDJCKMM { static constexpr ::std::uintptr_t rva = 0xC750F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOLPDJCKMM"; using Fn = Fn_GIOLPDJCKMM; };
    static ::System::Void GIOLPDJCKMM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_GIOLPDJCKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_GIOLPDJCKMM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFALPACOIGA = ::RPG::GameCore::FreeStyleTriggerGraphInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFALPACOIGA { static constexpr ::std::uintptr_t rva = 0xC750FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFALPACOIGA"; using Fn = Fn_CFALPACOIGA; };
    static ::RPG::GameCore::FreeStyleTriggerGraphInfo* CFALPACOIGA(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_CFALPACOIGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreeStyleTriggerGraphInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_CFALPACOIGA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNELPPNJOEG = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CNELPPNJOEG { static constexpr ::std::uintptr_t rva = 0xC7512A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNELPPNJOEG"; using Fn = Fn_CNELPPNJOEG; };
    static ::System::Void CNELPPNJOEG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_CNELPPNJOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_CNELPPNJOEG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PNBMIDHBPLD = ::FJDDMMEHBLE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PNBMIDHBPLD { static constexpr ::std::uintptr_t rva = 0xC750300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBMIDHBPLD"; using Fn = Fn_PNBMIDHBPLD; };
    static ::FJDDMMEHBLE* PNBMIDHBPLD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_PNBMIDHBPLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJDDMMEHBLE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_PNBMIDHBPLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJOLPIEGCEN = ::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HJOLPIEGCEN { static constexpr ::std::uintptr_t rva = 0xC751230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOLPIEGCEN"; using Fn = Fn_HJOLPIEGCEN; };
    static ::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig* HJOLPIEGCEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHPDLJBDFH_HJOLPIEGCEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHPDLJBDFH_HJOLPIEGCEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHPDLJBDFH) == 0x10, "LKHPDLJBDFH size mismatch");
UNITYSDK_DIAG_POP
