#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESHOWCAPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DE630)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xE2DE5D0)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xE2DE5E0)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_GET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xE2DE5F0)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_SET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xE2DE600)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SHOWTIME_OFFSET UNITYSDK_OFFSET(0xE2DE610)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SHOWTIME_OFFSET UNITYSDK_OFFSET(0xE2DE620)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_PARSESPEED_OFFSET UNITYSDK_OFFSET(0xE2DEC90)
#define RPG_CLIENT_FATESHOWCAPTIONDATA_PARSETEXTIDLISTFROMPARAM_OFFSET UNITYSDK_OFFSET(0xE2DE6D0)

namespace RPG::Client {
namespace offsets {
struct FateShowCaptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66743u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextIdList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Speed_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DE630u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xE2DE5D0u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xE2DE5E0u;
    static constexpr ::std::uintptr_t kRva_get_TextIdList = 0xE2DE5F0u;
    static constexpr ::std::uintptr_t kRva_set_TextIdList = 0xE2DE600u;
    static constexpr ::std::uintptr_t kRva_get_ShowTime = 0xE2DE610u;
    static constexpr ::std::uintptr_t kRva_set_ShowTime = 0xE2DE620u;
    static constexpr ::std::uintptr_t kRva_ParseSpeed = 0xE2DEC90u;
    static constexpr ::std::uintptr_t kRva_ParseTextIdListFromParam = 0xE2DE6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateShowCaptionData_TypeDefinitionIndex = 66743u;
#pragma pack(push, 1)
class FateShowCaptionData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TextID>* m_TextIdList_k_u_BackingField; // 0x10
    ::System::Single m_ShowTime_k_u_BackingField; // 0x18
    ::System::Single m_Speed_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xE2DE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xE2DE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextIdList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextIdList { static constexpr ::std::uintptr_t rva = 0xE2DE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextIdList"; using Fn = Fn_get_TextIdList; };
    ::Il2CppList<::RPG::Client::TextID>* get_TextIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_GET_TEXTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_GET_TEXTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextIdList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_set_TextIdList { static constexpr ::std::uintptr_t rva = 0xE2DE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextIdList"; using Fn = Fn_set_TextIdList; };
    ::System::Void set_TextIdList(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_SET_TEXTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_SET_TEXTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTime { static constexpr ::std::uintptr_t rva = 0xE2DE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTime"; using Fn = Fn_get_ShowTime; };
    ::System::Single get_ShowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SHOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_GET_SHOWTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShowTime { static constexpr ::std::uintptr_t rva = 0xE2DE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowTime"; using Fn = Fn_set_ShowTime; };
    ::System::Void set_ShowTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SHOWTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_SET_SHOWTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseSpeed = ::System::Single (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ParseSpeed { static constexpr ::std::uintptr_t rva = 0xE2DEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSpeed"; using Fn = Fn_ParseSpeed; };
    ::System::Single ParseSpeed(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_PARSESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_PARSESPEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTextIdListFromParam = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ParseTextIdListFromParam { static constexpr ::std::uintptr_t rva = 0xE2DE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTextIdListFromParam"; using Fn = Fn_ParseTextIdListFromParam; };
    ::Il2CppList<::RPG::Client::TextID>* ParseTextIdListFromParam(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESHOWCAPTIONDATA_PARSETEXTIDLISTFROMPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESHOWCAPTIONDATA_PARSETEXTIDLISTFROMPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateShowCaptionData) == 0x20, "FateShowCaptionData size mismatch");
static_assert(offsetof(FateShowCaptionData, m_TextIdList_k_u_BackingField) == 0x10, "FateShowCaptionData.m_TextIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateShowCaptionData, m_ShowTime_k_u_BackingField) == 0x18, "FateShowCaptionData.m_ShowTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FateShowCaptionData, m_Speed_k_u_BackingField) == 0x1C, "FateShowCaptionData.m_Speed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
