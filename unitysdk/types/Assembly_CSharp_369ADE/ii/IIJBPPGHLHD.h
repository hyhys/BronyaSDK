#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fe/FeverStyle.h"

#define IIJBPPGHLHD_CTOR_OFFSET UNITYSDK_OFFSET(0x10EA0)
#define IIJBPPGHLHD_GET_CHARGETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xEC20)
#define IIJBPPGHLHD_SET_CHARGETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xB540)
#define IIJBPPGHLHD_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1D10)
#define IIJBPPGHLHD_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define IIJBPPGHLHD_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define IIJBPPGHLHD_SET_STYLE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define IIJBPPGHLHD_GET_AUTOCOOKSTEPINTERVAL_OFFSET UNITYSDK_OFFSET(0x1C80)
#define IIJBPPGHLHD_SET_AUTOCOOKSTEPINTERVAL_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define IIJBPPGHLHD_GET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET UNITYSDK_OFFSET(0xEE70)
#define IIJBPPGHLHD_SET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET UNITYSDK_OFFSET(0x10EF0)
#define IIJBPPGHLHD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x10F00)
#define IIJBPPGHLHD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x10F10)
#define IIJBPPGHLHD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBDBE880)
#define IIJBPPGHLHD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBDBE8C0)
#define IIJBPPGHLHD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x10F30)
#define IIJBPPGHLHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x10F40)
#define IIJBPPGHLHD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x10FB0)
#define IIJBPPGHLHD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10FE0)

namespace offsets {
struct IIJBPPGHLHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81548u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChargeThreshold_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Style_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_AutoCookStepInterval_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_AutoCookSameDeviceInterval_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10EA0u;
    static constexpr ::std::uintptr_t kRva_get_ChargeThreshold = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_ChargeThreshold = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_Style = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_Style = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_AutoCookStepInterval = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_AutoCookStepInterval = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_AutoCookSameDeviceInterval = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_set_AutoCookSameDeviceInterval = 0x10EF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x10F00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x10F10u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBDBE880u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBDBE8C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x10F30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x10F40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x10FB0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIJBPPGHLHD_TypeDefinitionIndex = 81548u;
#pragma pack(push, 1)
struct IIJBPPGHLHD {
    ::System::Int32 m_ChargeThreshold_k_u_BackingField; // 0x0
    ::System::Single m_Duration_k_u_BackingField; // 0x4
    ::RPG::Client::LittleGame::ComicDessert::FeverStyle m_Style_k_u_BackingField; // 0x8
    ::System::Single m_AutoCookStepInterval_k_u_BackingField; // 0xC
    ::System::Single m_AutoCookSameDeviceInterval_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::RPG::Client::LittleGame::ComicDessert::FeverStyle a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ChargeThreshold = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargeThreshold { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargeThreshold"; using Fn = Fn_get_ChargeThreshold; };
    ::System::Int32 get_ChargeThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GET_CHARGETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GET_CHARGETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChargeThreshold = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChargeThreshold { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChargeThreshold"; using Fn = Fn_set_ChargeThreshold; };
    ::System::Void set_ChargeThreshold(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_SET_CHARGETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_SET_CHARGETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Style = ::RPG::Client::LittleGame::ComicDessert::FeverStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_Style { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Style"; using Fn = Fn_get_Style; };
    ::RPG::Client::LittleGame::ComicDessert::FeverStyle get_Style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GET_STYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::FeverStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Style = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, const ::MethodInfo*);
    struct Hook_set_Style { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Style"; using Fn = Fn_set_Style; };
    ::System::Void set_Style(::RPG::Client::LittleGame::ComicDessert::FeverStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_SET_STYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_SET_STYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoCookStepInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoCookStepInterval { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoCookStepInterval"; using Fn = Fn_get_AutoCookStepInterval; };
    ::System::Single get_AutoCookStepInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GET_AUTOCOOKSTEPINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GET_AUTOCOOKSTEPINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoCookStepInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoCookStepInterval { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoCookStepInterval"; using Fn = Fn_set_AutoCookStepInterval; };
    ::System::Void set_AutoCookStepInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_SET_AUTOCOOKSTEPINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_SET_AUTOCOOKSTEPINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoCookSameDeviceInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoCookSameDeviceInterval { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoCookSameDeviceInterval"; using Fn = Fn_get_AutoCookSameDeviceInterval; };
    ::System::Single get_AutoCookSameDeviceInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoCookSameDeviceInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoCookSameDeviceInterval { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoCookSameDeviceInterval"; using Fn = Fn_set_AutoCookSameDeviceInterval; };
    ::System::Void set_AutoCookSameDeviceInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_SET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_SET_AUTOCOOKSAMEDEVICEINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x10F00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x10F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IIJBPPGHLHD, ::IIJBPPGHLHD, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBDBE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IIJBPPGHLHD a1, ::IIJBPPGHLHD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IIJBPPGHLHD, ::IIJBPPGHLHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IIJBPPGHLHD, ::IIJBPPGHLHD, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBDBE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IIJBPPGHLHD a1, ::IIJBPPGHLHD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IIJBPPGHLHD, ::IIJBPPGHLHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x10F30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x10F40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IIJBPPGHLHD, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x10FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IIJBPPGHLHD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIJBPPGHLHD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IIJBPPGHLHD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Int32*, ::System::Single*, ::RPG::Client::LittleGame::ComicDessert::FeverStyle*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Int32* a1, ::System::Single* a2, ::RPG::Client::LittleGame::ComicDessert::FeverStyle* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJBPPGHLHD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Single*, ::RPG::Client::LittleGame::ComicDessert::FeverStyle*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJBPPGHLHD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIJBPPGHLHD) == 0x14, "IIJBPPGHLHD size mismatch");
static_assert(offsetof(IIJBPPGHLHD, m_ChargeThreshold_k_u_BackingField) == 0x0, "IIJBPPGHLHD.m_ChargeThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(IIJBPPGHLHD, m_Duration_k_u_BackingField) == 0x4, "IIJBPPGHLHD.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(IIJBPPGHLHD, m_Style_k_u_BackingField) == 0x8, "IIJBPPGHLHD.m_Style_k_u_BackingField offset mismatch");
static_assert(offsetof(IIJBPPGHLHD, m_AutoCookStepInterval_k_u_BackingField) == 0xC, "IIJBPPGHLHD.m_AutoCookStepInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(IIJBPPGHLHD, m_AutoCookSameDeviceInterval_k_u_BackingField) == 0x10, "IIJBPPGHLHD.m_AutoCookSameDeviceInterval_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
