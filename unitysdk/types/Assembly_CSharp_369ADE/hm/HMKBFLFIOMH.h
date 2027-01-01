#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAOPBKPKCEK.h"

#define HMKBFLFIOMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17861030)
#define HMKBFLFIOMH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x17861080)
#define HMKBFLFIOMH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17861100)
#define HMKBFLFIOMH_IOBACAGGCJN_OFFSET UNITYSDK_OFFSET(0x178611E0)
#define HMKBFLFIOMH_EEKHJLIHCDN_OFFSET UNITYSDK_OFFSET(0x17861220)

namespace offsets {
struct HMKBFLFIOMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64614u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDDAMPAMLNN = 0x18u;
    static constexpr ::std::size_t kField_OKHLEGENBBJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17861030u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x17861080u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17861100u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IOBACAGGCJN = 0x178611E0u;
    static constexpr ::std::uintptr_t kRva_EEKHJLIHCDN = 0x17861220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMKBFLFIOMH_TypeDefinitionIndex = 64614u;
#pragma pack(push, 1)
class HMKBFLFIOMH : public ::MAOPBKPKCEK {
public:
    ::System::UInt32 KDDAMPAMLNN; // 0x18
    ::System::UInt32 OKHLEGENBBJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17861030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBFLFIOMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBFLFIOMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::HMKBFLFIOMH*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x17861080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::HMKBFLFIOMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBFLFIOMH_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HMKBFLFIOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBFLFIOMH_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::HMKBFLFIOMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17861100u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBFLFIOMH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBFLFIOMH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IOBACAGGCJN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOBACAGGCJN { static constexpr ::std::uintptr_t rva = 0x178611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBACAGGCJN"; using Fn = Fn_IOBACAGGCJN; };
    ::System::UInt32 IOBACAGGCJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBFLFIOMH_IOBACAGGCJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBFLFIOMH_IOBACAGGCJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEKHJLIHCDN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEKHJLIHCDN { static constexpr ::std::uintptr_t rva = 0x17861220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEKHJLIHCDN"; using Fn = Fn_EEKHJLIHCDN; };
    ::System::UInt32 EEKHJLIHCDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKBFLFIOMH_EEKHJLIHCDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKBFLFIOMH_EEKHJLIHCDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMKBFLFIOMH) == 0x20, "HMKBFLFIOMH size mismatch");
static_assert(offsetof(HMKBFLFIOMH, KDDAMPAMLNN) == 0x18, "HMKBFLFIOMH.KDDAMPAMLNN offset mismatch");
static_assert(offsetof(HMKBFLFIOMH, OKHLEGENBBJ) == 0x1C, "HMKBFLFIOMH.OKHLEGENBBJ offset mismatch");
UNITYSDK_DIAG_POP
