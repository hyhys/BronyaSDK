#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define JKDHBPADIGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC12A650)
#define JKDHBPADIGB_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0xC12A6A0)
#define JKDHBPADIGB_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0xC12A730)
#define JKDHBPADIGB_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0xC12A910)

namespace offsets {
struct JKDHBPADIGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65401u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBHLBMONOIJ = 0x10u;
    static constexpr ::std::size_t kField_INKJDHFKFNP = 0x18u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC12A650u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0xC12A6A0u;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0xC12A730u;
    static constexpr int kSlot_KILEPBKMIHE = 4;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0xC12A910u;
    static constexpr int kSlot_ANAHFGMKJMB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKDHBPADIGB_TypeDefinitionIndex = 65401u;
#pragma pack(push, 1)
class JKDHBPADIGB : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_6 = ::JKDHBPADIGB__m_EnumerateSkillLevels_d_u_6;
    ::KFMGKJPDLNB* BBHLBMONOIJ; // 0x10
    ::GBLDMBDDIFJ* INKJDHFKFNP; // 0x18
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::GBLDMBDDIFJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC12A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::GBLDMBDDIFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDHBPADIGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::GBLDMBDDIFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDHBPADIGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::KFMGKJPDLNB*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0xC12A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::KFMGKJPDLNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDHBPADIGB_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFMGKJPDLNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDHBPADIGB_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0xC12A730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDHBPADIGB_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDHBPADIGB_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0xC12A910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKDHBPADIGB_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKDHBPADIGB_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKDHBPADIGB) == 0x28, "JKDHBPADIGB size mismatch");
static_assert(offsetof(JKDHBPADIGB, BBHLBMONOIJ) == 0x10, "JKDHBPADIGB.BBHLBMONOIJ offset mismatch");
static_assert(offsetof(JKDHBPADIGB, INKJDHFKFNP) == 0x18, "JKDHBPADIGB.INKJDHFKFNP offset mismatch");
static_assert(offsetof(JKDHBPADIGB, ODMGLBEOBDP) == 0x20, "JKDHBPADIGB.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
