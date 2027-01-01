#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OONGDLIDJJJ__KECMJCJFGIG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KLKLHFPMFJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC47B010)
#define KLKLHFPMFJF_CCTOR_OFFSET UNITYSDK_OFFSET(0xC47B020)
#define KLKLHFPMFJF_BIDJOKFDNBL_OFFSET UNITYSDK_OFFSET(0xC47A8E0)
#define KLKLHFPMFJF_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC47AA90)
#define KLKLHFPMFJF_PIEBKLDMPLH_OFFSET UNITYSDK_OFFSET(0xC47AF50)
#define KLKLHFPMFJF_HFDPJMELCAC_OFFSET UNITYSDK_OFFSET(0xC47AF90)
#define KLKLHFPMFJF_BIBIKFEKEBF_OFFSET UNITYSDK_OFFSET(0xC47AFD0)

namespace offsets {
struct KLKLHFPMFJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BGPFIGKPKEJ = 0x427C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47B010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC47B020u;
    static constexpr ::std::uintptr_t kRva_BIDJOKFDNBL = 0xC47A8E0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC47AA90u;
    static constexpr ::std::uintptr_t kRva_PIEBKLDMPLH = 0xC47AF50u;
    static constexpr ::std::uintptr_t kRva_HFDPJMELCAC = 0xC47AF90u;
    static constexpr ::std::uintptr_t kRva_BIBIKFEKEBF = 0xC47AFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKLHFPMFJF_TypeDefinitionIndex = 56427u;
#pragma pack(push, 1)
class KLKLHFPMFJF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::TaskContext** StaticGet_BGPFIGKPKEJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::TaskContext**>(::Il2CppClass::GetStaticFieldFromIndex(KLKLHFPMFJF_TypeDefinitionIndex, 0x427C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC47B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BIDJOKFDNBL = ::OONGDLIDJJJ__KECMJCJFGIG (*)(::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::ComplexSkillAIConfigEx*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::PNNPEPDNFEA__NNOHDPNNBBB*, ::AGOFDNJAOMA*, const ::MethodInfo*);
    struct Hook_BIDJOKFDNBL { static constexpr ::std::uintptr_t rva = 0xC47A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDJOKFDNBL"; using Fn = Fn_BIDJOKFDNBL; };
    static ::OONGDLIDJJJ__KECMJCJFGIG BIDJOKFDNBL(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::RPG::GameCore::ComplexSkillAIConfigEx* a3, ::RPG::GameCore::GameEntity* a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, ::PNNPEPDNFEA__NNOHDPNNBBB* a6, ::AGOFDNJAOMA* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_BIDJOKFDNBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OONGDLIDJJJ__KECMJCJFGIG (*)(::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::ComplexSkillAIConfigEx*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::PNNPEPDNFEA__NNOHDPNNBBB*, ::AGOFDNJAOMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_BIDJOKFDNBL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIConfigEx*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC47AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::ComplexSkillAIConfigEx* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIConfigEx*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIEBKLDMPLH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PIEBKLDMPLH { static constexpr ::std::uintptr_t rva = 0xC47AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEBKLDMPLH"; using Fn = Fn_PIEBKLDMPLH; };
    static ::System::Void PIEBKLDMPLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_PIEBKLDMPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_PIEBKLDMPLH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFDPJMELCAC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HFDPJMELCAC { static constexpr ::std::uintptr_t rva = 0xC47AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDPJMELCAC"; using Fn = Fn_HFDPJMELCAC; };
    static ::System::Void HFDPJMELCAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_HFDPJMELCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_HFDPJMELCAC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BIBIKFEKEBF = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BIBIKFEKEBF { static constexpr ::std::uintptr_t rva = 0xC47AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBIKFEKEBF"; using Fn = Fn_BIBIKFEKEBF; };
    static ::System::Void BIBIKFEKEBF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKLHFPMFJF_BIBIKFEKEBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKLHFPMFJF_BIBIKFEKEBF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKLHFPMFJF) == 0x10, "KLKLHFPMFJF size mismatch");
UNITYSDK_DIAG_POP
