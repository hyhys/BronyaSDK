#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE864F80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE864F90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE865040)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_CODE_OFFSET UNITYSDK_OFFSET(0xE8650C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE865110)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE865160)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_ISVALIDCONTENTID_OFFSET UNITYSDK_OFFSET(0xE8651F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TELEAREANAME_OFFSET UNITYSDK_OFFSET(0xE865290)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_AUTOPLAYCHANGEGPFAILTEXTMAPKEY_OFFSET UNITYSDK_OFFSET(0xE865300)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE865370)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80790u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE864F80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE864F90u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE865040u;
    static constexpr ::std::uintptr_t kRva_get_Code = 0xE8650C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE865110u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE865160u;
    static constexpr ::std::uintptr_t kRva_IsValidContentID = 0xE8651F0u;
    static constexpr ::std::uintptr_t kRva_get_TeleAreaName = 0xE865290u;
    static constexpr ::std::uintptr_t kRva_get_AutoPlayChangeGPFailTextmapKey = 0xE865300u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE865370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteData_TypeDefinitionIndex = 80790u;
#pragma pack(push, 1)
class FiveDimFluteData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimFluteConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE864F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE864F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(::RPG::GameCore::FiveDimFluteConfigRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE865040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* Create_2(::RPG::GameCore::FiveDimFluteConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(::RPG::GameCore::FiveDimFluteConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Code = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Code { static constexpr ::std::uintptr_t rva = 0xE8650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Code"; using Fn = Fn_get_Code; };
    ::System::String* get_Code(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_CODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_CODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE865110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE865160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValidContentID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsValidContentID { static constexpr ::std::uintptr_t rva = 0xE8651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidContentID"; using Fn = Fn_IsValidContentID; };
    ::System::Boolean IsValidContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_ISVALIDCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_ISVALIDCONTENTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeleAreaName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeleAreaName { static constexpr ::std::uintptr_t rva = 0xE865290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeleAreaName"; using Fn = Fn_get_TeleAreaName; };
    ::RPG::Client::TextID get_TeleAreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TELEAREANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TELEAREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoPlayChangeGPFailTextmapKey = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoPlayChangeGPFailTextmapKey { static constexpr ::std::uintptr_t rva = 0xE865300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoPlayChangeGPFailTextmapKey"; using Fn = Fn_get_AutoPlayChangeGPFailTextmapKey; };
    ::RPG::Client::TextID get_AutoPlayChangeGPFailTextmapKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_AUTOPLAYCHANGEGPFAILTEXTMAPKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_AUTOPLAYCHANGEGPFAILTEXTMAPKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::FiveDimFluteEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE865370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::FiveDimFluteEffectType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimFluteEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteData) == 0x18, "FiveDimFluteData size mismatch");
static_assert(offsetof(FiveDimFluteData, m_Row) == 0x10, "FiveDimFluteData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
