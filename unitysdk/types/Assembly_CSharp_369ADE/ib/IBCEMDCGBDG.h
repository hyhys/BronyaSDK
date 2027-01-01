#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBCEMDCGBDG_CTOR_OFFSET UNITYSDK_OFFSET(0x17918670)
#define IBCEMDCGBDG_DKBFBJCGPMB_OFFSET UNITYSDK_OFFSET(0x17918870)
#define IBCEMDCGBDG_FELEPFMHIEI_OFFSET UNITYSDK_OFFSET(0x17918AE0)
#define IBCEMDCGBDG_LDOEKACBIEC_OFFSET UNITYSDK_OFFSET(0x17918A50)
#define IBCEMDCGBDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17918C80)

namespace offsets {
struct IBCEMDCGBDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51813u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_AFFNFANAEBO = 0x18u;
    static constexpr ::std::size_t kField_GFMLBPLBAAP = 0x20u;
    static constexpr ::std::size_t kField_NIKFDIBDGGJ = 0x28u;
    static constexpr ::std::size_t kField_IOLGBBBACCN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17918670u;
    static constexpr ::std::uintptr_t kRva_DKBFBJCGPMB = 0x17918870u;
    static constexpr ::std::uintptr_t kRva_FELEPFMHIEI = 0x17918AE0u;
    static constexpr ::std::uintptr_t kRva_LDOEKACBIEC = 0x17918A50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17918C80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBCEMDCGBDG_TypeDefinitionIndex = 51813u;
#pragma pack(push, 1)
class IBCEMDCGBDG : public ::Il2CppObject {
public:
    ::RPG::Client::TabView* NHNHKBJJKPP; // 0x10
    ::UnityEngine::GameObject* AFFNFANAEBO; // 0x18
    ::EDNECKFHLEM* GFMLBPLBAAP; // 0x20
    ::RPG::UINavigation::UINavigationArea* NIKFDIBDGGJ; // 0x28
    ::System::Boolean IOLGBBBACCN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TabView*, ::RPG::UINavigation::UINavigationArea*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17918670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TabView* a1, ::RPG::UINavigation::UINavigationArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCEMDCGBDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TabView*, ::RPG::UINavigation::UINavigationArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCEMDCGBDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKBFBJCGPMB = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_DKBFBJCGPMB { static constexpr ::std::uintptr_t rva = 0x17918870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBFBJCGPMB"; using Fn = Fn_DKBFBJCGPMB; };
    ::System::Void DKBFBJCGPMB(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCEMDCGBDG_DKBFBJCGPMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCEMDCGBDG_DKBFBJCGPMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FELEPFMHIEI = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_FELEPFMHIEI { static constexpr ::std::uintptr_t rva = 0x17918AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELEPFMHIEI"; using Fn = Fn_FELEPFMHIEI; };
    ::System::Void FELEPFMHIEI(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCEMDCGBDG_FELEPFMHIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCEMDCGBDG_FELEPFMHIEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDOEKACBIEC = ::System::Boolean (*)(::RPG::UINavigation::UINavigation*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_LDOEKACBIEC { static constexpr ::std::uintptr_t rva = 0x17918A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDOEKACBIEC"; using Fn = Fn_LDOEKACBIEC; };
    static ::System::Boolean LDOEKACBIEC(::RPG::UINavigation::UINavigation* a1, ::RPG::UINavigation::UINavigation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCEMDCGBDG_LDOEKACBIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::UINavigation::UINavigation*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCEMDCGBDG_LDOEKACBIEC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17918C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCEMDCGBDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCEMDCGBDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBCEMDCGBDG) == 0x38, "IBCEMDCGBDG size mismatch");
static_assert(offsetof(IBCEMDCGBDG, NHNHKBJJKPP) == 0x10, "IBCEMDCGBDG.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(IBCEMDCGBDG, AFFNFANAEBO) == 0x18, "IBCEMDCGBDG.AFFNFANAEBO offset mismatch");
static_assert(offsetof(IBCEMDCGBDG, GFMLBPLBAAP) == 0x20, "IBCEMDCGBDG.GFMLBPLBAAP offset mismatch");
static_assert(offsetof(IBCEMDCGBDG, NIKFDIBDGGJ) == 0x28, "IBCEMDCGBDG.NIKFDIBDGGJ offset mismatch");
static_assert(offsetof(IBCEMDCGBDG, IOLGBBBACCN) == 0x30, "IBCEMDCGBDG.IOLGBBBACCN offset mismatch");
UNITYSDK_DIAG_POP
