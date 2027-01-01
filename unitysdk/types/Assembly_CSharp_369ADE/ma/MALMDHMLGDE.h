#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierHintType.h"

#define MALMDHMLGDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC86FD90)
#define MALMDHMLGDE_GET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xC86FD10)
#define MALMDHMLGDE_SET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xC86FD20)
#define MALMDHMLGDE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC86FD30)
#define MALMDHMLGDE_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC86FD40)
#define MALMDHMLGDE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC86FD50)
#define MALMDHMLGDE_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC86FD60)
#define MALMDHMLGDE_GET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xC86FD70)
#define MALMDHMLGDE_SET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xC86FD80)

namespace offsets {
struct MALMDHMLGDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85531u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UIIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HintType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86FD90u;
    static constexpr ::std::uintptr_t kRva_get_HintType = 0xC86FD10u;
    static constexpr ::std::uintptr_t kRva_set_HintType = 0xC86FD20u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC86FD30u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC86FD40u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC86FD50u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xC86FD60u;
    static constexpr ::std::uintptr_t kRva_get_UIIndex = 0xC86FD70u;
    static constexpr ::std::uintptr_t kRva_set_UIIndex = 0xC86FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MALMDHMLGDE_TypeDefinitionIndex = 85531u;
#pragma pack(push, 1)
class MALMDHMLGDE : public ::Il2CppObject {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x10
    ::System::Int32 m_UIIndex_k_u_BackingField; // 0x18
    ::System::Int32 m_Priority_k_u_BackingField; // 0x1C
    ::RPG::GameCore::ModifierHintType m_HintType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintType = ::RPG::GameCore::ModifierHintType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintType { static constexpr ::std::uintptr_t rva = 0xC86FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintType"; using Fn = Fn_get_HintType; };
    ::RPG::GameCore::ModifierHintType get_HintType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_GET_HINTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierHintType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_GET_HINTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintType = ::System::Void (*)(void*, ::RPG::GameCore::ModifierHintType, const ::MethodInfo*);
    struct Hook_set_HintType { static constexpr ::std::uintptr_t rva = 0xC86FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintType"; using Fn = Fn_set_HintType; };
    ::System::Void set_HintType(::RPG::GameCore::ModifierHintType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_SET_HINTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierHintType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_SET_HINTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC86FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC86FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC86FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xC86FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIIndex { static constexpr ::std::uintptr_t rva = 0xC86FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIIndex"; using Fn = Fn_get_UIIndex; };
    ::System::Int32 get_UIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_GET_UIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_GET_UIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UIIndex { static constexpr ::std::uintptr_t rva = 0xC86FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIIndex"; using Fn = Fn_set_UIIndex; };
    ::System::Void set_UIIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALMDHMLGDE_SET_UIINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALMDHMLGDE_SET_UIINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MALMDHMLGDE) == 0x28, "MALMDHMLGDE size mismatch");
static_assert(offsetof(MALMDHMLGDE, m_Desc_k_u_BackingField) == 0x10, "MALMDHMLGDE.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MALMDHMLGDE, m_UIIndex_k_u_BackingField) == 0x18, "MALMDHMLGDE.m_UIIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MALMDHMLGDE, m_Priority_k_u_BackingField) == 0x1C, "MALMDHMLGDE.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(MALMDHMLGDE, m_HintType_k_u_BackingField) == 0x20, "MALMDHMLGDE.m_HintType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
