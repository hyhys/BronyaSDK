#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4661A0)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF465ED0)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF465F20)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF465F70)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF465FD0)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xF466020)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF466060)
#define RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xF466120)

namespace RPG::Client {
namespace offsets {
struct RogueTournRoomAttributeUnderlineParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71020u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Attribute = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4661A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF465ED0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF465F20u;
    static constexpr int kSlot_get_IconPath = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF465F70u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF465FD0u;
    static constexpr int kSlot_get_Desc = 7;
    static constexpr ::std::uintptr_t kRva_get_Attribute = 0xF466020u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF466060u;
    static constexpr int kSlot_Equals = 8;
    static constexpr ::std::uintptr_t kRva_Create = 0xF466120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRoomAttributeUnderlineParam_TypeDefinitionIndex = 71020u;
#pragma pack(push, 1)
class RogueTournRoomAttributeUnderlineParam : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaRoomAttributeData* m_Attribute; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4661A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::RogueTournUnderlineParamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF465ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::RogueTournUnderlineParamType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournUnderlineParamType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournUnderlineParamType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF465F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF465F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF465FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Attribute = ::RPG::Client::IRogueTournPersonaRoomAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attribute { static constexpr ::std::uintptr_t rva = 0xF466020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attribute"; using Fn = Fn_get_Attribute; };
    ::RPG::Client::IRogueTournPersonaRoomAttribute* get_Attribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_GET_ATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournUnderlineParam*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF466060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::IRogueTournUnderlineParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournUnderlineParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::IRogueTournUnderlineParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Create = ::RPG::Client::RogueTournRoomAttributeUnderlineParam* (*)(::RPG::Client::RogueTournPersonaRoomAttributeData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF466120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournRoomAttributeUnderlineParam* Create(::RPG::Client::RogueTournPersonaRoomAttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRoomAttributeUnderlineParam* (*)(::RPG::Client::RogueTournPersonaRoomAttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNROOMATTRIBUTEUNDERLINEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRoomAttributeUnderlineParam) == 0x18, "RogueTournRoomAttributeUnderlineParam size mismatch");
static_assert(offsetof(RogueTournRoomAttributeUnderlineParam, m_Attribute) == 0x10, "RogueTournRoomAttributeUnderlineParam.m_Attribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
