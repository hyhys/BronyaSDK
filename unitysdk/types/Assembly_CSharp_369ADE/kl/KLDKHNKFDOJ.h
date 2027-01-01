#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLDKHNKFDOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC43DA50)
#define KLDKHNKFDOJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC43D9F0)
#define KLDKHNKFDOJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC43DA00)
#define KLDKHNKFDOJ_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC43DA10)
#define KLDKHNKFDOJ_SET_ICON_OFFSET UNITYSDK_OFFSET(0xC43DA20)
#define KLDKHNKFDOJ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC43DA30)
#define KLDKHNKFDOJ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xC43DA40)

namespace offsets {
struct KLDKHNKFDOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC43DA50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC43D9F0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC43DA00u;
    static constexpr int kSlot_set_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xC43DA10u;
    static constexpr int kSlot_get_Icon = 6;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xC43DA20u;
    static constexpr int kSlot_set_Icon = 7;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xC43DA30u;
    static constexpr int kSlot_get_Count = 8;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xC43DA40u;
    static constexpr int kSlot_set_Count = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLDKHNKFDOJ_TypeDefinitionIndex = 76786u;
#pragma pack(push, 1)
class KLDKHNKFDOJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Count_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Icon_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC43DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC43D9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC43DA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Name(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Icon = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xC43DA10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::Il2CppObject* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Icon() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xC43DA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Icon(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Count = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xC43DA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::Il2CppObject* get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_GET_COUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xC43DA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLDKHNKFDOJ_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLDKHNKFDOJ_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Count(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLDKHNKFDOJ) == 0x28, "KLDKHNKFDOJ size mismatch");
static_assert(offsetof(KLDKHNKFDOJ, m_Name_k_u_BackingField) == 0x10, "KLDKHNKFDOJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KLDKHNKFDOJ, m_Count_k_u_BackingField) == 0x18, "KLDKHNKFDOJ.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(KLDKHNKFDOJ, m_Icon_k_u_BackingField) == 0x20, "KLDKHNKFDOJ.m_Icon_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
