#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOGAOGMJHCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BD020)
#define JOGAOGMJHCK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1BCF90)

namespace offsets {
struct JOGAOGMJHCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75124u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAGCPBPCOFE = 0x10u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BD020u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1BCF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOGAOGMJHCK_TypeDefinitionIndex = 75124u;
#pragma pack(push, 1)
class JOGAOGMJHCK : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* DAGCPBPCOFE; // 0x10
    ::UnityEngine::UI::Text* KBEPAIAFLHL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGAOGMJHCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGAOGMJHCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JOGAOGMJHCK* (*)(::UnityEngine::RectTransform*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1BCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JOGAOGMJHCK* BPLPBPMEODA(::UnityEngine::RectTransform* a1, ::UnityEngine::UI::Text* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGAOGMJHCK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOGAOGMJHCK* (*)(::UnityEngine::RectTransform*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGAOGMJHCK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOGAOGMJHCK) == 0x20, "JOGAOGMJHCK size mismatch");
static_assert(offsetof(JOGAOGMJHCK, DAGCPBPCOFE) == 0x10, "JOGAOGMJHCK.DAGCPBPCOFE offset mismatch");
static_assert(offsetof(JOGAOGMJHCK, KBEPAIAFLHL) == 0x18, "JOGAOGMJHCK.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
