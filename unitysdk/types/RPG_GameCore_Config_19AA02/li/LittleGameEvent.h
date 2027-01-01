#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEventSourceType.h"

#define RPG_GAMECORE_LITTLEGAMEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CD4F0)
#define RPG_GAMECORE_LITTLEGAMEEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CD3A0)
#define RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1F8CD500)
#define RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1F8CD550)
#define RPG_GAMECORE_LITTLEGAMEEVENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1F8CD610)
#define RPG_GAMECORE_LITTLEGAMEEVENT_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1F8CD640)
#define RPG_GAMECORE_LITTLEGAMEEVENT_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1F8CD790)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x10u;
    static constexpr ::std::size_t kField_EntityID = 0x14u;
    static constexpr ::std::size_t kField_EventName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CD4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CD3A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1F8CD500u;
    static constexpr int kSlot_Equals = 8;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1F8CD550u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1F8CD610u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1F8CD640u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1F8CD790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameEvent_TypeDefinitionIndex = 19668u;
#pragma pack(push, 1)
class LittleGameEvent : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameEventSourceType SourceType; // 0x10
    ::System::UInt32 EntityID; // 0x14
    ::System::String* EventName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1F8CD500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::LittleGameEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::LittleGameEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1F8CD550u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1F8CD610u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::LittleGameEvent*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1F8CD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::LittleGameEvent* a1, ::RPG::GameCore::LittleGameEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameEvent*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::LittleGameEvent*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1F8CD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::LittleGameEvent* a1, ::RPG::GameCore::LittleGameEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEEVENT_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameEvent*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEEVENT_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameEvent) == 0x20, "LittleGameEvent size mismatch");
static_assert(offsetof(LittleGameEvent, SourceType) == 0x10, "LittleGameEvent.SourceType offset mismatch");
static_assert(offsetof(LittleGameEvent, EntityID) == 0x14, "LittleGameEvent.EntityID offset mismatch");
static_assert(offsetof(LittleGameEvent, EventName) == 0x18, "LittleGameEvent.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
