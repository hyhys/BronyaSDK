#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APEPAPPLMLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E505020)
#define APEPAPPLMLE_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E504B60)
#define APEPAPPLMLE_FHBNMMOFJFM_OFFSET UNITYSDK_OFFSET(0x1E504D10)
#define APEPAPPLMLE_JBPDFOGDFFK_OFFSET UNITYSDK_OFFSET(0x1E504D50)
#define APEPAPPLMLE_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x1E504D90)

namespace offsets {
struct APEPAPPLMLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E505020u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E504B60u;
    static constexpr ::std::uintptr_t kRva_FHBNMMOFJFM = 0x1E504D10u;
    static constexpr ::std::uintptr_t kRva_JBPDFOGDFFK = 0x1E504D50u;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x1E504D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APEPAPPLMLE_TypeDefinitionIndex = 43268u;
#pragma pack(push, 1)
class APEPAPPLMLE : public ::Il2CppObject {
public:
    using m_Iterate_d_u_6 = ::APEPAPPLMLE__m_Iterate_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E505020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEPAPPLMLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEPAPPLMLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E504B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    static ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEPAPPLMLE_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEPAPPLMLE_HIDEJDELEEB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHBNMMOFJFM = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(const ::MethodInfo*);
    struct Hook_FHBNMMOFJFM { static constexpr ::std::uintptr_t rva = 0x1E504D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBNMMOFJFM"; using Fn = Fn_FHBNMMOFJFM; };
    static ::RPG::Client::MechCraft::MechCraftChipTraitType FHBNMMOFJFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEPAPPLMLE_FHBNMMOFJFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEPAPPLMLE_FHBNMMOFJFM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JBPDFOGDFFK = ::RPG::Client::MechCraft::MechCraftChipTraitType (*)(const ::MethodInfo*);
    struct Hook_JBPDFOGDFFK { static constexpr ::std::uintptr_t rva = 0x1E504D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPDFOGDFFK"; using Fn = Fn_JBPDFOGDFFK; };
    static ::RPG::Client::MechCraft::MechCraftChipTraitType JBPDFOGDFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEPAPPLMLE_JBPDFOGDFFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftChipTraitType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEPAPPLMLE_JBPDFOGDFFK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x1E504D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    static ::Il2CppObject* OBHHNAKALGL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APEPAPPLMLE_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APEPAPPLMLE_OBHHNAKALGL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APEPAPPLMLE) == 0x10, "APEPAPPLMLE size mismatch");
UNITYSDK_DIAG_POP
