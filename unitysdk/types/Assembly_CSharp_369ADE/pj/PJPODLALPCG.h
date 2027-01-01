#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PJPODLALPCG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E9710)
#define PJPODLALPCG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3E9800)
#define PJPODLALPCG_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xD3E8D40)
#define PJPODLALPCG_GMLKMFDNNFP_OFFSET UNITYSDK_OFFSET(0xD3E8E30)
#define PJPODLALPCG_DFILIDFJGGB_OFFSET UNITYSDK_OFFSET(0xD3E9650)
#define PJPODLALPCG_EADMJJNGDKG_OFFSET UNITYSDK_OFFSET(0xD3E9530)

namespace offsets {
struct PJPODLALPCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62749u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDPHINAPMKK = 0x10u;
    static constexpr ::std::size_t kField_JGDHIBFCACK = 0x20u;
    static constexpr ::std::size_t kField_PGPEMCHEHKD = 0x28u;
    static constexpr ::std::uint32_t kStatic_PFIJGEHPIAJ = 0x78D90u;
    static constexpr ::std::uint32_t kStatic_FIFCEJBOKPJ = 0x78D98u;
    static constexpr ::std::uint32_t kStatic_KCLDOCJPEPO = 0x78DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E9710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3E9800u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xD3E8D40u;
    static constexpr ::std::uintptr_t kRva_GMLKMFDNNFP = 0xD3E8E30u;
    static constexpr ::std::uintptr_t kRva_DFILIDFJGGB = 0xD3E9650u;
    static constexpr ::std::uintptr_t kRva_EADMJJNGDKG = 0xD3E9530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPODLALPCG_TypeDefinitionIndex = 62749u;
#pragma pack(push, 1)
class PJPODLALPCG : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParamsRef PDPHINAPMKK; // 0x10
    ::Il2CppArray<::System::String*>* JGDHIBFCACK; // 0x20
    ::Il2CppArray<::System::String*>* PGPEMCHEHKD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PFIJGEHPIAJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PJPODLALPCG_TypeDefinitionIndex, 0x78D90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FIFCEJBOKPJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PJPODLALPCG_TypeDefinitionIndex, 0x78D98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KCLDOCJPEPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PJPODLALPCG_TypeDefinitionIndex, 0x78DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3E9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xD3E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GMLKMFDNNFP = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GMLKMFDNNFP { static constexpr ::std::uintptr_t rva = 0xD3E8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLKMFDNNFP"; using Fn = Fn_GMLKMFDNNFP; };
    ::System::Void GMLKMFDNNFP(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_GMLKMFDNNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_GMLKMFDNNFP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFILIDFJGGB = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFILIDFJGGB { static constexpr ::std::uintptr_t rva = 0xD3E9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFILIDFJGGB"; using Fn = Fn_DFILIDFJGGB; };
    ::System::String* DFILIDFJGGB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_DFILIDFJGGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_DFILIDFJGGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EADMJJNGDKG = ::System::String* (*)(void*, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_EADMJJNGDKG { static constexpr ::std::uintptr_t rva = 0xD3E9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADMJJNGDKG"; using Fn = Fn_EADMJJNGDKG; };
    ::System::String* EADMJJNGDKG(::Il2CppList<::System::String*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPODLALPCG_EADMJJNGDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPODLALPCG_EADMJJNGDKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPODLALPCG) == 0x30, "PJPODLALPCG size mismatch");
static_assert(offsetof(PJPODLALPCG, PDPHINAPMKK) == 0x10, "PJPODLALPCG.PDPHINAPMKK offset mismatch");
static_assert(offsetof(PJPODLALPCG, JGDHIBFCACK) == 0x20, "PJPODLALPCG.JGDHIBFCACK offset mismatch");
static_assert(offsetof(PJPODLALPCG, PGPEMCHEHKD) == 0x28, "PJPODLALPCG.PGPEMCHEHKD offset mismatch");
UNITYSDK_DIAG_POP
