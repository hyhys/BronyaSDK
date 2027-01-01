#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB7C50)
#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB9B410)
#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_CATDATA_OFFSET UNITYSDK_OFFSET(0xDBB7D00)
#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_CATDATA_OFFSET UNITYSDK_OFFSET(0xDBB7D10)
#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_TEXTSTR_OFFSET UNITYSDK_OFFSET(0xDBB7D20)
#define RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_TEXTSTR_OFFSET UNITYSDK_OFFSET(0xDBB7D30)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHUDTopToastMsgData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextStr_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CatData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB7C50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB9B410u;
    static constexpr ::std::uintptr_t kRva_get_CatData = 0xDBB7D00u;
    static constexpr ::std::uintptr_t kRva_set_CatData = 0xDBB7D10u;
    static constexpr ::std::uintptr_t kRva_get_TextStr = 0xDBB7D20u;
    static constexpr ::std::uintptr_t kRva_set_TextStr = 0xDBB7D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDTopToastMsgData_TypeDefinitionIndex = 65682u;
#pragma pack(push, 1)
class CakeRaceHUDTopToastMsgData : public ::Il2CppObject {
public:
    ::System::String* m_TextStr_k_u_BackingField; // 0x10
    ::RPG::Client::CakeRaceCatDataItem* m_CatData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHUDTopToastMsgData* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB9B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHUDTopToastMsgData* Create(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHUDTopToastMsgData* (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_CatData = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatData { static constexpr ::std::uintptr_t rva = 0xDBB7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatData"; using Fn = Fn_get_CatData; };
    ::RPG::Client::CakeRaceCatDataItem* get_CatData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_CATDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_CATDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*);
    struct Hook_set_CatData { static constexpr ::std::uintptr_t rva = 0xDBB7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatData"; using Fn = Fn_set_CatData; };
    ::System::Void set_CatData(::RPG::Client::CakeRaceCatDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_CATDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_CATDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextStr { static constexpr ::std::uintptr_t rva = 0xDBB7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextStr"; using Fn = Fn_get_TextStr; };
    ::System::String* get_TextStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_TEXTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_GET_TEXTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextStr { static constexpr ::std::uintptr_t rva = 0xDBB7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextStr"; using Fn = Fn_set_TextStr; };
    ::System::Void set_TextStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_TEXTSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDTOPTOASTMSGDATA_SET_TEXTSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDTopToastMsgData) == 0x20, "CakeRaceHUDTopToastMsgData size mismatch");
static_assert(offsetof(CakeRaceHUDTopToastMsgData, m_TextStr_k_u_BackingField) == 0x10, "CakeRaceHUDTopToastMsgData.m_TextStr_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceHUDTopToastMsgData, m_CatData_k_u_BackingField) == 0x18, "CakeRaceHUDTopToastMsgData.m_CatData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
