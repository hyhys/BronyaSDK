#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define LIMAAJAJPKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D4430)
#define LIMAAJAJPKJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC6D42B0)
#define LIMAAJAJPKJ_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC6D4390)
#define LIMAAJAJPKJ_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC6D43E0)

namespace offsets {
struct LIMAAJAJPKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58951u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAOOGNLNKIB = 0x18u;
    static constexpr ::std::size_t kField_CEAGEFBHKDH = 0x20u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D4430u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC6D42B0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC6D4390u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC6D43E0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIMAAJAJPKJ_TypeDefinitionIndex = 58951u;
#pragma pack(push, 1)
class LIMAAJAJPKJ : public ::CMPGEAFHHDC {
public:
    ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* MAOOGNLNKIB; // 0x18
    ::RPG::GameCore::BaseModifierInstance* CEAGEFBHKDH; // 0x20
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMAAJAJPKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMAAJAJPKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::LIMAAJAJPKJ* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC6D42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::LIMAAJAJPKJ* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* a2, ::RPG::GameCore::BaseModifierInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMAAJAJPKJ_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIMAAJAJPKJ* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMAAJAJPKJ_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC6D4390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMAAJAJPKJ_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMAAJAJPKJ_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC6D43E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIMAAJAJPKJ_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIMAAJAJPKJ_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIMAAJAJPKJ) == 0x30, "LIMAAJAJPKJ size mismatch");
static_assert(offsetof(LIMAAJAJPKJ, MAOOGNLNKIB) == 0x18, "LIMAAJAJPKJ.MAOOGNLNKIB offset mismatch");
static_assert(offsetof(LIMAAJAJPKJ, CEAGEFBHKDH) == 0x20, "LIMAAJAJPKJ.CEAGEFBHKDH offset mismatch");
static_assert(offsetof(LIMAAJAJPKJ, MCLLALGABAB) == 0x28, "LIMAAJAJPKJ.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
