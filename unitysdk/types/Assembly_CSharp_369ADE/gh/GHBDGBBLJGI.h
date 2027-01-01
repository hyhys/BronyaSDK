#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHBDGBBLJGI_CTOR_OFFSET UNITYSDK_OFFSET(0x174A1730)
#define GHBDGBBLJGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174A1670)
#define GHBDGBBLJGI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174A17F0)
#define GHBDGBBLJGI_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x174A1980)
#define GHBDGBBLJGI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x174A1A00)
#define GHBDGBBLJGI_OLEHFIFCLIN_OFFSET UNITYSDK_OFFSET(0x174A1A80)
#define GHBDGBBLJGI_BANFFLNPBJN_OFFSET UNITYSDK_OFFSET(0x174A1C70)
#define GHBDGBBLJGI_BHELICFADLM_OFFSET UNITYSDK_OFFSET(0x174A1CC0)
#define GHBDGBBLJGI_FFKONNIEJKK_OFFSET UNITYSDK_OFFSET(0x174A1740)

namespace offsets {
struct GHBDGBBLJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63933u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AINCFJJHGKB = 0x10u;
    static constexpr ::std::size_t kField_MBJCHLGLHHK = 0x11u;
    static constexpr ::std::size_t kField_LEMPCDANBLA = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A1730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174A1670u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x174A17F0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x174A1980u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x174A1A00u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_OLEHFIFCLIN = 0x174A1A80u;
    static constexpr ::std::uintptr_t kRva_BANFFLNPBJN = 0x174A1C70u;
    static constexpr ::std::uintptr_t kRva_BHELICFADLM = 0x174A1CC0u;
    static constexpr ::std::uintptr_t kRva_FFKONNIEJKK = 0x174A1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHBDGBBLJGI_TypeDefinitionIndex = 63933u;
#pragma pack(push, 1)
class GHBDGBBLJGI : public ::Il2CppObject {
public:
    ::System::Boolean AINCFJJHGKB; // 0x10
    ::System::Boolean MBJCHLGLHHK; // 0x11
    ::System::Boolean LEMPCDANBLA; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GHBDGBBLJGI* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174A1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GHBDGBBLJGI* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHBDGBBLJGI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x174A17F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x174A1980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x174A1A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OLEHFIFCLIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLEHFIFCLIN { static constexpr ::std::uintptr_t rva = 0x174A1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHFIFCLIN"; using Fn = Fn_OLEHFIFCLIN; };
    ::System::Void OLEHFIFCLIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_OLEHFIFCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_OLEHFIFCLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BANFFLNPBJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BANFFLNPBJN { static constexpr ::std::uintptr_t rva = 0x174A1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANFFLNPBJN"; using Fn = Fn_BANFFLNPBJN; };
    ::System::Void BANFFLNPBJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_BANFFLNPBJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_BANFFLNPBJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHELICFADLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BHELICFADLM { static constexpr ::std::uintptr_t rva = 0x174A1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHELICFADLM"; using Fn = Fn_BHELICFADLM; };
    ::System::UInt32 BHELICFADLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_BHELICFADLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_BHELICFADLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKONNIEJKK = ::RPG::Client::AchievementData* (*)(void*, const ::MethodInfo*);
    struct Hook_FFKONNIEJKK { static constexpr ::std::uintptr_t rva = 0x174A1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKONNIEJKK"; using Fn = Fn_FFKONNIEJKK; };
    ::RPG::Client::AchievementData* FFKONNIEJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHBDGBBLJGI_FFKONNIEJKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHBDGBBLJGI_FFKONNIEJKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHBDGBBLJGI) == 0x18, "GHBDGBBLJGI size mismatch");
static_assert(offsetof(GHBDGBBLJGI, AINCFJJHGKB) == 0x10, "GHBDGBBLJGI.AINCFJJHGKB offset mismatch");
static_assert(offsetof(GHBDGBBLJGI, MBJCHLGLHHK) == 0x11, "GHBDGBBLJGI.MBJCHLGLHHK offset mismatch");
static_assert(offsetof(GHBDGBBLJGI, LEMPCDANBLA) == 0x12, "GHBDGBBLJGI.LEMPCDANBLA offset mismatch");
UNITYSDK_DIAG_POP
