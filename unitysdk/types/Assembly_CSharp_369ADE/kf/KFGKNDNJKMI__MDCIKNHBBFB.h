#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define KFGKNDNJKMI_MDCIKNHBBFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3146F0)
#define KFGKNDNJKMI_MDCIKNHBBFB_GET_INFO_OFFSET UNITYSDK_OFFSET(0xC318770)
#define KFGKNDNJKMI_MDCIKNHBBFB_SET_INFO_OFFSET UNITYSDK_OFFSET(0xC318780)
#define KFGKNDNJKMI_MDCIKNHBBFB_CPHMEGAJNMG_OFFSET UNITYSDK_OFFSET(0xC3158C0)
#define KFGKNDNJKMI_MDCIKNHBBFB_HMEOEKCHENH_OFFSET UNITYSDK_OFFSET(0xC315950)
#define KFGKNDNJKMI_MDCIKNHBBFB_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xC315930)
#define KFGKNDNJKMI_MDCIKNHBBFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC318790)

namespace offsets {
struct KFGKNDNJKMI__MDCIKNHBBFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72472u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Info_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3146F0u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0xC318770u;
    static constexpr ::std::uintptr_t kRva_set_Info = 0xC318780u;
    static constexpr ::std::uintptr_t kRva_CPHMEGAJNMG = 0xC3158C0u;
    static constexpr ::std::uintptr_t kRva_HMEOEKCHENH = 0xC315950u;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0xC315930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC318790u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGKNDNJKMI__MDCIKNHBBFB_TypeDefinitionIndex = 72472u;
#pragma pack(push, 1)
class KFGKNDNJKMI__MDCIKNHBBFB : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* m_Info_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3146F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Info = ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0xC318770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Info = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*, const ::MethodInfo*);
    struct Hook_set_Info { static constexpr ::std::uintptr_t rva = 0xC318780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Info"; using Fn = Fn_set_Info; };
    ::System::Void set_Info(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_SET_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_SET_INFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHMEGAJNMG = ::JOGBIBJLPJB (*)(void*, const ::MethodInfo*);
    struct Hook_CPHMEGAJNMG { static constexpr ::std::uintptr_t rva = 0xC3158C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHMEGAJNMG"; using Fn = Fn_CPHMEGAJNMG; };
    ::JOGBIBJLPJB CPHMEGAJNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_CPHMEGAJNMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JOGBIBJLPJB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_CPHMEGAJNMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMEOEKCHENH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMEOEKCHENH { static constexpr ::std::uintptr_t rva = 0xC315950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEOEKCHENH"; using Fn = Fn_HMEOEKCHENH; };
    ::System::UInt32 HMEOEKCHENH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_HMEOEKCHENH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_HMEOEKCHENH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBPNFMBGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0xC315930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::System::UInt32 PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC318790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGKNDNJKMI_MDCIKNHBBFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGKNDNJKMI_MDCIKNHBBFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGKNDNJKMI__MDCIKNHBBFB) == 0x18, "KFGKNDNJKMI__MDCIKNHBBFB size mismatch");
static_assert(offsetof(KFGKNDNJKMI__MDCIKNHBBFB, m_Info_k_u_BackingField) == 0x10, "KFGKNDNJKMI__MDCIKNHBBFB.m_Info_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
