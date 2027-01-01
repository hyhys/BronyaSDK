#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MAOPBKPKCEK.h"

#define BMAMHANEEKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF4730)
#define BMAMHANEEKD_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCAF4780)
#define BMAMHANEEKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAF4800)

namespace offsets {
struct BMAMHANEEKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64616u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKHLEGENBBJ = 0x18u;
    static constexpr ::std::size_t kField_KDDAMPAMLNN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF4730u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCAF4780u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCAF4800u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMAMHANEEKD_TypeDefinitionIndex = 64616u;
#pragma pack(push, 1)
class BMAMHANEEKD : public ::MAOPBKPKCEK {
public:
    ::System::UInt32 OKHLEGENBBJ; // 0x18
    ::System::UInt32 KDDAMPAMLNN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAMHANEEKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAMHANEEKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::BMAMHANEEKD*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCAF4780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::BMAMHANEEKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAMHANEEKD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BMAMHANEEKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAMHANEEKD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::BMAMHANEEKD* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCAF4800u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMAMHANEEKD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMAMHANEEKD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMAMHANEEKD) == 0x20, "BMAMHANEEKD size mismatch");
static_assert(offsetof(BMAMHANEEKD, OKHLEGENBBJ) == 0x18, "BMAMHANEEKD.OKHLEGENBBJ offset mismatch");
static_assert(offsetof(BMAMHANEEKD, KDDAMPAMLNN) == 0x1C, "BMAMHANEEKD.KDDAMPAMLNN offset mismatch");
UNITYSDK_DIAG_POP
