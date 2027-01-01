#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILHDPGNPIOK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5E840)
#define ILHDPGNPIOK_JHKBGBMLBOI_OFFSET UNITYSDK_OFFSET(0xBE5DF50)
#define ILHDPGNPIOK_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0xBE5DFA0)
#define ILHDPGNPIOK_CMPNCFCJCNE_OFFSET UNITYSDK_OFFSET(0xBE5E330)
#define ILHDPGNPIOK_CMMLLEFOFFK_OFFSET UNITYSDK_OFFSET(0xBE5E4E0)
#define ILHDPGNPIOK_EECOOBGAIFN_OFFSET UNITYSDK_OFFSET(0xBE5E160)
#define ILHDPGNPIOK_MKFLEJIFBLL_OFFSET UNITYSDK_OFFSET(0xBE5E680)

namespace offsets {
struct ILHDPGNPIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPLBPFPABPH = 0x10u;
    static constexpr ::std::size_t kField_MHLIBBOJJMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5E840u;
    static constexpr ::std::uintptr_t kRva_JHKBGBMLBOI = 0xBE5DF50u;
    static constexpr ::std::uintptr_t kRva_IFOOEPKGGAG = 0xBE5DFA0u;
    static constexpr ::std::uintptr_t kRva_CMPNCFCJCNE = 0xBE5E330u;
    static constexpr ::std::uintptr_t kRva_CMMLLEFOFFK = 0xBE5E4E0u;
    static constexpr ::std::uintptr_t kRva_EECOOBGAIFN = 0xBE5E160u;
    static constexpr ::std::uintptr_t kRva_MKFLEJIFBLL = 0xBE5E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHDPGNPIOK_TypeDefinitionIndex = 75638u;
#pragma pack(push, 1)
class ILHDPGNPIOK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::ILHDPGNPIOK__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::ILHDPGNPIOK__u_u_c_u_DisplayClass2_0;
    ::UnityEngine::Transform* GPLBPFPABPH; // 0x10
    ::Il2CppList<::MEFBMDDEBNB*>* MHLIBBOJJMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHKBGBMLBOI = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHKBGBMLBOI { static constexpr ::std::uintptr_t rva = 0xBE5DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKBGBMLBOI"; using Fn = Fn_JHKBGBMLBOI; };
    ::System::Void JHKBGBMLBOI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_JHKBGBMLBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_JHKBGBMLBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFOOEPKGGAG = ::MEFBMDDEBNB* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_IFOOEPKGGAG { static constexpr ::std::uintptr_t rva = 0xBE5DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOOEPKGGAG"; using Fn = Fn_IFOOEPKGGAG; };
    ::MEFBMDDEBNB* IFOOEPKGGAG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_IFOOEPKGGAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEFBMDDEBNB* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_IFOOEPKGGAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMPNCFCJCNE = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_CMPNCFCJCNE { static constexpr ::std::uintptr_t rva = 0xBE5E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPNCFCJCNE"; using Fn = Fn_CMPNCFCJCNE; };
    ::System::Void CMPNCFCJCNE(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_CMPNCFCJCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_CMPNCFCJCNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMMLLEFOFFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMLLEFOFFK { static constexpr ::std::uintptr_t rva = 0xBE5E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMLLEFOFFK"; using Fn = Fn_CMMLLEFOFFK; };
    ::System::Void CMMLLEFOFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_CMMLLEFOFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_CMMLLEFOFFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EECOOBGAIFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EECOOBGAIFN { static constexpr ::std::uintptr_t rva = 0xBE5E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECOOBGAIFN"; using Fn = Fn_EECOOBGAIFN; };
    ::System::Void EECOOBGAIFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_EECOOBGAIFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_EECOOBGAIFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKFLEJIFBLL = ::System::Int32 (*)(void*, ::MEFBMDDEBNB*, ::MEFBMDDEBNB*, const ::MethodInfo*);
    struct Hook_MKFLEJIFBLL { static constexpr ::std::uintptr_t rva = 0xBE5E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFLEJIFBLL"; using Fn = Fn_MKFLEJIFBLL; };
    ::System::Int32 MKFLEJIFBLL(::MEFBMDDEBNB* a1, ::MEFBMDDEBNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHDPGNPIOK_MKFLEJIFBLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MEFBMDDEBNB*, ::MEFBMDDEBNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHDPGNPIOK_MKFLEJIFBLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHDPGNPIOK) == 0x20, "ILHDPGNPIOK size mismatch");
static_assert(offsetof(ILHDPGNPIOK, GPLBPFPABPH) == 0x10, "ILHDPGNPIOK.GPLBPFPABPH offset mismatch");
static_assert(offsetof(ILHDPGNPIOK, MHLIBBOJJMF) == 0x18, "ILHDPGNPIOK.MHLIBBOJJMF offset mismatch");
UNITYSDK_DIAG_POP
