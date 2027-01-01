#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEOFOGDINH_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4F90)
#define EIEOFOGDINH_GET_CHIPCONFIG_OFFSET UNITYSDK_OFFSET(0x16EB4EB0)
#define EIEOFOGDINH_SET_CHIPCONFIG_OFFSET UNITYSDK_OFFSET(0x16EB4EC0)
#define EIEOFOGDINH_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x16EB4ED0)
#define EIEOFOGDINH_SET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x16EB4EE0)
#define EIEOFOGDINH_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x16EB4EF0)
#define EIEOFOGDINH_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x16EB4F00)
#define EIEOFOGDINH_NFINIHKKLPK_OFFSET UNITYSDK_OFFSET(0x16EB4F10)

namespace offsets {
struct EIEOFOGDINH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChipConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttributeType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4F90u;
    static constexpr ::std::uintptr_t kRva_get_ChipConfig = 0x16EB4EB0u;
    static constexpr int kSlot_get_ChipConfig = 4;
    static constexpr ::std::uintptr_t kRva_set_ChipConfig = 0x16EB4EC0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0x16EB4ED0u;
    static constexpr int kSlot_get_AttributeType = 5;
    static constexpr ::std::uintptr_t kRva_set_AttributeType = 0x16EB4EE0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x16EB4EF0u;
    static constexpr int kSlot_get_Count = 6;
    static constexpr ::std::uintptr_t kRva_set_Count = 0x16EB4F00u;
    static constexpr ::std::uintptr_t kRva_NFINIHKKLPK = 0x16EB4F10u;
    static constexpr int kSlot_NFINIHKKLPK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEOFOGDINH_TypeDefinitionIndex = 84404u;
#pragma pack(push, 1)
class EIEOFOGDINH : public ::Il2CppObject {
public:
    using LOMOLOPHJOP = ::EIEOFOGDINH__LOMOLOPHJOP;
    ::PIIOAKOEACN* m_ChipConfig_k_u_BackingField; // 0x10
    ::System::UInt32 m_Count_k_u_BackingField; // 0x18
    ::std::uint8_t m_AttributeType_k_u_BackingField[0x8]; // 0x1C (opaque: System.Nullable<RPG.Client.MechCraft.MechCraftAttributeType>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipConfig = ::PIIOAKOEACN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipConfig { static constexpr ::std::uintptr_t rva = 0x16EB4EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChipConfig"; using Fn = Fn_get_ChipConfig; };
    ::PIIOAKOEACN* get_ChipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_GET_CHIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIIOAKOEACN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_GET_CHIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIIOAKOEACN* CallVirtual_get_ChipConfig() {
        return ::unitysdk::invoke_virtual<::PIIOAKOEACN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ChipConfig = ::System::Void (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_set_ChipConfig { static constexpr ::std::uintptr_t rva = 0x16EB4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipConfig"; using Fn = Fn_set_ChipConfig; };
    ::System::Void set_ChipConfig(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_SET_CHIPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_SET_CHIPCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0x16EB4ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::Il2CppObject* get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AttributeType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AttributeType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AttributeType { static constexpr ::std::uintptr_t rva = 0x16EB4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeType"; using Fn = Fn_set_AttributeType; };
    ::System::Void set_AttributeType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_SET_ATTRIBUTETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_SET_ATTRIBUTETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x16EB4EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0x16EB4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFINIHKKLPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFINIHKKLPK { static constexpr ::std::uintptr_t rva = 0x16EB4F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NFINIHKKLPK"; using Fn = Fn_NFINIHKKLPK; };
    ::System::Int32 NFINIHKKLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_NFINIHKKLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_NFINIHKKLPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NFINIHKKLPK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEOFOGDINH) == 0x28, "EIEOFOGDINH size mismatch");
static_assert(offsetof(EIEOFOGDINH, m_ChipConfig_k_u_BackingField) == 0x10, "EIEOFOGDINH.m_ChipConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EIEOFOGDINH, m_Count_k_u_BackingField) == 0x18, "EIEOFOGDINH.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(EIEOFOGDINH, m_AttributeType_k_u_BackingField) == 0x1C, "EIEOFOGDINH.m_AttributeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
