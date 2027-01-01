#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define GEHAPKHIMNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1745E660)
#define GEHAPKHIMNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1745E3E0)
#define GEHAPKHIMNE_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x1745E4C0)
#define GEHAPKHIMNE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1745E5C0)
#define GEHAPKHIMNE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x1745E610)

namespace offsets {
struct GEHAPKHIMNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58952u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEAGEFBHKDH = 0x18u;
    static constexpr ::std::size_t kField_MAOOGNLNKIB = 0x20u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745E660u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1745E3E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x1745E4C0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x1745E5C0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x1745E610u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEHAPKHIMNE_TypeDefinitionIndex = 58952u;
#pragma pack(push, 1)
class GEHAPKHIMNE : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::BaseModifierInstance* CEAGEFBHKDH; // 0x18
    ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* MAOOGNLNKIB; // 0x20
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHAPKHIMNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHAPKHIMNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::GEHAPKHIMNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1745E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::GEHAPKHIMNE* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* a2, ::RPG::GameCore::BaseModifierInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHAPKHIMNE_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEHAPKHIMNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHAPKHIMNE_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::GEHAPKHIMNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x1745E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::GEHAPKHIMNE* KPJGDHLENIP_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData* a2, ::RPG::GameCore::BaseModifierInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHAPKHIMNE_KPJGDHLENIP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEHAPKHIMNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, ::RPG::GameCore::BaseModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHAPKHIMNE_KPJGDHLENIP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x1745E5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHAPKHIMNE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHAPKHIMNE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x1745E610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHAPKHIMNE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHAPKHIMNE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEHAPKHIMNE) == 0x30, "GEHAPKHIMNE size mismatch");
static_assert(offsetof(GEHAPKHIMNE, CEAGEFBHKDH) == 0x18, "GEHAPKHIMNE.CEAGEFBHKDH offset mismatch");
static_assert(offsetof(GEHAPKHIMNE, MAOOGNLNKIB) == 0x20, "GEHAPKHIMNE.MAOOGNLNKIB offset mismatch");
static_assert(offsetof(GEHAPKHIMNE, MCLLALGABAB) == 0x28, "GEHAPKHIMNE.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
