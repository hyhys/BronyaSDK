#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMKKDCDGCOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC189E00)
#define JMKKDCDGCOI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC189D10)
#define JMKKDCDGCOI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC189D20)
#define JMKKDCDGCOI_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC189D30)
#define JMKKDCDGCOI_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC189D40)
#define JMKKDCDGCOI_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC189D50)
#define JMKKDCDGCOI_SET_ICON_OFFSET UNITYSDK_OFFSET(0xC189D60)
#define JMKKDCDGCOI_GET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xC189D70)
#define JMKKDCDGCOI_SET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xC189D80)
#define JMKKDCDGCOI_GET_SHOWDIVIDER_OFFSET UNITYSDK_OFFSET(0xC189D90)
#define JMKKDCDGCOI_SET_SHOWDIVIDER_OFFSET UNITYSDK_OFFSET(0xC189DA0)
#define JMKKDCDGCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC189DB0)

namespace offsets {
struct JMKKDCDGCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86569u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowDivider_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsCurrent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC189E00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC189D10u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC189D20u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xC189D30u;
    static constexpr int kSlot_get_Description = 5;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xC189D40u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xC189D50u;
    static constexpr int kSlot_get_Icon = 6;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xC189D60u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrent = 0xC189D70u;
    static constexpr int kSlot_get_IsCurrent = 7;
    static constexpr ::std::uintptr_t kRva_set_IsCurrent = 0xC189D80u;
    static constexpr ::std::uintptr_t kRva_get_ShowDivider = 0xC189D90u;
    static constexpr int kSlot_get_ShowDivider = 8;
    static constexpr ::std::uintptr_t kRva_set_ShowDivider = 0xC189DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC189DB0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMKKDCDGCOI_TypeDefinitionIndex = 86569u;
#pragma pack(push, 1)
class JMKKDCDGCOI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Description_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ShowDivider_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsCurrent_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC189E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC189D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC189D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xC189D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Il2CppObject* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xC189D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xC189D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xC189D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurrent = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrent { static constexpr ::std::uintptr_t rva = 0xC189D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsCurrent"; using Fn = Fn_get_IsCurrent; };
    ::Il2CppObject* get_IsCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_GET_ISCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_GET_ISCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsCurrent() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsCurrent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsCurrent { static constexpr ::std::uintptr_t rva = 0xC189D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurrent"; using Fn = Fn_set_IsCurrent; };
    ::System::Void set_IsCurrent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_SET_ISCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_SET_ISCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowDivider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDivider { static constexpr ::std::uintptr_t rva = 0xC189D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ShowDivider"; using Fn = Fn_get_ShowDivider; };
    ::Il2CppObject* get_ShowDivider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_GET_SHOWDIVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_GET_SHOWDIVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShowDivider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ShowDivider = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowDivider { static constexpr ::std::uintptr_t rva = 0xC189DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDivider"; using Fn = Fn_set_ShowDivider; };
    ::System::Void set_ShowDivider(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_SET_SHOWDIVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_SET_SHOWDIVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC189DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKKDCDGCOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKKDCDGCOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMKKDCDGCOI) == 0x40, "JMKKDCDGCOI size mismatch");
static_assert(offsetof(JMKKDCDGCOI, m_Name_k_u_BackingField) == 0x10, "JMKKDCDGCOI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(JMKKDCDGCOI, m_Description_k_u_BackingField) == 0x18, "JMKKDCDGCOI.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(JMKKDCDGCOI, m_Icon_k_u_BackingField) == 0x20, "JMKKDCDGCOI.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(JMKKDCDGCOI, m_ShowDivider_k_u_BackingField) == 0x28, "JMKKDCDGCOI.m_ShowDivider_k_u_BackingField offset mismatch");
static_assert(offsetof(JMKKDCDGCOI, m_IsCurrent_k_u_BackingField) == 0x30, "JMKKDCDGCOI.m_IsCurrent_k_u_BackingField offset mismatch");
static_assert(offsetof(JMKKDCDGCOI, GFAMGLFOMGI) == 0x38, "JMKKDCDGCOI.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
