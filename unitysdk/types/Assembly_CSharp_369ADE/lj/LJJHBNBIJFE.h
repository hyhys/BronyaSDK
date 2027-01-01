#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJJHBNBIJFE_CTOR_OFFSET UNITYSDK_OFFSET(0xC719410)
#define LJJHBNBIJFE_KPDBCKOLDGF_OFFSET UNITYSDK_OFFSET(0xC719430)
#define LJJHBNBIJFE_GET_STARTENDSLOT_OFFSET UNITYSDK_OFFSET(0xC7197D0)
#define LJJHBNBIJFE_GET_LOOPSLOT_OFFSET UNITYSDK_OFFSET(0xC7197E0)
#define LJJHBNBIJFE_GET_MASKIMAGE_OFFSET UNITYSDK_OFFSET(0xC7197F0)
#define LJJHBNBIJFE_GET_CAPTIONS_OFFSET UNITYSDK_OFFSET(0xC719800)

namespace offsets {
struct LJJHBNBIJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76166u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaskImage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartEndSlot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LoopSlot_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Captions_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC719410u;
    static constexpr ::std::uintptr_t kRva_KPDBCKOLDGF = 0xC719430u;
    static constexpr ::std::uintptr_t kRva_get_StartEndSlot = 0xC7197D0u;
    static constexpr ::std::uintptr_t kRva_get_LoopSlot = 0xC7197E0u;
    static constexpr ::std::uintptr_t kRva_get_MaskImage = 0xC7197F0u;
    static constexpr ::std::uintptr_t kRva_get_Captions = 0xC719800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJHBNBIJFE_TypeDefinitionIndex = 76166u;
#pragma pack(push, 1)
class LJJHBNBIJFE : public ::Il2CppObject {
public:
    using KNJAJNLLIAH = ::LJJHBNBIJFE__KNJAJNLLIAH;
    using GLADNDDCCNA = ::LJJHBNBIJFE__GLADNDDCCNA;
    ::UnityEngine::UI::Image* m_MaskImage_k_u_BackingField; // 0x10
    ::LJJHBNBIJFE__KNJAJNLLIAH* m_StartEndSlot_k_u_BackingField; // 0x18
    ::LJJHBNBIJFE__KNJAJNLLIAH* m_LoopSlot_k_u_BackingField; // 0x20
    ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* m_Captions_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJJHBNBIJFE__KNJAJNLLIAH*, ::LJJHBNBIJFE__KNJAJNLLIAH*, ::UnityEngine::UI::Image*, ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC719410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJJHBNBIJFE__KNJAJNLLIAH* a1, ::LJJHBNBIJFE__KNJAJNLLIAH* a2, ::UnityEngine::UI::Image* a3, ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJJHBNBIJFE__KNJAJNLLIAH*, ::LJJHBNBIJFE__KNJAJNLLIAH*, ::UnityEngine::UI::Image*, ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPDBCKOLDGF = ::LJJHBNBIJFE* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPDBCKOLDGF { static constexpr ::std::uintptr_t rva = 0xC719430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDBCKOLDGF"; using Fn = Fn_KPDBCKOLDGF; };
    static ::LJJHBNBIJFE* KPDBCKOLDGF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KPDBCKOLDGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJJHBNBIJFE* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KPDBCKOLDGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StartEndSlot = ::LJJHBNBIJFE__KNJAJNLLIAH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartEndSlot { static constexpr ::std::uintptr_t rva = 0xC7197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartEndSlot"; using Fn = Fn_get_StartEndSlot; };
    ::LJJHBNBIJFE__KNJAJNLLIAH* get_StartEndSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GET_STARTENDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJJHBNBIJFE__KNJAJNLLIAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GET_STARTENDSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopSlot = ::LJJHBNBIJFE__KNJAJNLLIAH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopSlot { static constexpr ::std::uintptr_t rva = 0xC7197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopSlot"; using Fn = Fn_get_LoopSlot; };
    ::LJJHBNBIJFE__KNJAJNLLIAH* get_LoopSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GET_LOOPSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJJHBNBIJFE__KNJAJNLLIAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GET_LOOPSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaskImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskImage { static constexpr ::std::uintptr_t rva = 0xC7197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskImage"; using Fn = Fn_get_MaskImage; };
    ::UnityEngine::UI::Image* get_MaskImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GET_MASKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GET_MASKIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Captions = ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Captions { static constexpr ::std::uintptr_t rva = 0xC719800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Captions"; using Fn = Fn_get_Captions; };
    ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* get_Captions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GET_CAPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GET_CAPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJHBNBIJFE) == 0x30, "LJJHBNBIJFE size mismatch");
static_assert(offsetof(LJJHBNBIJFE, m_MaskImage_k_u_BackingField) == 0x10, "LJJHBNBIJFE.m_MaskImage_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE, m_StartEndSlot_k_u_BackingField) == 0x18, "LJJHBNBIJFE.m_StartEndSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE, m_LoopSlot_k_u_BackingField) == 0x20, "LJJHBNBIJFE.m_LoopSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE, m_Captions_k_u_BackingField) == 0x28, "LJJHBNBIJFE.m_Captions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
