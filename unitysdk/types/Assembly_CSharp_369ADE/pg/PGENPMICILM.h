#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGENPMICILM_CTOR_OFFSET UNITYSDK_OFFSET(0xD355600)
#define PGENPMICILM_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD355320)
#define PGENPMICILM_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD355330)
#define PGENPMICILM_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD355340)
#define PGENPMICILM_SET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD355350)
#define PGENPMICILM_GET_EXTRAADDITIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xD355360)
#define PGENPMICILM_SET_EXTRAADDITIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xD355370)
#define PGENPMICILM_GET_LIGHTCONE_OFFSET UNITYSDK_OFFSET(0xD355380)
#define PGENPMICILM_SET_LIGHTCONE_OFFSET UNITYSDK_OFFSET(0xD355390)
#define PGENPMICILM_CBGAPNACLEB_OFFSET UNITYSDK_OFFSET(0xD3553A0)
#define PGENPMICILM_OFFDHBBELHJ_OFFSET UNITYSDK_OFFSET(0xD3553F0)
#define PGENPMICILM_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xD355510)
#define PGENPMICILM_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xD355570)

namespace offsets {
struct PGENPMICILM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54115u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightCone_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyModifierProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraAdditionProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD355600u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xD355320u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xD355330u;
    static constexpr ::std::uintptr_t kRva_get_PropertyModifierProvider = 0xD355340u;
    static constexpr int kSlot_get_PropertyModifierProvider = 6;
    static constexpr ::std::uintptr_t kRva_set_PropertyModifierProvider = 0xD355350u;
    static constexpr ::std::uintptr_t kRva_get_ExtraAdditionProvider = 0xD355360u;
    static constexpr int kSlot_get_ExtraAdditionProvider = 5;
    static constexpr ::std::uintptr_t kRva_set_ExtraAdditionProvider = 0xD355370u;
    static constexpr ::std::uintptr_t kRva_get_LightCone = 0xD355380u;
    static constexpr int kSlot_get_LightCone = 7;
    static constexpr ::std::uintptr_t kRva_set_LightCone = 0xD355390u;
    static constexpr ::std::uintptr_t kRva_CBGAPNACLEB = 0xD3553A0u;
    static constexpr int kSlot_CBGAPNACLEB = 8;
    static constexpr ::std::uintptr_t kRva_OFFDHBBELHJ = 0xD3553F0u;
    static constexpr int kSlot_OFFDHBBELHJ = 9;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0xD355510u;
    static constexpr int kSlot_ImportProfile = 10;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xD355570u;
    static constexpr int kSlot_ExportProfile = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGENPMICILM_TypeDefinitionIndex = 54115u;
#pragma pack(push, 1)
class PGENPMICILM : public ::Il2CppObject {
public:
    ::GJABEBPIGDN* m_LightCone_k_u_BackingField; // 0x10
    ::Il2CppObject* m_PropertyModifierProvider_k_u_BackingField; // 0x18
    ::HGKJLOMFCAG* m_ExtraAdditionProvider_k_u_BackingField; // 0x20
    ::System::UInt32 m_Version_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD355600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xD355320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xD355330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyModifierProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0xD355340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PropertyModifierProvider"; using Fn = Fn_get_PropertyModifierProvider; };
    ::Il2CppObject* get_PropertyModifierProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_GET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_GET_PROPERTYMODIFIERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyModifierProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PropertyModifierProvider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0xD355350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyModifierProvider"; using Fn = Fn_set_PropertyModifierProvider; };
    ::System::Void set_PropertyModifierProvider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_SET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_SET_PROPERTYMODIFIERPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraAdditionProvider = ::HGKJLOMFCAG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraAdditionProvider { static constexpr ::std::uintptr_t rva = 0xD355360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ExtraAdditionProvider"; using Fn = Fn_get_ExtraAdditionProvider; };
    ::HGKJLOMFCAG* get_ExtraAdditionProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_GET_EXTRAADDITIONPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGKJLOMFCAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_GET_EXTRAADDITIONPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGKJLOMFCAG* CallVirtual_get_ExtraAdditionProvider() {
        return ::unitysdk::invoke_virtual<::HGKJLOMFCAG*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ExtraAdditionProvider = ::System::Void (*)(void*, ::HGKJLOMFCAG*, const ::MethodInfo*);
    struct Hook_set_ExtraAdditionProvider { static constexpr ::std::uintptr_t rva = 0xD355370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraAdditionProvider"; using Fn = Fn_set_ExtraAdditionProvider; };
    ::System::Void set_ExtraAdditionProvider(::HGKJLOMFCAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_SET_EXTRAADDITIONPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGKJLOMFCAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_SET_EXTRAADDITIONPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightCone = ::GJABEBPIGDN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightCone { static constexpr ::std::uintptr_t rva = 0xD355380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LightCone"; using Fn = Fn_get_LightCone; };
    ::GJABEBPIGDN* get_LightCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_GET_LIGHTCONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_GET_LIGHTCONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GJABEBPIGDN* CallVirtual_get_LightCone() {
        return ::unitysdk::invoke_virtual<::GJABEBPIGDN*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_LightCone = ::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*);
    struct Hook_set_LightCone { static constexpr ::std::uintptr_t rva = 0xD355390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightCone"; using Fn = Fn_set_LightCone; };
    ::System::Void set_LightCone(::GJABEBPIGDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_SET_LIGHTCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJABEBPIGDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_SET_LIGHTCONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBGAPNACLEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CBGAPNACLEB { static constexpr ::std::uintptr_t rva = 0xD3553A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CBGAPNACLEB"; using Fn = Fn_CBGAPNACLEB; };
    ::System::Boolean CBGAPNACLEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_CBGAPNACLEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_CBGAPNACLEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CBGAPNACLEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OFFDHBBELHJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OFFDHBBELHJ { static constexpr ::std::uintptr_t rva = 0xD3553F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OFFDHBBELHJ"; using Fn = Fn_OFFDHBBELHJ; };
    ::System::UInt32 OFFDHBBELHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_OFFDHBBELHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_OFFDHBBELHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OFFDHBBELHJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0xD355510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xD355570u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGENPMICILM_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGENPMICILM_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGENPMICILM) == 0x30, "PGENPMICILM size mismatch");
static_assert(offsetof(PGENPMICILM, m_LightCone_k_u_BackingField) == 0x10, "PGENPMICILM.m_LightCone_k_u_BackingField offset mismatch");
static_assert(offsetof(PGENPMICILM, m_PropertyModifierProvider_k_u_BackingField) == 0x18, "PGENPMICILM.m_PropertyModifierProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(PGENPMICILM, m_ExtraAdditionProvider_k_u_BackingField) == 0x20, "PGENPMICILM.m_ExtraAdditionProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(PGENPMICILM, m_Version_k_u_BackingField) == 0x28, "PGENPMICILM.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
