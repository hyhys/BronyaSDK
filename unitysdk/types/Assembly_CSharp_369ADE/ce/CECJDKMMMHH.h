#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CECJDKMMMHH_CTOR_OFFSET UNITYSDK_OFFSET(0xDB06D70)
#define CECJDKMMMHH_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xDB06640)
#define CECJDKMMMHH_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xDB06860)
#define CECJDKMMMHH_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xDB068C0)
#define CECJDKMMMHH_KEDFCMPDIBN_OFFSET UNITYSDK_OFFSET(0xDB06B90)
#define CECJDKMMMHH_GMGKDFJAMPM_OFFSET UNITYSDK_OFFSET(0xDB06C10)
#define CECJDKMMMHH_SETDATA_B_0_0_OFFSET UNITYSDK_OFFSET(0xDB06D80)

namespace offsets {
struct CECJDKMMMHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68686u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAPKCFJEKCH = 0x10u;
    static constexpr ::std::size_t kField_DHNNOPBAJPF = 0x18u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB06D70u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xDB06640u;
    static constexpr int kSlot_KPKCFMCJBCF = 4;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xDB06860u;
    static constexpr int kSlot_JAGPJGOOALH = 5;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xDB068C0u;
    static constexpr int kSlot_HFIDHKKOEOA = 6;
    static constexpr ::std::uintptr_t kRva_KEDFCMPDIBN = 0xDB06B90u;
    static constexpr ::std::uintptr_t kRva_GMGKDFJAMPM = 0xDB06C10u;
    static constexpr ::std::uintptr_t kRva_m_SetData_b_u_0_0 = 0xDB06D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CECJDKMMMHH_TypeDefinitionIndex = 68686u;
#pragma pack(push, 1)
class CECJDKMMMHH : public ::Il2CppObject {
public:
    ::FJIFFMGIAHL* JAPKCFJEKCH; // 0x10
    ::RPG::Client::EquipmentItemData* DHNNOPBAJPF; // 0x18
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB06D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xDB06640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xDB06860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFIDHKKOEOA = ::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xDB068C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::PIHNNIFOPOC* HFIDHKKOEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIHNNIFOPOC* CallVirtual_HFIDHKKOEOA() {
        return ::unitysdk::invoke_virtual<::PIHNNIFOPOC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KEDFCMPDIBN = ::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_KEDFCMPDIBN { static constexpr ::std::uintptr_t rva = 0xDB06B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDFCMPDIBN"; using Fn = Fn_KEDFCMPDIBN; };
    ::System::Boolean KEDFCMPDIBN(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_KEDFCMPDIBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_KEDFCMPDIBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMGKDFJAMPM = ::System::Int32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_GMGKDFJAMPM { static constexpr ::std::uintptr_t rva = 0xDB06C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGKDFJAMPM"; using Fn = Fn_GMGKDFJAMPM; };
    ::System::Int32 GMGKDFJAMPM(::RPG::Client::EquipmentItemData* a1, ::RPG::Client::EquipmentItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_GMGKDFJAMPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_GMGKDFJAMPM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetData_b_u_0_0 = ::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_m_SetData_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xDB06D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetData>b__0_0"; using Fn = Fn_m_SetData_b_u_0_0; };
    ::System::Boolean m_SetData_b_u_0_0(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECJDKMMMHH_SETDATA_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECJDKMMMHH_SETDATA_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CECJDKMMMHH) == 0x28, "CECJDKMMMHH size mismatch");
static_assert(offsetof(CECJDKMMMHH, JAPKCFJEKCH) == 0x10, "CECJDKMMMHH.JAPKCFJEKCH offset mismatch");
static_assert(offsetof(CECJDKMMMHH, DHNNOPBAJPF) == 0x18, "CECJDKMMMHH.DHNNOPBAJPF offset mismatch");
static_assert(offsetof(CECJDKMMMHH, BBBMGEAKHEB) == 0x20, "CECJDKMMMHH.BBBMGEAKHEB offset mismatch");
UNITYSDK_DIAG_POP
