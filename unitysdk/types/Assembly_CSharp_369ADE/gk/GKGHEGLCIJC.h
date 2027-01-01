#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define GKGHEGLCIJC_CTOR_OFFSET UNITYSDK_OFFSET(0x17533AF0)
#define GKGHEGLCIJC_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0x17533AA0)
#define GKGHEGLCIJC_GET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0x17533B10)
#define GKGHEGLCIJC_SET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0x17533B20)

namespace offsets {
struct GKGHEGLCIJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageCounter_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17533AF0u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0x17533AA0u;
    static constexpr ::std::uintptr_t kRva_get_DamageCounter = 0x17533B10u;
    static constexpr int kSlot_get_DamageCounter = 4;
    static constexpr ::std::uintptr_t kRva_set_DamageCounter = 0x17533B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKGHEGLCIJC_TypeDefinitionIndex = 61405u;
#pragma pack(push, 1)
class GKGHEGLCIJC : public ::JENIFGNJEPE {
public:
    ::System::UInt32 m_DamageCounter_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17533AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHEGLCIJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHEGLCIJC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0x17533AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHEGLCIJC_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHEGLCIJC_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DamageCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageCounter { static constexpr ::std::uintptr_t rva = 0x17533B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DamageCounter"; using Fn = Fn_get_DamageCounter; };
    ::System::UInt32 get_DamageCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHEGLCIJC_GET_DAMAGECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHEGLCIJC_GET_DAMAGECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DamageCounter() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DamageCounter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageCounter { static constexpr ::std::uintptr_t rva = 0x17533B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageCounter"; using Fn = Fn_set_DamageCounter; };
    ::System::Void set_DamageCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHEGLCIJC_SET_DAMAGECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHEGLCIJC_SET_DAMAGECOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKGHEGLCIJC) == 0x18, "GKGHEGLCIJC size mismatch");
static_assert(offsetof(GKGHEGLCIJC, m_DamageCounter_k_u_BackingField) == 0x10, "GKGHEGLCIJC.m_DamageCounter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
