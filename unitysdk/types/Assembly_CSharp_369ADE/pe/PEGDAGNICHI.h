#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STSpecialEventType.h"

#define PEGDAGNICHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD1956B0)
#define PEGDAGNICHI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD195530)
#define PEGDAGNICHI_CLEAR_OFFSET UNITYSDK_OFFSET(0xD1955A0)
#define PEGDAGNICHI_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xD195610)
#define PEGDAGNICHI_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD195660)

namespace offsets {
struct PEGDAGNICHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58981u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_GIHMOMMHCKC = 0x20u;
    static constexpr ::std::size_t kField_LHNFFCMKLCE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1956B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD195530u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD1955A0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xD195610u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xD195660u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEGDAGNICHI_TypeDefinitionIndex = 58981u;
#pragma pack(push, 1)
class PEGDAGNICHI : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::RPG::GameCore::GameEntity* GIHMOMMHCKC; // 0x20
    ::RPG::GameCore::STSpecialEventType LHNFFCMKLCE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1956B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGDAGNICHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGDAGNICHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::PEGDAGNICHI* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::STSpecialEventType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD195530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::PEGDAGNICHI* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::STSpecialEventType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGDAGNICHI_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEGDAGNICHI* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::STSpecialEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGDAGNICHI_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD1955A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGDAGNICHI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGDAGNICHI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xD195610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGDAGNICHI_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGDAGNICHI_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xD195660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGDAGNICHI_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGDAGNICHI_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEGDAGNICHI) == 0x30, "PEGDAGNICHI size mismatch");
static_assert(offsetof(PEGDAGNICHI, MFIEDDGBIPH) == 0x18, "PEGDAGNICHI.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(PEGDAGNICHI, GIHMOMMHCKC) == 0x20, "PEGDAGNICHI.GIHMOMMHCKC offset mismatch");
static_assert(offsetof(PEGDAGNICHI, LHNFFCMKLCE) == 0x28, "PEGDAGNICHI.LHNFFCMKLCE offset mismatch");
UNITYSDK_DIAG_POP
