#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDFHJMCHLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x179B98D0)
#define IDFHJMCHLFA_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x179B97A0)
#define IDFHJMCHLFA_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0x179B97B0)
#define IDFHJMCHLFA_GET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x179B97C0)
#define IDFHJMCHLFA_SET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0x179B97D0)
#define IDFHJMCHLFA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x179B97E0)
#define IDFHJMCHLFA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x179B97F0)
#define IDFHJMCHLFA_GET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0x179B9800)
#define IDFHJMCHLFA_SET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0x179B9810)
#define IDFHJMCHLFA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179B9820)
#define IDFHJMCHLFA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179B9830)
#define IDFHJMCHLFA_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x179B9840)
#define IDFHJMCHLFA_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x179B9850)
#define IDFHJMCHLFA_GET_OPEN_OFFSET UNITYSDK_OFFSET(0x179B9860)
#define IDFHJMCHLFA_SET_OPEN_OFFSET UNITYSDK_OFFSET(0x179B9870)
#define IDFHJMCHLFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179B9880)

namespace offsets {
struct IDFHJMCHLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87988u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Open_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UserHeadIconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UserName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B98D0u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0x179B97A0u;
    static constexpr int kSlot_get_UserName = 4;
    static constexpr ::std::uintptr_t kRva_set_UserName = 0x179B97B0u;
    static constexpr ::std::uintptr_t kRva_get_UserHeadIconPath = 0x179B97C0u;
    static constexpr int kSlot_get_UserHeadIconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_UserHeadIconPath = 0x179B97D0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x179B97E0u;
    static constexpr int kSlot_get_Title = 6;
    static constexpr ::std::uintptr_t kRva_set_Title = 0x179B97F0u;
    static constexpr ::std::uintptr_t kRva_get_PostText = 0x179B9800u;
    static constexpr int kSlot_get_PostText = 7;
    static constexpr ::std::uintptr_t kRva_set_PostText = 0x179B9810u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0x179B9820u;
    static constexpr int kSlot_get_ImagePath = 8;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0x179B9830u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0x179B9840u;
    static constexpr int kSlot_get_IsInteractable = 9;
    static constexpr ::std::uintptr_t kRva_set_IsInteractable = 0x179B9850u;
    static constexpr ::std::uintptr_t kRva_get_Open = 0x179B9860u;
    static constexpr int kSlot_get_Open = 10;
    static constexpr ::std::uintptr_t kRva_set_Open = 0x179B9870u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179B9880u;
    static constexpr int kSlot_Dispose = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDFHJMCHLFA_TypeDefinitionIndex = 87988u;
#pragma pack(push, 1)
class IDFHJMCHLFA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PostText_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Open_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Title_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ImagePath_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsInteractable_k_u_BackingField; // 0x30
    ::Il2CppObject* m_UserHeadIconPath_k_u_BackingField; // 0x38
    ::Il2CppObject* m_UserName_k_u_BackingField; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0x179B97A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::Il2CppObject* get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UserName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_UserName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserName { static constexpr ::std::uintptr_t rva = 0x179B97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserName"; using Fn = Fn_set_UserName; };
    ::System::Void set_UserName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_USERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_USERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserHeadIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserHeadIconPath { static constexpr ::std::uintptr_t rva = 0x179B97C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UserHeadIconPath"; using Fn = Fn_get_UserHeadIconPath; };
    ::Il2CppObject* get_UserHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_USERHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_USERHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UserHeadIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_UserHeadIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserHeadIconPath { static constexpr ::std::uintptr_t rva = 0x179B97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserHeadIconPath"; using Fn = Fn_set_UserHeadIconPath; };
    ::System::Void set_UserHeadIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_USERHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_USERHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x179B97E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::Il2CppObject* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0x179B97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostText { static constexpr ::std::uintptr_t rva = 0x179B9800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PostText"; using Fn = Fn_get_PostText; };
    ::Il2CppObject* get_PostText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_POSTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_POSTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PostText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_PostText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PostText { static constexpr ::std::uintptr_t rva = 0x179B9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostText"; using Fn = Fn_set_PostText; };
    ::System::Void set_PostText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_POSTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_POSTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0x179B9820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::Il2CppObject* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0x179B9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0x179B9840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::Il2CppObject* get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_ISINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInteractable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsInteractable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInteractable { static constexpr ::std::uintptr_t rva = 0x179B9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractable"; using Fn = Fn_set_IsInteractable; };
    ::System::Void set_IsInteractable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_ISINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_ISINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Open = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Open { static constexpr ::std::uintptr_t rva = 0x179B9860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Open"; using Fn = Fn_get_Open; };
    ::Il2CppObject* get_Open(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_GET_OPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_GET_OPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Open() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Open = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Open { static constexpr ::std::uintptr_t rva = 0x179B9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Open"; using Fn = Fn_set_Open; };
    ::System::Void set_Open(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_SET_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_SET_OPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179B9880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDFHJMCHLFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDFHJMCHLFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDFHJMCHLFA) == 0x50, "IDFHJMCHLFA size mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_PostText_k_u_BackingField) == 0x10, "IDFHJMCHLFA.m_PostText_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_Open_k_u_BackingField) == 0x18, "IDFHJMCHLFA.m_Open_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_Title_k_u_BackingField) == 0x20, "IDFHJMCHLFA.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_ImagePath_k_u_BackingField) == 0x28, "IDFHJMCHLFA.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_IsInteractable_k_u_BackingField) == 0x30, "IDFHJMCHLFA.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_UserHeadIconPath_k_u_BackingField) == 0x38, "IDFHJMCHLFA.m_UserHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, m_UserName_k_u_BackingField) == 0x40, "IDFHJMCHLFA.m_UserName_k_u_BackingField offset mismatch");
static_assert(offsetof(IDFHJMCHLFA, GFAMGLFOMGI) == 0x48, "IDFHJMCHLFA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
