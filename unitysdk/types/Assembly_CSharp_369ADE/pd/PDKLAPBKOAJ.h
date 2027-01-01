#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDKLAPBKOAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD16FD40)
#define PDKLAPBKOAJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD16FBB0)
#define PDKLAPBKOAJ_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xD16FBC0)
#define PDKLAPBKOAJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD16FBD0)
#define PDKLAPBKOAJ_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0xD16FBE0)
#define PDKLAPBKOAJ_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD16FBF0)
#define PDKLAPBKOAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD16FC00)

namespace offsets {
struct PDKLAPBKOAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76805u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsOnline_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16FD40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD16FBB0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xD16FBC0u;
    static constexpr int kSlot_get_Avatar = 5;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD16FBD0u;
    static constexpr int kSlot_get_Level = 6;
    static constexpr ::std::uintptr_t kRva_get_IsOnline = 0xD16FBE0u;
    static constexpr int kSlot_get_IsOnline = 7;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xD16FBF0u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD16FC00u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDKLAPBKOAJ_TypeDefinitionIndex = 76805u;
#pragma pack(push, 1)
class PDKLAPBKOAJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Level_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Avatar_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsOnline_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD16FBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Avatar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xD16FBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::Il2CppObject* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Avatar() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Level = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD16FBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::Il2CppObject* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsOnline = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnline { static constexpr ::std::uintptr_t rva = 0xD16FBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsOnline"; using Fn = Fn_get_IsOnline; };
    ::Il2CppObject* get_IsOnline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_GET_ISONLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_GET_ISONLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsOnline() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xD16FBF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD16FC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKLAPBKOAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKLAPBKOAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDKLAPBKOAJ) == 0x40, "PDKLAPBKOAJ size mismatch");
static_assert(offsetof(PDKLAPBKOAJ, m_IsSelected_k_u_BackingField) == 0x10, "PDKLAPBKOAJ.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(PDKLAPBKOAJ, m_Level_k_u_BackingField) == 0x18, "PDKLAPBKOAJ.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PDKLAPBKOAJ, m_Avatar_k_u_BackingField) == 0x20, "PDKLAPBKOAJ.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(PDKLAPBKOAJ, m_Name_k_u_BackingField) == 0x28, "PDKLAPBKOAJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PDKLAPBKOAJ, m_IsOnline_k_u_BackingField) == 0x30, "PDKLAPBKOAJ.m_IsOnline_k_u_BackingField offset mismatch");
static_assert(offsetof(PDKLAPBKOAJ, GFAMGLFOMGI) == 0x38, "PDKLAPBKOAJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
