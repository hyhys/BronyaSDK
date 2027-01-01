#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIOOMKFLDED_CTOR_OFFSET UNITYSDK_OFFSET(0xC56FC20)
#define BIOOMKFLDED_IOKAOGFPCJD_OFFSET UNITYSDK_OFFSET(0xC56FC50)
#define BIOOMKFLDED_GDAOBMOBMNI_OFFSET UNITYSDK_OFFSET(0xC56FC90)
#define BIOOMKFLDED_DDBKIHOFNBE_OFFSET UNITYSDK_OFFSET(0xC56FCD0)
#define BIOOMKFLDED_AFHIGNFHFIM_OFFSET UNITYSDK_OFFSET(0xC56FD30)
#define BIOOMKFLDED_IIFJHOJBBPM_OFFSET UNITYSDK_OFFSET(0xC56FD80)
#define BIOOMKFLDED_OLACLDCGBIF_OFFSET UNITYSDK_OFFSET(0xC56FDD0)

namespace offsets {
struct BIOOMKFLDED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOJFCKDFDIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56FC20u;
    static constexpr ::std::uintptr_t kRva_IOKAOGFPCJD = 0xC56FC50u;
    static constexpr int kSlot_IOKAOGFPCJD = 5;
    static constexpr ::std::uintptr_t kRva_GDAOBMOBMNI = 0xC56FC90u;
    static constexpr int kSlot_GDAOBMOBMNI = 4;
    static constexpr ::std::uintptr_t kRva_DDBKIHOFNBE = 0xC56FCD0u;
    static constexpr int kSlot_DDBKIHOFNBE = 6;
    static constexpr ::std::uintptr_t kRva_AFHIGNFHFIM = 0xC56FD30u;
    static constexpr int kSlot_AFHIGNFHFIM = 7;
    static constexpr ::std::uintptr_t kRva_IIFJHOJBBPM = 0xC56FD80u;
    static constexpr int kSlot_IIFJHOJBBPM = 8;
    static constexpr ::std::uintptr_t kRva_OLACLDCGBIF = 0xC56FDD0u;
    static constexpr int kSlot_OLACLDCGBIF = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIOOMKFLDED_TypeDefinitionIndex = 75963u;
#pragma pack(push, 1)
class BIOOMKFLDED : public ::Il2CppObject {
public:
    ::UnityEngine::UI::HorizontalLayoutGroup* MOJFCKDFDIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::UI::HorizontalLayoutGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::UI::HorizontalLayoutGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::HorizontalLayoutGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOKAOGFPCJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOKAOGFPCJD { static constexpr ::std::uintptr_t rva = 0xC56FC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOKAOGFPCJD"; using Fn = Fn_IOKAOGFPCJD; };
    ::System::Boolean IOKAOGFPCJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_IOKAOGFPCJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_IOKAOGFPCJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IOKAOGFPCJD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GDAOBMOBMNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GDAOBMOBMNI { static constexpr ::std::uintptr_t rva = 0xC56FC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GDAOBMOBMNI"; using Fn = Fn_GDAOBMOBMNI; };
    ::System::Boolean GDAOBMOBMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_GDAOBMOBMNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_GDAOBMOBMNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GDAOBMOBMNI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDBKIHOFNBE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DDBKIHOFNBE { static constexpr ::std::uintptr_t rva = 0xC56FCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DDBKIHOFNBE"; using Fn = Fn_DDBKIHOFNBE; };
    ::System::Int32 DDBKIHOFNBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_DDBKIHOFNBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_DDBKIHOFNBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DDBKIHOFNBE() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AFHIGNFHFIM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFHIGNFHFIM { static constexpr ::std::uintptr_t rva = 0xC56FD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AFHIGNFHFIM"; using Fn = Fn_AFHIGNFHFIM; };
    ::System::Int32 AFHIGNFHFIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_AFHIGNFHFIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_AFHIGNFHFIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AFHIGNFHFIM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IIFJHOJBBPM = ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IIFJHOJBBPM { static constexpr ::std::uintptr_t rva = 0xC56FD80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IIFJHOJBBPM"; using Fn = Fn_IIFJHOJBBPM; };
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* IIFJHOJBBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_IIFJHOJBBPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_IIFJHOJBBPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>* CallVirtual_IIFJHOJBBPM() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::UnityEngine::UI::GridLayoutGroup__RowColumnPair, ::UnityEngine::RectTransform*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OLACLDCGBIF = ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*);
    struct Hook_OLACLDCGBIF { static constexpr ::std::uintptr_t rva = 0xC56FDD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OLACLDCGBIF"; using Fn = Fn_OLACLDCGBIF; };
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* OLACLDCGBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIOOMKFLDED_OLACLDCGBIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIOOMKFLDED_OLACLDCGBIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>* CallVirtual_OLACLDCGBIF() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::Int32, ::UnityEngine::UI::GridLayoutGroup__RowColumnPair>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIOOMKFLDED) == 0x18, "BIOOMKFLDED size mismatch");
static_assert(offsetof(BIOOMKFLDED, MOJFCKDFDIG) == 0x10, "BIOOMKFLDED.MOJFCKDFDIG offset mismatch");
UNITYSDK_DIAG_POP
