#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIKNOONFCFG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A37DE0)
#define AIKNOONFCFG_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x12A372D0)
#define AIKNOONFCFG_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x12A372E0)
#define AIKNOONFCFG_GET_EXTRAADDITIONPROVIDER_OFFSET UNITYSDK_OFFSET(0x12A372F0)
#define AIKNOONFCFG_SET_EXTRAADDITIONPROVIDER_OFFSET UNITYSDK_OFFSET(0x12A37300)
#define AIKNOONFCFG_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x12A37310)
#define AIKNOONFCFG_SET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x12A37320)
#define AIKNOONFCFG_GOBDNGEODEB_OFFSET UNITYSDK_OFFSET(0x12A37330)
#define AIKNOONFCFG_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x12A37380)
#define AIKNOONFCFG_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x12A378D0)
#define AIKNOONFCFG_DJLGMANPEHB_OFFSET UNITYSDK_OFFSET(0x12A37B10)
#define AIKNOONFCFG_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x12A37B50)
#define AIKNOONFCFG_NPIKCBCEBCD_OFFSET UNITYSDK_OFFSET(0x12A37BB0)

namespace offsets {
struct AIKNOONFCFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54130u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyModifierProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraAdditionProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KDKIPLIDEIM = 0x20u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A37DE0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x12A372D0u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x12A372E0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraAdditionProvider = 0x12A372F0u;
    static constexpr int kSlot_get_ExtraAdditionProvider = 6;
    static constexpr ::std::uintptr_t kRva_set_ExtraAdditionProvider = 0x12A37300u;
    static constexpr ::std::uintptr_t kRva_get_PropertyModifierProvider = 0x12A37310u;
    static constexpr int kSlot_get_PropertyModifierProvider = 5;
    static constexpr ::std::uintptr_t kRva_set_PropertyModifierProvider = 0x12A37320u;
    static constexpr ::std::uintptr_t kRva_GOBDNGEODEB = 0x12A37330u;
    static constexpr int kSlot_GOBDNGEODEB = 7;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0x12A37380u;
    static constexpr int kSlot_ImportProfile = 11;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0x12A378D0u;
    static constexpr int kSlot_ExportProfile = 12;
    static constexpr ::std::uintptr_t kRva_DJLGMANPEHB = 0x12A37B10u;
    static constexpr int kSlot_DJLGMANPEHB = 8;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x12A37B50u;
    static constexpr int kSlot_LCJMKJPECAP = 9;
    static constexpr ::std::uintptr_t kRva_NPIKCBCEBCD = 0x12A37BB0u;
    static constexpr int kSlot_NPIKCBCEBCD = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIKNOONFCFG_TypeDefinitionIndex = 54130u;
#pragma pack(push, 1)
class AIKNOONFCFG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PropertyModifierProvider_k_u_BackingField; // 0x10
    ::HGKJLOMFCAG* m_ExtraAdditionProvider_k_u_BackingField; // 0x18
    ::Il2CppList<::KGHMBCLFFLG*>* KDKIPLIDEIM; // 0x20
    ::System::UInt32 m_Version_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A37DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x12A372D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x12A372E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraAdditionProvider = ::HGKJLOMFCAG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraAdditionProvider { static constexpr ::std::uintptr_t rva = 0x12A372F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ExtraAdditionProvider"; using Fn = Fn_get_ExtraAdditionProvider; };
    ::HGKJLOMFCAG* get_ExtraAdditionProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_GET_EXTRAADDITIONPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGKJLOMFCAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_GET_EXTRAADDITIONPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGKJLOMFCAG* CallVirtual_get_ExtraAdditionProvider() {
        return ::unitysdk::invoke_virtual<::HGKJLOMFCAG*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ExtraAdditionProvider = ::System::Void (*)(void*, ::HGKJLOMFCAG*, const ::MethodInfo*);
    struct Hook_set_ExtraAdditionProvider { static constexpr ::std::uintptr_t rva = 0x12A37300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraAdditionProvider"; using Fn = Fn_set_ExtraAdditionProvider; };
    ::System::Void set_ExtraAdditionProvider(::HGKJLOMFCAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_SET_EXTRAADDITIONPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGKJLOMFCAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_SET_EXTRAADDITIONPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyModifierProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0x12A37310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PropertyModifierProvider"; using Fn = Fn_get_PropertyModifierProvider; };
    ::Il2CppObject* get_PropertyModifierProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_GET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_GET_PROPERTYMODIFIERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyModifierProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_PropertyModifierProvider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0x12A37320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyModifierProvider"; using Fn = Fn_set_PropertyModifierProvider; };
    ::System::Void set_PropertyModifierProvider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_SET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_SET_PROPERTYMODIFIERPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOBDNGEODEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GOBDNGEODEB { static constexpr ::std::uintptr_t rva = 0x12A37330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GOBDNGEODEB"; using Fn = Fn_GOBDNGEODEB; };
    ::System::Int32 GOBDNGEODEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_GOBDNGEODEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_GOBDNGEODEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GOBDNGEODEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0x12A37380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0x12A378D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DJLGMANPEHB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJLGMANPEHB { static constexpr ::std::uintptr_t rva = 0x12A37B10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DJLGMANPEHB"; using Fn = Fn_DJLGMANPEHB; };
    ::Il2CppObject* DJLGMANPEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_DJLGMANPEHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_DJLGMANPEHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DJLGMANPEHB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x12A37B50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJMKJPECAP(::RPG::GameCore::RelicType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NPIKCBCEBCD = ::KGHMBCLFFLG* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_NPIKCBCEBCD { static constexpr ::std::uintptr_t rva = 0x12A37BB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NPIKCBCEBCD"; using Fn = Fn_NPIKCBCEBCD; };
    ::KGHMBCLFFLG* NPIKCBCEBCD(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIKNOONFCFG_NPIKCBCEBCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGHMBCLFFLG* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIKNOONFCFG_NPIKCBCEBCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KGHMBCLFFLG* CallVirtual_NPIKCBCEBCD(::RPG::GameCore::RelicType a1) {
        return ::unitysdk::invoke_virtual<::KGHMBCLFFLG*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIKNOONFCFG) == 0x30, "AIKNOONFCFG size mismatch");
static_assert(offsetof(AIKNOONFCFG, m_PropertyModifierProvider_k_u_BackingField) == 0x10, "AIKNOONFCFG.m_PropertyModifierProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(AIKNOONFCFG, m_ExtraAdditionProvider_k_u_BackingField) == 0x18, "AIKNOONFCFG.m_ExtraAdditionProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(AIKNOONFCFG, KDKIPLIDEIM) == 0x20, "AIKNOONFCFG.KDKIPLIDEIM offset mismatch");
static_assert(offsetof(AIKNOONFCFG, m_Version_k_u_BackingField) == 0x28, "AIKNOONFCFG.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
