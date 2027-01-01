#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPGDIBHJBJE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B47D0)
#define OPGDIBHJBJE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD0B4380)
#define OPGDIBHJBJE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD0B4390)
#define OPGDIBHJBJE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0B43A0)
#define OPGDIBHJBJE_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0B43B0)
#define OPGDIBHJBJE_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43C0)
#define OPGDIBHJBJE_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43D0)
#define OPGDIBHJBJE_GET_INCOMINGAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43E0)
#define OPGDIBHJBJE_SET_INCOMINGAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43F0)
#define OPGDIBHJBJE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0B4400)
#define OPGDIBHJBJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B47E0)

namespace offsets {
struct OPGDIBHJBJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88120u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IncomingAvatarIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B47D0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD0B4380u;
    static constexpr int kSlot_get_IsVisible = 4;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xD0B4390u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xD0B43A0u;
    static constexpr int kSlot_get_Description = 5;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xD0B43B0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xD0B43C0u;
    static constexpr int kSlot_get_AvatarIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0xD0B43D0u;
    static constexpr ::std::uintptr_t kRva_get_IncomingAvatarIconPath = 0xD0B43E0u;
    static constexpr int kSlot_get_IncomingAvatarIconPath = 7;
    static constexpr ::std::uintptr_t kRva_set_IncomingAvatarIconPath = 0xD0B43F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0B4400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0B47E0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGDIBHJBJE_TypeDefinitionIndex = 88120u;
#pragma pack(push, 1)
class OPGDIBHJBJE : public ::Il2CppObject {
public:
    using u_u_c = ::OPGDIBHJBJE__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::OPGDIBHJBJE__u_u_c_u_DisplayClass16_0;
    ::Il2CppObject* m_Description_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x18
    ::Il2CppObject* m_AvatarIconPath_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IncomingAvatarIconPath_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD0B4380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xD0B4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xD0B43A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Il2CppObject* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xD0B43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD0B43C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::Il2CppObject* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD0B43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomingAvatarIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomingAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD0B43E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IncomingAvatarIconPath"; using Fn = Fn_get_IncomingAvatarIconPath; };
    ::Il2CppObject* get_IncomingAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_GET_INCOMINGAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_GET_INCOMINGAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IncomingAvatarIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IncomingAvatarIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IncomingAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD0B43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomingAvatarIconPath"; using Fn = Fn_set_IncomingAvatarIconPath; };
    ::System::Void set_IncomingAvatarIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_SET_INCOMINGAVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_SET_INCOMINGAVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OPGDIBHJBJE* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0B4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OPGDIBHJBJE* BPLPBPMEODA(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPGDIBHJBJE* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0B47E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPGDIBHJBJE) == 0x38, "OPGDIBHJBJE size mismatch");
static_assert(offsetof(OPGDIBHJBJE, m_Description_k_u_BackingField) == 0x10, "OPGDIBHJBJE.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(OPGDIBHJBJE, m_IsVisible_k_u_BackingField) == 0x18, "OPGDIBHJBJE.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(OPGDIBHJBJE, m_AvatarIconPath_k_u_BackingField) == 0x20, "OPGDIBHJBJE.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OPGDIBHJBJE, m_IncomingAvatarIconPath_k_u_BackingField) == 0x28, "OPGDIBHJBJE.m_IncomingAvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OPGDIBHJBJE, GFAMGLFOMGI) == 0x30, "OPGDIBHJBJE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
