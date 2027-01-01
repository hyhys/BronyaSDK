#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF443EF0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF453AF0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF453CF0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_ATTRIBUTESETEQUALS_OFFSET UNITYSDK_OFFSET(0xF453D60)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_COMPOSITIONTYPE_OFFSET UNITYSDK_OFFSET(0xF453C70)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF453CB0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xF4544A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Attributes = 0x10u;
    static constexpr ::std::size_t kField_m_CompositionType = 0x18u;
    static constexpr ::std::size_t kField_m_Attributes_ReadOnly = 0x20u;
    static constexpr ::std::size_t kField_m_Level = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF443EF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF453AF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF453CF0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_AttributeSetEquals = 0xF453D60u;
    static constexpr ::std::uintptr_t kRva_get_CompositionType = 0xF453C70u;
    static constexpr int kSlot_get_CompositionType = 5;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF453CB0u;
    static constexpr int kSlot_get_Level = 6;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xF4544A0u;
    static constexpr int kSlot_get_Attributes = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardDataBase_TypeDefinitionIndex = 70885u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardDataBase : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueTournPersonaRoomAttributeData*>* m_Attributes; // 0x10
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* m_CompositionType; // 0x18
    ::Il2CppObject* m_Attributes_ReadOnly; // 0x20
    ::System::UInt32 m_Level; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF443EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF453AF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF453CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AttributeSetEquals = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardDataBase*, const ::MethodInfo*);
    struct Hook_AttributeSetEquals { static constexpr ::std::uintptr_t rva = 0xF453D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttributeSetEquals"; using Fn = Fn_AttributeSetEquals; };
    ::System::Boolean AttributeSetEquals(::RPG::Client::RogueTournPersonaRoomCardDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_ATTRIBUTESETEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_ATTRIBUTESETEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompositionType = ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompositionType { static constexpr ::std::uintptr_t rva = 0xF453C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CompositionType"; using Fn = Fn_get_CompositionType; };
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* get_CompositionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_COMPOSITIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCompositionTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_COMPOSITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaRoomCompositionTypeData* CallVirtual_get_CompositionType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaRoomCompositionTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF453CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xF4544A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDATABASE_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardDataBase) == 0x30, "RogueTournPersonaRoomCardDataBase size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDataBase, m_Attributes) == 0x10, "RogueTournPersonaRoomCardDataBase.m_Attributes offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDataBase, m_CompositionType) == 0x18, "RogueTournPersonaRoomCardDataBase.m_CompositionType offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDataBase, m_Attributes_ReadOnly) == 0x20, "RogueTournPersonaRoomCardDataBase.m_Attributes_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDataBase, m_Level) == 0x28, "RogueTournPersonaRoomCardDataBase.m_Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
