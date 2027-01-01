#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define PPNEEJLLFGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F9C40)
#define PPNEEJLLFGO_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xD4F9C50)
#define PPNEEJLLFGO_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD4F9CA0)
#define PPNEEJLLFGO_AEOAJANLCMF_OFFSET UNITYSDK_OFFSET(0xD4F9CF0)
#define PPNEEJLLFGO_BHBHABIGGDI_OFFSET UNITYSDK_OFFSET(0xD4F9D00)
#define PPNEEJLLFGO_JFCHEALPNIA_OFFSET UNITYSDK_OFFSET(0xD4F9D10)

namespace offsets {
struct PPNEEJLLFGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59040u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFCIBPBJFGC = 0x10u;
    static constexpr ::std::size_t kField_MLEPOBBCOKI = 0x18u;
    static constexpr ::std::size_t kField_GJHCMKBNING = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F9C40u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xD4F9C50u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xD4F9CA0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_AEOAJANLCMF = 0xD4F9CF0u;
    static constexpr ::std::uintptr_t kRva_BHBHABIGGDI = 0xD4F9D00u;
    static constexpr ::std::uintptr_t kRva_JFCHEALPNIA = 0xD4F9D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPNEEJLLFGO_TypeDefinitionIndex = 59040u;
#pragma pack(push, 1)
class PPNEEJLLFGO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JFCIBPBJFGC; // 0x10
    ::System::Boolean MLEPOBBCOKI; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::TeamType GJHCMKBNING; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xD4F9C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xD4F9CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AEOAJANLCMF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOAJANLCMF { static constexpr ::std::uintptr_t rva = 0xD4F9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOAJANLCMF"; using Fn = Fn_AEOAJANLCMF; };
    ::RPG::GameCore::GameEntity* AEOAJANLCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_AEOAJANLCMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_AEOAJANLCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHBHABIGGDI = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_BHBHABIGGDI { static constexpr ::std::uintptr_t rva = 0xD4F9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBHABIGGDI"; using Fn = Fn_BHBHABIGGDI; };
    ::RPG::GameCore::TeamType BHBHABIGGDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_BHBHABIGGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_BHBHABIGGDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFCHEALPNIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFCHEALPNIA { static constexpr ::std::uintptr_t rva = 0xD4F9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCHEALPNIA"; using Fn = Fn_JFCHEALPNIA; };
    ::System::Boolean JFCHEALPNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNEEJLLFGO_JFCHEALPNIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNEEJLLFGO_JFCHEALPNIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPNEEJLLFGO) == 0x20, "PPNEEJLLFGO size mismatch");
static_assert(offsetof(PPNEEJLLFGO, JFCIBPBJFGC) == 0x10, "PPNEEJLLFGO.JFCIBPBJFGC offset mismatch");
static_assert(offsetof(PPNEEJLLFGO, MLEPOBBCOKI) == 0x18, "PPNEEJLLFGO.MLEPOBBCOKI offset mismatch");
static_assert(offsetof(PPNEEJLLFGO, GJHCMKBNING) == 0x1C, "PPNEEJLLFGO.GJHCMKBNING offset mismatch");
UNITYSDK_DIAG_POP
