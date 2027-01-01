#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPCLLLLIPEH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA9B40)
#define NPCLLLLIPEH_GET_ENGAGEMENT_OFFSET UNITYSDK_OFFSET(0xCDA9AD0)
#define NPCLLLLIPEH_SET_ENGAGEMENT_OFFSET UNITYSDK_OFFSET(0xCDA9AE0)
#define NPCLLLLIPEH_DEDGMILEJNK_OFFSET UNITYSDK_OFFSET(0xCDA9AF0)
#define NPCLLLLIPEH_CDDOOCHNNJA_OFFSET UNITYSDK_OFFSET(0xCDA9B50)
#define NPCLLLLIPEH_HOBJBLOIODM_OFFSET UNITYSDK_OFFSET(0xCDA9D00)
#define NPCLLLLIPEH_NJOGOMGHIEA_OFFSET UNITYSDK_OFFSET(0xCDA9E00)

namespace offsets {
struct NPCLLLLIPEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Engagement_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ECKBBFILCDB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA9B40u;
    static constexpr ::std::uintptr_t kRva_get_Engagement = 0xCDA9AD0u;
    static constexpr ::std::uintptr_t kRva_set_Engagement = 0xCDA9AE0u;
    static constexpr ::std::uintptr_t kRva_DEDGMILEJNK = 0xCDA9AF0u;
    static constexpr int kSlot_DEDGMILEJNK = 4;
    static constexpr ::std::uintptr_t kRva_CDDOOCHNNJA = 0xCDA9B50u;
    static constexpr int kSlot_CDDOOCHNNJA = 5;
    static constexpr ::std::uintptr_t kRva_HOBJBLOIODM = 0xCDA9D00u;
    static constexpr ::std::uintptr_t kRva_NJOGOMGHIEA = 0xCDA9E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCLLLLIPEH_TypeDefinitionIndex = 86904u;
#pragma pack(push, 1)
class NPCLLLLIPEH : public ::Il2CppObject {
public:
    ::ILDNJGBJGPF* m_Engagement_k_u_BackingField; // 0x10
    ::LILDMGCIAKD* ECKBBFILCDB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LILDMGCIAKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LILDMGCIAKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LILDMGCIAKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Engagement = ::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Engagement { static constexpr ::std::uintptr_t rva = 0xCDA9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Engagement"; using Fn = Fn_get_Engagement; };
    ::ILDNJGBJGPF* get_Engagement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_GET_ENGAGEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILDNJGBJGPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_GET_ENGAGEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Engagement = ::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_set_Engagement { static constexpr ::std::uintptr_t rva = 0xCDA9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Engagement"; using Fn = Fn_set_Engagement; };
    ::System::Void set_Engagement(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_SET_ENGAGEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_SET_ENGAGEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEDGMILEJNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEDGMILEJNK { static constexpr ::std::uintptr_t rva = 0xCDA9AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DEDGMILEJNK"; using Fn = Fn_DEDGMILEJNK; };
    ::System::Boolean DEDGMILEJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_DEDGMILEJNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_DEDGMILEJNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DEDGMILEJNK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CDDOOCHNNJA = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::CLAKIACAACO*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_CDDOOCHNNJA { static constexpr ::std::uintptr_t rva = 0xCDA9B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CDDOOCHNNJA"; using Fn = Fn_CDDOOCHNNJA; };
    ::System::Void CDDOOCHNNJA(::CKCJOCJGHKC* a1, ::CLAKIACAACO* a2, ::KHNBFDNKLHE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_CDDOOCHNNJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::CLAKIACAACO*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_CDDOOCHNNJA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CDDOOCHNNJA(::CKCJOCJGHKC* a1, ::CLAKIACAACO* a2, ::KHNBFDNKLHE* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_HOBJBLOIODM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOBJBLOIODM { static constexpr ::std::uintptr_t rva = 0xCDA9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBJBLOIODM"; using Fn = Fn_HOBJBLOIODM; };
    ::System::Void HOBJBLOIODM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_HOBJBLOIODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_HOBJBLOIODM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJOGOMGHIEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJOGOMGHIEA { static constexpr ::std::uintptr_t rva = 0xCDA9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOGOMGHIEA"; using Fn = Fn_NJOGOMGHIEA; };
    ::System::Void NJOGOMGHIEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPCLLLLIPEH_NJOGOMGHIEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPCLLLLIPEH_NJOGOMGHIEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCLLLLIPEH) == 0x20, "NPCLLLLIPEH size mismatch");
static_assert(offsetof(NPCLLLLIPEH, m_Engagement_k_u_BackingField) == 0x10, "NPCLLLLIPEH.m_Engagement_k_u_BackingField offset mismatch");
static_assert(offsetof(NPCLLLLIPEH, ECKBBFILCDB) == 0x18, "NPCLLLLIPEH.ECKBBFILCDB offset mismatch");
UNITYSDK_DIAG_POP
