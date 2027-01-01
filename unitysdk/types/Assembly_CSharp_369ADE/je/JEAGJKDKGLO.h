#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define JEAGJKDKGLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC03D500)
#define JEAGJKDKGLO_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0xC03D200)
#define JEAGJKDKGLO_GET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xC03D5F0)
#define JEAGJKDKGLO_SET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xC03D600)
#define JEAGJKDKGLO_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC03D610)
#define JEAGJKDKGLO_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC03D620)
#define JEAGJKDKGLO_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xC03D630)
#define JEAGJKDKGLO_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xC03D640)

namespace offsets {
struct JEAGJKDKGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DamageCounter_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03D500u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0xC03D200u;
    static constexpr ::std::uintptr_t kRva_get_DamageCounter = 0xC03D5F0u;
    static constexpr int kSlot_get_DamageCounter = 4;
    static constexpr ::std::uintptr_t kRva_set_DamageCounter = 0xC03D600u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xC03D610u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xC03D620u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xC03D630u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xC03D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEAGJKDKGLO_TypeDefinitionIndex = 61404u;
#pragma pack(push, 1)
class JEAGJKDKGLO : public ::JENIFGNJEPE {
public:
    ::System::Single m_Ratio_k_u_BackingField; // 0x10
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_DamageCounter_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::UInt32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0xC03D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::UInt32 a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DamageCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageCounter { static constexpr ::std::uintptr_t rva = 0xC03D5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DamageCounter"; using Fn = Fn_get_DamageCounter; };
    ::System::UInt32 get_DamageCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_GET_DAMAGECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_GET_DAMAGECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DamageCounter() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DamageCounter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageCounter { static constexpr ::std::uintptr_t rva = 0xC03D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageCounter"; using Fn = Fn_set_DamageCounter; };
    ::System::Void set_DamageCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_SET_DAMAGECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_SET_DAMAGECOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xC03D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xC03D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xC03D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::Single get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xC03D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAGJKDKGLO_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAGJKDKGLO_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEAGJKDKGLO) == 0x20, "JEAGJKDKGLO size mismatch");
static_assert(offsetof(JEAGJKDKGLO, m_Ratio_k_u_BackingField) == 0x10, "JEAGJKDKGLO.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(JEAGJKDKGLO, m_IsActive_k_u_BackingField) == 0x14, "JEAGJKDKGLO.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(JEAGJKDKGLO, m_DamageCounter_k_u_BackingField) == 0x18, "JEAGJKDKGLO.m_DamageCounter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
