#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define HFJKPCKJGEA_CTOR_OFFSET UNITYSDK_OFFSET(0x17742BE0)
#define HFJKPCKJGEA_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0x17742CD0)
#define HFJKPCKJGEA_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0x17742D60)
#define HFJKPCKJGEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17742E10)
#define HFJKPCKJGEA_GET_OFFERINGTYPE_OFFSET UNITYSDK_OFFSET(0x17742EF0)
#define HFJKPCKJGEA_SET_OFFERINGTYPE_OFFSET UNITYSDK_OFFSET(0x17742F00)
#define HFJKPCKJGEA_GET_OFFERINGLEVEL_OFFSET UNITYSDK_OFFSET(0x17742F10)
#define HFJKPCKJGEA_SET_OFFERINGLEVEL_OFFSET UNITYSDK_OFFSET(0x17742F20)

namespace offsets {
struct HFJKPCKJGEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferingType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OfferingLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17742BE0u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0x17742CD0u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0x17742D60u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17742E10u;
    static constexpr int kSlot_ToString = 8;
    static constexpr ::std::uintptr_t kRva_get_OfferingType = 0x17742EF0u;
    static constexpr ::std::uintptr_t kRva_set_OfferingType = 0x17742F00u;
    static constexpr ::std::uintptr_t kRva_get_OfferingLevel = 0x17742F10u;
    static constexpr ::std::uintptr_t kRva_set_OfferingLevel = 0x17742F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFJKPCKJGEA_TypeDefinitionIndex = 62306u;
#pragma pack(push, 1)
class HFJKPCKJGEA : public ::RPG::Client::SyncCheckItemBase {
public:
    ::System::UInt32 m_OfferingType_k_u_BackingField; // 0x10
    ::System::UInt32 m_OfferingLevel_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17742BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0x17742CD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0x17742D60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17742E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_OfferingType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingType { static constexpr ::std::uintptr_t rva = 0x17742EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingType"; using Fn = Fn_get_OfferingType; };
    ::System::UInt32 get_OfferingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_GET_OFFERINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_GET_OFFERINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferingType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OfferingType { static constexpr ::std::uintptr_t rva = 0x17742F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferingType"; using Fn = Fn_set_OfferingType; };
    ::System::Void set_OfferingType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_SET_OFFERINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_SET_OFFERINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferingLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingLevel { static constexpr ::std::uintptr_t rva = 0x17742F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingLevel"; using Fn = Fn_get_OfferingLevel; };
    ::System::UInt32 get_OfferingLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_GET_OFFERINGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_GET_OFFERINGLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferingLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OfferingLevel { static constexpr ::std::uintptr_t rva = 0x17742F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferingLevel"; using Fn = Fn_set_OfferingLevel; };
    ::System::Void set_OfferingLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFJKPCKJGEA_SET_OFFERINGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFJKPCKJGEA_SET_OFFERINGLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFJKPCKJGEA) == 0x18, "HFJKPCKJGEA size mismatch");
static_assert(offsetof(HFJKPCKJGEA, m_OfferingType_k_u_BackingField) == 0x10, "HFJKPCKJGEA.m_OfferingType_k_u_BackingField offset mismatch");
static_assert(offsetof(HFJKPCKJGEA, m_OfferingLevel_k_u_BackingField) == 0x14, "HFJKPCKJGEA.m_OfferingLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
