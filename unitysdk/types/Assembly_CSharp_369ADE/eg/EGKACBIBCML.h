#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGKACBIBCML_CCTOR_OFFSET UNITYSDK_OFFSET(0x16BEA810)
#define EGKACBIBCML_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16BE9E40)
#define EGKACBIBCML_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16BEA140)
#define EGKACBIBCML_EFJPJNJDFJM_OFFSET UNITYSDK_OFFSET(0x16BEA2A0)
#define EGKACBIBCML_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16BEA580)

namespace offsets {
struct EGKACBIBCML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HCNAHGKCCKG = 0x6E7E0u;
    static constexpr ::std::uint32_t kStatic_ADICELELNNA = 0x6E7E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16BEA810u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16BE9E40u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16BEA140u;
    static constexpr ::std::uintptr_t kRva_EFJPJNJDFJM = 0x16BEA2A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16BEA580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGKACBIBCML_TypeDefinitionIndex = 73352u;
#pragma pack(push, 1)
class EGKACBIBCML : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::IBCIBKEIBOE*>** StaticGet_HCNAHGKCCKG() noexcept {
        return reinterpret_cast<::Il2CppList<::IBCIBKEIBOE*>**>(::Il2CppClass::GetStaticFieldFromIndex(EGKACBIBCML_TypeDefinitionIndex, 0x6E7E0u));
    }
    [[nodiscard]] static ::Il2CppList<::IBCIBKEIBOE*>** StaticGet_ADICELELNNA() noexcept {
        return reinterpret_cast<::Il2CppList<::IBCIBKEIBOE*>**>(::Il2CppClass::GetStaticFieldFromIndex(EGKACBIBCML_TypeDefinitionIndex, 0x6E7E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16BEA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKACBIBCML_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKACBIBCML_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IBCIBKEIBOE* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::System::String*, ::UnityEngine::TextureWrapMode, ::UnityEngine::FilterMode, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16BE9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IBCIBKEIBOE* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, ::System::String* a7, ::UnityEngine::TextureWrapMode a8, ::UnityEngine::FilterMode a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKACBIBCML_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBCIBKEIBOE* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::System::String*, ::UnityEngine::TextureWrapMode, ::UnityEngine::FilterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKACBIBCML_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::IBCIBKEIBOE*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16BEA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::IBCIBKEIBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKACBIBCML_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IBCIBKEIBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKACBIBCML_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFJPJNJDFJM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EFJPJNJDFJM { static constexpr ::std::uintptr_t rva = 0x16BEA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJPJNJDFJM"; using Fn = Fn_EFJPJNJDFJM; };
    static ::System::Void EFJPJNJDFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKACBIBCML_EFJPJNJDFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKACBIBCML_EFJPJNJDFJM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16BEA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKACBIBCML_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKACBIBCML_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGKACBIBCML) == 0x10, "EGKACBIBCML size mismatch");
UNITYSDK_DIAG_POP
