#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDMAOFKFDEE.h"

#define IKBNMAJKNGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE25AE0)
#define IKBNMAJKNGG_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0xBE25B00)
#define IKBNMAJKNGG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B10)
#define IKBNMAJKNGG_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B20)
#define IKBNMAJKNGG_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xBE25B30)
#define IKBNMAJKNGG_GET_ASSIGNEDDICEVALUE_OFFSET UNITYSDK_OFFSET(0xBE25B40)
#define IKBNMAJKNGG_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0xBE25B50)
#define IKBNMAJKNGG_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0xBE25B60)
#define IKBNMAJKNGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE25BB0)

namespace offsets {
struct IKBNMAJKNGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoardRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CharacterRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DiceRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AssignedDiceValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE25AE0u;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0xBE25B00u;
    static constexpr int kSlot_IMGJKLCIGEL = 4;
    static constexpr ::std::uintptr_t kRva_get_CharacterRuntimeID = 0xBE25B10u;
    static constexpr ::std::uintptr_t kRva_get_BoardRuntimeID = 0xBE25B20u;
    static constexpr ::std::uintptr_t kRva_get_DiceRuntimeID = 0xBE25B30u;
    static constexpr ::std::uintptr_t kRva_get_AssignedDiceValue = 0xBE25B40u;
    static constexpr ::std::uintptr_t kRva_BCIPJOLBAPB = 0xBE25B50u;
    static constexpr int kSlot_BCIPJOLBAPB = 5;
    static constexpr ::std::uintptr_t kRva_LIIPIBNJLFC = 0xBE25B60u;
    static constexpr int kSlot_LIIPIBNJLFC = 7;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBE25BB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKBNMAJKNGG_TypeDefinitionIndex = 81110u;
#pragma pack(push, 1)
class IKBNMAJKNGG : public ::CDMAOFKFDEE {
public:
    ::System::Int32 m_BoardRuntimeID_k_u_BackingField; // 0x10
    ::System::Int32 m_CharacterRuntimeID_k_u_BackingField; // 0x14
    ::System::Int32 m_DiceRuntimeID_k_u_BackingField; // 0x18
    ::System::Int32 m_AssignedDiceValue_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE25AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMGJKLCIGEL = ::MKJAGOGKIGA (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0xBE25B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::MKJAGOGKIGA IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MKJAGOGKIGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKJAGOGKIGA CallVirtual_IMGJKLCIGEL() {
        return ::unitysdk::invoke_virtual<::MKJAGOGKIGA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CharacterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterRuntimeID { static constexpr ::std::uintptr_t rva = 0xBE25B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterRuntimeID"; using Fn = Fn_get_CharacterRuntimeID; };
    ::System::Int32 get_CharacterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_GET_CHARACTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_GET_CHARACTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardRuntimeID { static constexpr ::std::uintptr_t rva = 0xBE25B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardRuntimeID"; using Fn = Fn_get_BoardRuntimeID; };
    ::System::Int32 get_BoardRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_GET_BOARDRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_GET_BOARDRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRuntimeID { static constexpr ::std::uintptr_t rva = 0xBE25B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRuntimeID"; using Fn = Fn_get_DiceRuntimeID; };
    ::System::Int32 get_DiceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_GET_DICERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_GET_DICERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssignedDiceValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssignedDiceValue { static constexpr ::std::uintptr_t rva = 0xBE25B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssignedDiceValue"; using Fn = Fn_get_AssignedDiceValue; };
    ::System::Int32 get_AssignedDiceValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_GET_ASSIGNEDDICEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_GET_ASSIGNEDDICEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCIPJOLBAPB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCIPJOLBAPB { static constexpr ::std::uintptr_t rva = 0xBE25B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCIPJOLBAPB"; using Fn = Fn_BCIPJOLBAPB; };
    ::System::Int32 BCIPJOLBAPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_BCIPJOLBAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_BCIPJOLBAPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BCIPJOLBAPB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LIIPIBNJLFC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LIIPIBNJLFC { static constexpr ::std::uintptr_t rva = 0xBE25B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LIIPIBNJLFC"; using Fn = Fn_LIIPIBNJLFC; };
    ::Il2CppObject* LIIPIBNJLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_LIIPIBNJLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_LIIPIBNJLFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LIIPIBNJLFC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBE25BB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKBNMAJKNGG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKBNMAJKNGG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKBNMAJKNGG) == 0x20, "IKBNMAJKNGG size mismatch");
static_assert(offsetof(IKBNMAJKNGG, m_BoardRuntimeID_k_u_BackingField) == 0x10, "IKBNMAJKNGG.m_BoardRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(IKBNMAJKNGG, m_CharacterRuntimeID_k_u_BackingField) == 0x14, "IKBNMAJKNGG.m_CharacterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(IKBNMAJKNGG, m_DiceRuntimeID_k_u_BackingField) == 0x18, "IKBNMAJKNGG.m_DiceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(IKBNMAJKNGG, m_AssignedDiceValue_k_u_BackingField) == 0x1C, "IKBNMAJKNGG.m_AssignedDiceValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
