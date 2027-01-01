#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEPJAMMBEFC_CTOR_OFFSET UNITYSDK_OFFSET(0xDD648E0)
#define CEPJAMMBEFC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD64840)
#define CEPJAMMBEFC_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xDD648F0)
#define CEPJAMMBEFC_SET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xDD64900)

namespace offsets {
struct CEPJAMMBEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74376u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD648E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD64840u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xDD648F0u;
    static constexpr ::std::uintptr_t kRva_set_TextDesc = 0xDD64900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPJAMMBEFC_TypeDefinitionIndex = 74376u;
#pragma pack(push, 1)
class CEPJAMMBEFC : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* m_TextDesc_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD648E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJAMMBEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJAMMBEFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CEPJAMMBEFC* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD64840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CEPJAMMBEFC* BPLPBPMEODA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJAMMBEFC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEPJAMMBEFC* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJAMMBEFC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TextDesc = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xDD648F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::UnityEngine::UI::Text* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJAMMBEFC_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJAMMBEFC_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextDesc = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_TextDesc { static constexpr ::std::uintptr_t rva = 0xDD64900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextDesc"; using Fn = Fn_set_TextDesc; };
    ::System::Void set_TextDesc(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJAMMBEFC_SET_TEXTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJAMMBEFC_SET_TEXTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPJAMMBEFC) == 0x18, "CEPJAMMBEFC size mismatch");
static_assert(offsetof(CEPJAMMBEFC, m_TextDesc_k_u_BackingField) == 0x10, "CEPJAMMBEFC.m_TextDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
