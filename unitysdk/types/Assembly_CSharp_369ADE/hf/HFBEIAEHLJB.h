#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBEIAEHLJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1771E190)
#define HFBEIAEHLJB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1771E1A0)
#define HFBEIAEHLJB_OCDEKPOLHOM_OFFSET UNITYSDK_OFFSET(0x1771E080)
#define HFBEIAEHLJB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1771E110)
#define HFBEIAEHLJB_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1771E160)

namespace offsets {
struct HFBEIAEHLJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61439u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOMINEFDDAH = 0x10u;
    static constexpr ::std::size_t kField_LLOJAIPHMJF = 0x18u;
    static constexpr ::std::size_t kField_AMOFODFOLMI = 0x20u;
    static constexpr ::std::size_t kField_GGGAOBEGLMF = 0x28u;
    static constexpr ::std::size_t kField_LAJLLONHPIN = 0x30u;
    static constexpr ::std::size_t kField_PGMGKJFDEBJ = 0x38u;
    static constexpr ::std::size_t kField_MDFJGHEHHJG = 0x39u;
    static constexpr ::std::size_t kField_AHCKLBHFBNF = 0x3Au;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x1AF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771E190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1771E1A0u;
    static constexpr ::std::uintptr_t kRva_OCDEKPOLHOM = 0x1771E080u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1771E110u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1771E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBEIAEHLJB_TypeDefinitionIndex = 61439u;
#pragma pack(push, 1)
class HFBEIAEHLJB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Collider*>* HOMINEFDDAH; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* LLOJAIPHMJF; // 0x18
    ::RPG::GameCore::GameEntity* AMOFODFOLMI; // 0x20
    ::UnityEngine::Animator* GGGAOBEGLMF; // 0x28
    ::UnityEngine::Transform* LAJLLONHPIN; // 0x30
    ::System::Boolean PGMGKJFDEBJ; // 0x38
    ::System::Boolean MDFJGHEHHJG; // 0x39
    ::System::Boolean AHCKLBHFBNF; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HFBEIAEHLJB** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::HFBEIAEHLJB**>(::Il2CppClass::GetStaticFieldFromIndex(HFBEIAEHLJB_TypeDefinitionIndex, 0x1AF40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEIAEHLJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEIAEHLJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1771E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEIAEHLJB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEIAEHLJB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OCDEKPOLHOM = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OCDEKPOLHOM { static constexpr ::std::uintptr_t rva = 0x1771E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCDEKPOLHOM"; using Fn = Fn_OCDEKPOLHOM; };
    ::System::Int32 OCDEKPOLHOM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEIAEHLJB_OCDEKPOLHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEIAEHLJB_OCDEKPOLHOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1771E110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEIAEHLJB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEIAEHLJB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Default = ::HFBEIAEHLJB* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1771E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::HFBEIAEHLJB* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEIAEHLJB_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBEIAEHLJB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEIAEHLJB_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBEIAEHLJB) == 0x40, "HFBEIAEHLJB size mismatch");
static_assert(offsetof(HFBEIAEHLJB, HOMINEFDDAH) == 0x10, "HFBEIAEHLJB.HOMINEFDDAH offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, LLOJAIPHMJF) == 0x18, "HFBEIAEHLJB.LLOJAIPHMJF offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, AMOFODFOLMI) == 0x20, "HFBEIAEHLJB.AMOFODFOLMI offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, GGGAOBEGLMF) == 0x28, "HFBEIAEHLJB.GGGAOBEGLMF offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, LAJLLONHPIN) == 0x30, "HFBEIAEHLJB.LAJLLONHPIN offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, PGMGKJFDEBJ) == 0x38, "HFBEIAEHLJB.PGMGKJFDEBJ offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, MDFJGHEHHJG) == 0x39, "HFBEIAEHLJB.MDFJGHEHHJG offset mismatch");
static_assert(offsetof(HFBEIAEHLJB, AHCKLBHFBNF) == 0x3A, "HFBEIAEHLJB.AHCKLBHFBNF offset mismatch");
UNITYSDK_DIAG_POP
