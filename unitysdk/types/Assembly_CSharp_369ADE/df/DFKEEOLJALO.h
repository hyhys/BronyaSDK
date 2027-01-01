#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define DFKEEOLJALO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D5C0)
#define DFKEEOLJALO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE1D4A0)
#define DFKEEOLJALO_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFE1D500)
#define DFKEEOLJALO_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFE1D550)
#define DFKEEOLJALO_AEOAJANLCMF_OFFSET UNITYSDK_OFFSET(0xFE1D5A0)
#define DFKEEOLJALO_DIHJGCDENCI_OFFSET UNITYSDK_OFFSET(0xFE1D5B0)

namespace offsets {
struct DFKEEOLJALO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59042u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOCCPIBBCNA = 0x18u;
    static constexpr ::std::size_t kField_JFCIBPBJFGC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D5C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE1D4A0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFE1D500u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFE1D550u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_AEOAJANLCMF = 0xFE1D5A0u;
    static constexpr ::std::uintptr_t kRva_DIHJGCDENCI = 0xFE1D5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKEEOLJALO_TypeDefinitionIndex = 59042u;
#pragma pack(push, 1)
class DFKEEOLJALO : public ::CMPGEAFHHDC {
public:
    ::CEBMNLPNKFL* IOCCPIBBCNA; // 0x18
    ::RPG::GameCore::GameEntity* JFCIBPBJFGC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::DFKEEOLJALO* (*)(void*, ::RPG::GameCore::GameEntity*, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE1D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::DFKEEOLJALO* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFKEEOLJALO* (*)(void*, ::RPG::GameCore::GameEntity*, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFE1D500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFE1D550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AEOAJANLCMF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOAJANLCMF { static constexpr ::std::uintptr_t rva = 0xFE1D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOAJANLCMF"; using Fn = Fn_AEOAJANLCMF; };
    ::RPG::GameCore::GameEntity* AEOAJANLCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_AEOAJANLCMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_AEOAJANLCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIHJGCDENCI = ::CEBMNLPNKFL* (*)(void*, const ::MethodInfo*);
    struct Hook_DIHJGCDENCI { static constexpr ::std::uintptr_t rva = 0xFE1D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHJGCDENCI"; using Fn = Fn_DIHJGCDENCI; };
    ::CEBMNLPNKFL* DIHJGCDENCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKEEOLJALO_DIHJGCDENCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEBMNLPNKFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKEEOLJALO_DIHJGCDENCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKEEOLJALO) == 0x28, "DFKEEOLJALO size mismatch");
static_assert(offsetof(DFKEEOLJALO, IOCCPIBBCNA) == 0x18, "DFKEEOLJALO.IOCCPIBBCNA offset mismatch");
static_assert(offsetof(DFKEEOLJALO, JFCIBPBJFGC) == 0x20, "DFKEEOLJALO.JFCIBPBJFGC offset mismatch");
UNITYSDK_DIAG_POP
