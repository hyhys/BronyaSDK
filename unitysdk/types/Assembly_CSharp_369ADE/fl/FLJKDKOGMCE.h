#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLJKDKOGMCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17297C40)
#define FLJKDKOGMCE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17297B90)
#define FLJKDKOGMCE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17297BA0)
#define FLJKDKOGMCE_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0x17297BB0)
#define FLJKDKOGMCE_SET_ISELITE_OFFSET UNITYSDK_OFFSET(0x17297BC0)
#define FLJKDKOGMCE_GET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x17297BD0)
#define FLJKDKOGMCE_SET_ANCHORWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x17297BE0)
#define FLJKDKOGMCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17297BF0)

namespace offsets {
struct FLJKDKOGMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88064u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorWorldPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsElite_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17297C40u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x17297B90u;
    static constexpr int kSlot_get_IsVisible = 4;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x17297BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsElite = 0x17297BB0u;
    static constexpr int kSlot_get_IsElite = 5;
    static constexpr ::std::uintptr_t kRva_set_IsElite = 0x17297BC0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorWorldPosition = 0x17297BD0u;
    static constexpr int kSlot_get_AnchorWorldPosition = 6;
    static constexpr ::std::uintptr_t kRva_set_AnchorWorldPosition = 0x17297BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17297BF0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLJKDKOGMCE_TypeDefinitionIndex = 88064u;
#pragma pack(push, 1)
class FLJKDKOGMCE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AnchorWorldPosition_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsElite_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17297C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x17297B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x17297BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsElite = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElite { static constexpr ::std::uintptr_t rva = 0x17297BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsElite"; using Fn = Fn_get_IsElite; };
    ::Il2CppObject* get_IsElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_GET_ISELITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_GET_ISELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsElite() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsElite = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsElite { static constexpr ::std::uintptr_t rva = 0x17297BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsElite"; using Fn = Fn_set_IsElite; };
    ::System::Void set_IsElite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_SET_ISELITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_SET_ISELITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorWorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorWorldPosition { static constexpr ::std::uintptr_t rva = 0x17297BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AnchorWorldPosition"; using Fn = Fn_get_AnchorWorldPosition; };
    ::Il2CppObject* get_AnchorWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_GET_ANCHORWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_GET_ANCHORWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AnchorWorldPosition() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AnchorWorldPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AnchorWorldPosition { static constexpr ::std::uintptr_t rva = 0x17297BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorWorldPosition"; using Fn = Fn_set_AnchorWorldPosition; };
    ::System::Void set_AnchorWorldPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_SET_ANCHORWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_SET_ANCHORWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17297BF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJKDKOGMCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJKDKOGMCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLJKDKOGMCE) == 0x30, "FLJKDKOGMCE size mismatch");
static_assert(offsetof(FLJKDKOGMCE, m_AnchorWorldPosition_k_u_BackingField) == 0x10, "FLJKDKOGMCE.m_AnchorWorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(FLJKDKOGMCE, m_IsVisible_k_u_BackingField) == 0x18, "FLJKDKOGMCE.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(FLJKDKOGMCE, m_IsElite_k_u_BackingField) == 0x20, "FLJKDKOGMCE.m_IsElite_k_u_BackingField offset mismatch");
static_assert(offsetof(FLJKDKOGMCE, GFAMGLFOMGI) == 0x28, "FLJKDKOGMCE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
