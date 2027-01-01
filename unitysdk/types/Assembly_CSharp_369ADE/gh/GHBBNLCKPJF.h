#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHBBNLCKPJF_CTOR_OFFSET UNITYSDK_OFFSET(0x174A0AD0)
#define GHBBNLCKPJF_CCTOR_OFFSET UNITYSDK_OFFSET(0x174A13F0)
#define GHBBNLCKPJF_MKFMCMKILOB_OFFSET UNITYSDK_OFFSET(0x174A0B30)
#define GHBBNLCKPJF_MHLLCNCOMOL_OFFSET UNITYSDK_OFFSET(0x174A1380)

namespace offsets {
struct GHBBNLCKPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83126u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x18u;
    static constexpr ::std::size_t kField_MIDIOOAFHDM = 0x20u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x28u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x30u;
    static constexpr ::std::size_t kField_INCICLMMBFL = 0x38u;
    static constexpr ::std::uint32_t kStatic_EKKFGDBABLD = 0x14180u;
    static constexpr ::std::uint32_t kStatic_FCBMOJDECKL = 0x14184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A0AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174A13F0u;
    static constexpr ::std::uintptr_t kRva_MKFMCMKILOB = 0x174A0B30u;
    static constexpr ::std::uintptr_t kRva_MHLLCNCOMOL = 0x174A1380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHBBNLCKPJF_TypeDefinitionIndex = 83126u;
#pragma pack(push, 1)
class GHBBNLCKPJF : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraEntranceAnchorConfig* IGHAHBNLIJA; // 0x10
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x18
    ::UnityEngine::GameObject* MIDIOOAFHDM; // 0x20
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x28
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* LIOJKFIGGIJ; // 0x30
    ::UnityEngine::GameObject* INCICLMMBFL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EKKFGDBABLD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GHBBNLCKPJF_TypeDefinitionIndex, 0x14180u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FCBMOJDECKL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GHBBNLCKPJF_TypeDefinitionIndex, 0x14184u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraEntranceAnchorConfig*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraEntranceAnchorConfig* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBBNLCKPJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraEntranceAnchorConfig*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBBNLCKPJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174A13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBBNLCKPJF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBBNLCKPJF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MKFMCMKILOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKFMCMKILOB { static constexpr ::std::uintptr_t rva = 0x174A0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFMCMKILOB"; using Fn = Fn_MKFMCMKILOB; };
    ::System::Void MKFMCMKILOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBBNLCKPJF_MKFMCMKILOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBBNLCKPJF_MKFMCMKILOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHLLCNCOMOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHLLCNCOMOL { static constexpr ::std::uintptr_t rva = 0x174A1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLLCNCOMOL"; using Fn = Fn_MHLLCNCOMOL; };
    ::System::Void MHLLCNCOMOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBBNLCKPJF_MHLLCNCOMOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBBNLCKPJF_MHLLCNCOMOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHBBNLCKPJF) == 0x40, "GHBBNLCKPJF size mismatch");
static_assert(offsetof(GHBBNLCKPJF, IGHAHBNLIJA) == 0x10, "GHBBNLCKPJF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GHBBNLCKPJF, APPGGMLEPLN) == 0x18, "GHBBNLCKPJF.APPGGMLEPLN offset mismatch");
static_assert(offsetof(GHBBNLCKPJF, MIDIOOAFHDM) == 0x20, "GHBBNLCKPJF.MIDIOOAFHDM offset mismatch");
static_assert(offsetof(GHBBNLCKPJF, KJMDDAHEODL) == 0x28, "GHBBNLCKPJF.KJMDDAHEODL offset mismatch");
static_assert(offsetof(GHBBNLCKPJF, LIOJKFIGGIJ) == 0x30, "GHBBNLCKPJF.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(GHBBNLCKPJF, INCICLMMBFL) == 0x38, "GHBBNLCKPJF.INCICLMMBFL offset mismatch");
UNITYSDK_DIAG_POP
