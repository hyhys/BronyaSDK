#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGOAPPMIPPG_CTOR_OFFSET UNITYSDK_OFFSET(0xF57C2E0)
#define AGOAPPMIPPG_GET_STARTENDSLOT_OFFSET UNITYSDK_OFFSET(0xF57C300)
#define AGOAPPMIPPG_GET_LOOPSLOT_OFFSET UNITYSDK_OFFSET(0xF57C310)
#define AGOAPPMIPPG_GET_MASKIMAGE_OFFSET UNITYSDK_OFFSET(0xF57C320)
#define AGOAPPMIPPG_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0xF57C330)
#define AGOAPPMIPPG_OFCLOJDNOHA_OFFSET UNITYSDK_OFFSET(0xF57C340)

namespace offsets {
struct AGOAPPMIPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76176u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEFLPBCAJFL = 0x10u;
    static constexpr ::std::size_t kField_m_Messenger_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaskImage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StartEndSlot_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LoopSlot_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57C2E0u;
    static constexpr ::std::uintptr_t kRva_get_StartEndSlot = 0xF57C300u;
    static constexpr ::std::uintptr_t kRva_get_LoopSlot = 0xF57C310u;
    static constexpr ::std::uintptr_t kRva_get_MaskImage = 0xF57C320u;
    static constexpr ::std::uintptr_t kRva_get_Messenger = 0xF57C330u;
    static constexpr ::std::uintptr_t kRva_OFCLOJDNOHA = 0xF57C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGOAPPMIPPG_TypeDefinitionIndex = 76176u;
#pragma pack(push, 1)
class AGOAPPMIPPG : public ::Il2CppObject {
public:
    ::Il2CppObject* LEFLPBCAJFL; // 0x10
    ::BOJOBHMEEIH* m_Messenger_k_u_BackingField; // 0x18
    ::UnityEngine::UI::Image* m_MaskImage_k_u_BackingField; // 0x20
    ::IGJMHKGCCNE* m_StartEndSlot_k_u_BackingField; // 0x28
    ::IGJMHKGCCNE* m_LoopSlot_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGJMHKGCCNE*, ::IGJMHKGCCNE*, ::UnityEngine::UI::Image*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGJMHKGCCNE* a1, ::IGJMHKGCCNE* a2, ::UnityEngine::UI::Image* a3, ::BOJOBHMEEIH* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGJMHKGCCNE*, ::IGJMHKGCCNE*, ::UnityEngine::UI::Image*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_StartEndSlot = ::IGJMHKGCCNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartEndSlot { static constexpr ::std::uintptr_t rva = 0xF57C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartEndSlot"; using Fn = Fn_get_StartEndSlot; };
    ::IGJMHKGCCNE* get_StartEndSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_GET_STARTENDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJMHKGCCNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_GET_STARTENDSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopSlot = ::IGJMHKGCCNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopSlot { static constexpr ::std::uintptr_t rva = 0xF57C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopSlot"; using Fn = Fn_get_LoopSlot; };
    ::IGJMHKGCCNE* get_LoopSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_GET_LOOPSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJMHKGCCNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_GET_LOOPSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskImage { static constexpr ::std::uintptr_t rva = 0xF57C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskImage"; using Fn = Fn_get_MaskImage; };
    ::UnityEngine::UI::Image* get_MaskImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_GET_MASKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_GET_MASKIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Messenger = ::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messenger { static constexpr ::std::uintptr_t rva = 0xF57C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Messenger"; using Fn = Fn_get_Messenger; };
    ::BOJOBHMEEIH* get_Messenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_GET_MESSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_GET_MESSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFCLOJDNOHA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFCLOJDNOHA { static constexpr ::std::uintptr_t rva = 0xF57C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCLOJDNOHA"; using Fn = Fn_OFCLOJDNOHA; };
    ::System::Boolean OFCLOJDNOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOAPPMIPPG_OFCLOJDNOHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOAPPMIPPG_OFCLOJDNOHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGOAPPMIPPG) == 0x38, "AGOAPPMIPPG size mismatch");
static_assert(offsetof(AGOAPPMIPPG, LEFLPBCAJFL) == 0x10, "AGOAPPMIPPG.LEFLPBCAJFL offset mismatch");
static_assert(offsetof(AGOAPPMIPPG, m_Messenger_k_u_BackingField) == 0x18, "AGOAPPMIPPG.m_Messenger_k_u_BackingField offset mismatch");
static_assert(offsetof(AGOAPPMIPPG, m_MaskImage_k_u_BackingField) == 0x20, "AGOAPPMIPPG.m_MaskImage_k_u_BackingField offset mismatch");
static_assert(offsetof(AGOAPPMIPPG, m_StartEndSlot_k_u_BackingField) == 0x28, "AGOAPPMIPPG.m_StartEndSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(AGOAPPMIPPG, m_LoopSlot_k_u_BackingField) == 0x30, "AGOAPPMIPPG.m_LoopSlot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
