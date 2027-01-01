#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHMJIMHEMLA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B9C60)
#define CHMJIMHEMLA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE2B9BA0)
#define CHMJIMHEMLA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE2B9D20)
#define CHMJIMHEMLA_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xE2B9EB0)
#define CHMJIMHEMLA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xE2B9F30)
#define CHMJIMHEMLA_OLEHFIFCLIN_OFFSET UNITYSDK_OFFSET(0xE2B9FB0)
#define CHMJIMHEMLA_BANFFLNPBJN_OFFSET UNITYSDK_OFFSET(0xE2BA1A0)
#define CHMJIMHEMLA_BHELICFADLM_OFFSET UNITYSDK_OFFSET(0xE2BA1F0)
#define CHMJIMHEMLA_FFKONNIEJKK_OFFSET UNITYSDK_OFFSET(0xE2B9C70)

namespace offsets {
struct CHMJIMHEMLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63929u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBJCHLGLHHK = 0x10u;
    static constexpr ::std::size_t kField_AINCFJJHGKB = 0x11u;
    static constexpr ::std::size_t kField_LEMPCDANBLA = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B9C60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE2B9BA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE2B9D20u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xE2B9EB0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xE2B9F30u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_OLEHFIFCLIN = 0xE2B9FB0u;
    static constexpr ::std::uintptr_t kRva_BANFFLNPBJN = 0xE2BA1A0u;
    static constexpr ::std::uintptr_t kRva_BHELICFADLM = 0xE2BA1F0u;
    static constexpr ::std::uintptr_t kRva_FFKONNIEJKK = 0xE2B9C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMJIMHEMLA_TypeDefinitionIndex = 63929u;
#pragma pack(push, 1)
class CHMJIMHEMLA : public ::Il2CppObject {
public:
    ::System::Boolean MBJCHLGLHHK; // 0x10
    ::System::Boolean AINCFJJHGKB; // 0x11
    ::System::Boolean LEMPCDANBLA; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CHMJIMHEMLA* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE2B9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CHMJIMHEMLA* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHMJIMHEMLA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE2B9D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xE2B9EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xE2B9F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OLEHFIFCLIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLEHFIFCLIN { static constexpr ::std::uintptr_t rva = 0xE2B9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHFIFCLIN"; using Fn = Fn_OLEHFIFCLIN; };
    ::System::Void OLEHFIFCLIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_OLEHFIFCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_OLEHFIFCLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BANFFLNPBJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BANFFLNPBJN { static constexpr ::std::uintptr_t rva = 0xE2BA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANFFLNPBJN"; using Fn = Fn_BANFFLNPBJN; };
    ::System::Void BANFFLNPBJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_BANFFLNPBJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_BANFFLNPBJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHELICFADLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BHELICFADLM { static constexpr ::std::uintptr_t rva = 0xE2BA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHELICFADLM"; using Fn = Fn_BHELICFADLM; };
    ::System::UInt32 BHELICFADLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_BHELICFADLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_BHELICFADLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKONNIEJKK = ::RPG::Client::AchievementData* (*)(void*, const ::MethodInfo*);
    struct Hook_FFKONNIEJKK { static constexpr ::std::uintptr_t rva = 0xE2B9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKONNIEJKK"; using Fn = Fn_FFKONNIEJKK; };
    ::RPG::Client::AchievementData* FFKONNIEJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMJIMHEMLA_FFKONNIEJKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMJIMHEMLA_FFKONNIEJKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMJIMHEMLA) == 0x18, "CHMJIMHEMLA size mismatch");
static_assert(offsetof(CHMJIMHEMLA, MBJCHLGLHHK) == 0x10, "CHMJIMHEMLA.MBJCHLGLHHK offset mismatch");
static_assert(offsetof(CHMJIMHEMLA, AINCFJJHGKB) == 0x11, "CHMJIMHEMLA.AINCFJJHGKB offset mismatch");
static_assert(offsetof(CHMJIMHEMLA, LEMPCDANBLA) == 0x12, "CHMJIMHEMLA.LEMPCDANBLA offset mismatch");
UNITYSDK_DIAG_POP
