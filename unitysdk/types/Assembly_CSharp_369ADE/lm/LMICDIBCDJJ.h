#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMICDIBCDJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC791420)
#define LMICDIBCDJJ_GPIDPKOBNIJ_OFFSET UNITYSDK_OFFSET(0xC791440)
#define LMICDIBCDJJ_FHJFAACBEPM_OFFSET UNITYSDK_OFFSET(0xC7914C0)
#define LMICDIBCDJJ_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xC791520)

namespace offsets {
struct LMICDIBCDJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LIPHEJCBPBD = 0x6E60u;
    static constexpr ::std::uint32_t kStatic_DFKKLPMLNGH = 0x6E64u;
    static constexpr ::std::uint32_t kStatic_GKNCPKCLMPJ = 0x6E65u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC791420u;
    static constexpr ::std::uintptr_t kRva_GPIDPKOBNIJ = 0xC791440u;
    static constexpr ::std::uintptr_t kRva_FHJFAACBEPM = 0xC7914C0u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xC791520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMICDIBCDJJ_TypeDefinitionIndex = 77067u;
#pragma pack(push, 1)
class LMICDIBCDJJ : public ::Il2CppObject {
public:
    using IEHFBLFGNNA = ::LMICDIBCDJJ__IEHFBLFGNNA;
    using OILLNOBNDIP = ::LMICDIBCDJJ__OILLNOBNDIP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LIPHEJCBPBD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LMICDIBCDJJ_TypeDefinitionIndex, 0x6E60u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DFKKLPMLNGH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LMICDIBCDJJ_TypeDefinitionIndex, 0x6E64u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GKNCPKCLMPJ() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LMICDIBCDJJ_TypeDefinitionIndex, 0x6E65u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC791420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMICDIBCDJJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMICDIBCDJJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GPIDPKOBNIJ = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GPIDPKOBNIJ { static constexpr ::std::uintptr_t rva = 0xC791440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDPKOBNIJ"; using Fn = Fn_GPIDPKOBNIJ; };
    static ::System::Void GPIDPKOBNIJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMICDIBCDJJ_GPIDPKOBNIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMICDIBCDJJ_GPIDPKOBNIJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHJFAACBEPM = ::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FHJFAACBEPM { static constexpr ::std::uintptr_t rva = 0xC7914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJFAACBEPM"; using Fn = Fn_FHJFAACBEPM; };
    static ::UnityEngine::ComputeShader* FHJFAACBEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMICDIBCDJJ_FHJFAACBEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMICDIBCDJJ_FHJFAACBEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xC791520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    static ::System::Void KJMDJMBNCPE(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMICDIBCDJJ_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMICDIBCDJJ_KJMDJMBNCPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMICDIBCDJJ) == 0x10, "LMICDIBCDJJ size mismatch");
UNITYSDK_DIAG_POP
