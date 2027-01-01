#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillState.h"

#define PICFNOPIMNB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A0500)
#define PICFNOPIMNB_ODGBJHIDJKD_OFFSET UNITYSDK_OFFSET(0xD3A05C0)
#define PICFNOPIMNB_GJEIOECKMBI_OFFSET UNITYSDK_OFFSET(0xD3A0950)
#define PICFNOPIMNB_MBEGPPKOMIH_OFFSET UNITYSDK_OFFSET(0xD3A0BF0)
#define PICFNOPIMNB_MCMLNIHFEIP_OFFSET UNITYSDK_OFFSET(0xD3A0C70)
#define PICFNOPIMNB_NOEJDCJIDND_OFFSET UNITYSDK_OFFSET(0xD3A13B0)

namespace offsets {
struct PICFNOPIMNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54140u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDANNEMAPJK = 0x10u;
    static constexpr ::std::size_t kField_HLKLBKNLFFO = 0x18u;
    static constexpr ::std::size_t kField_FDNAPGPNDFB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A0500u;
    static constexpr ::std::uintptr_t kRva_ODGBJHIDJKD = 0xD3A05C0u;
    static constexpr int kSlot_ODGBJHIDJKD = 4;
    static constexpr ::std::uintptr_t kRva_GJEIOECKMBI = 0xD3A0950u;
    static constexpr int kSlot_GJEIOECKMBI = 5;
    static constexpr ::std::uintptr_t kRva_MBEGPPKOMIH = 0xD3A0BF0u;
    static constexpr int kSlot_MBEGPPKOMIH = 6;
    static constexpr ::std::uintptr_t kRva_MCMLNIHFEIP = 0xD3A0C70u;
    static constexpr ::std::uintptr_t kRva_NOEJDCJIDND = 0xD3A13B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICFNOPIMNB_TypeDefinitionIndex = 54140u;
#pragma pack(push, 1)
class PICFNOPIMNB : public ::Il2CppObject {
public:
    using u_u_c = ::PICFNOPIMNB__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::PICFNOPIMNB__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::PICFNOPIMNB__u_u_c_u_DisplayClass7_0;
    ::NNDKMMANHEA* JDANNEMAPJK; // 0x10
    ::Il2CppObject* HLKLBKNLFFO; // 0x18
    ::Il2CppObject* FDNAPGPNDFB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NNDKMMANHEA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNDKMMANHEA* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDKMMANHEA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ODGBJHIDJKD = ::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ODGBJHIDJKD { static constexpr ::std::uintptr_t rva = 0xD3A05C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODGBJHIDJKD"; using Fn = Fn_ODGBJHIDJKD; };
    ::Il2CppObject* ODGBJHIDJKD(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_ODGBJHIDJKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_ODGBJHIDJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ODGBJHIDJKD(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GJEIOECKMBI = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJEIOECKMBI { static constexpr ::std::uintptr_t rva = 0xD3A0950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GJEIOECKMBI"; using Fn = Fn_GJEIOECKMBI; };
    ::System::Boolean GJEIOECKMBI(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_GJEIOECKMBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_GJEIOECKMBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJEIOECKMBI(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_MBEGPPKOMIH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_MBEGPPKOMIH { static constexpr ::std::uintptr_t rva = 0xD3A0BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MBEGPPKOMIH"; using Fn = Fn_MBEGPPKOMIH; };
    ::System::Boolean MBEGPPKOMIH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::ConditionParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_MBEGPPKOMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_MBEGPPKOMIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MBEGPPKOMIH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::ConditionParam* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_MCMLNIHFEIP = ::RPG::AvatarSystem::SeriesSkillState (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCMLNIHFEIP { static constexpr ::std::uintptr_t rva = 0xD3A0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMLNIHFEIP"; using Fn = Fn_MCMLNIHFEIP; };
    ::RPG::AvatarSystem::SeriesSkillState MCMLNIHFEIP(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_MCMLNIHFEIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::SeriesSkillState (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_MCMLNIHFEIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOEJDCJIDND = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOEJDCJIDND { static constexpr ::std::uintptr_t rva = 0xD3A13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEJDCJIDND"; using Fn = Fn_NOEJDCJIDND; };
    ::Il2CppObject* NOEJDCJIDND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICFNOPIMNB_NOEJDCJIDND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICFNOPIMNB_NOEJDCJIDND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICFNOPIMNB) == 0x28, "PICFNOPIMNB size mismatch");
static_assert(offsetof(PICFNOPIMNB, JDANNEMAPJK) == 0x10, "PICFNOPIMNB.JDANNEMAPJK offset mismatch");
static_assert(offsetof(PICFNOPIMNB, HLKLBKNLFFO) == 0x18, "PICFNOPIMNB.HLKLBKNLFFO offset mismatch");
static_assert(offsetof(PICFNOPIMNB, FDNAPGPNDFB) == 0x20, "PICFNOPIMNB.FDNAPGPNDFB offset mismatch");
UNITYSDK_DIAG_POP
