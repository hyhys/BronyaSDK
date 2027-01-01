#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define CMIPDDBIPKO_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD5650)
#define CMIPDDBIPKO_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0xEFD5580)
#define CMIPDDBIPKO_GET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xEFD56F0)
#define CMIPDDBIPKO_SET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xEFD5700)
#define CMIPDDBIPKO_GET_BP_OFFSET UNITYSDK_OFFSET(0xEFD5710)
#define CMIPDDBIPKO_SET_BP_OFFSET UNITYSDK_OFFSET(0xEFD5720)

namespace offsets {
struct CMIPDDBIPKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageCounter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BP_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD5650u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0xEFD5580u;
    static constexpr ::std::uintptr_t kRva_get_DamageCounter = 0xEFD56F0u;
    static constexpr int kSlot_get_DamageCounter = 4;
    static constexpr ::std::uintptr_t kRva_set_DamageCounter = 0xEFD5700u;
    static constexpr ::std::uintptr_t kRva_get_BP = 0xEFD5710u;
    static constexpr ::std::uintptr_t kRva_set_BP = 0xEFD5720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMIPDDBIPKO_TypeDefinitionIndex = 61411u;
#pragma pack(push, 1)
class CMIPDDBIPKO : public ::JENIFGNJEPE {
public:
    ::System::UInt32 m_DamageCounter_k_u_BackingField; // 0x10
    ::System::Int32 m_BP_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0xEFD5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DamageCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageCounter { static constexpr ::std::uintptr_t rva = 0xEFD56F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DamageCounter"; using Fn = Fn_get_DamageCounter; };
    ::System::UInt32 get_DamageCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_GET_DAMAGECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_GET_DAMAGECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DamageCounter() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DamageCounter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageCounter { static constexpr ::std::uintptr_t rva = 0xEFD5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageCounter"; using Fn = Fn_set_DamageCounter; };
    ::System::Void set_DamageCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_SET_DAMAGECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_SET_DAMAGECOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BP { static constexpr ::std::uintptr_t rva = 0xEFD5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BP"; using Fn = Fn_get_BP; };
    ::System::Int32 get_BP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_GET_BP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_GET_BP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BP { static constexpr ::std::uintptr_t rva = 0xEFD5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BP"; using Fn = Fn_set_BP; };
    ::System::Void set_BP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIPDDBIPKO_SET_BP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIPDDBIPKO_SET_BP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMIPDDBIPKO) == 0x18, "CMIPDDBIPKO size mismatch");
static_assert(offsetof(CMIPDDBIPKO, m_DamageCounter_k_u_BackingField) == 0x10, "CMIPDDBIPKO.m_DamageCounter_k_u_BackingField offset mismatch");
static_assert(offsetof(CMIPDDBIPKO, m_BP_k_u_BackingField) == 0x14, "CMIPDDBIPKO.m_BP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
