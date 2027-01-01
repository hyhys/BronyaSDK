#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHLLDPDJBGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBD93D60)
#define IHLLDPDJBGK_GET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xBD93D20)
#define IHLLDPDJBGK_SET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xBD93D30)
#define IHLLDPDJBGK_GET_TEXTNODELIST_OFFSET UNITYSDK_OFFSET(0xBD93D40)
#define IHLLDPDJBGK_SET_TEXTNODELIST_OFFSET UNITYSDK_OFFSET(0xBD93D50)

namespace offsets {
struct IHLLDPDJBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextNodeList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD93D60u;
    static constexpr ::std::uintptr_t kRva_get_TriggerName = 0xBD93D20u;
    static constexpr ::std::uintptr_t kRva_set_TriggerName = 0xBD93D30u;
    static constexpr ::std::uintptr_t kRva_get_TextNodeList = 0xBD93D40u;
    static constexpr ::std::uintptr_t kRva_set_TextNodeList = 0xBD93D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHLLDPDJBGK_TypeDefinitionIndex = 85719u;
#pragma pack(push, 1)
class IHLLDPDJBGK : public ::Il2CppObject {
public:
    ::System::String* m_TriggerName_k_u_BackingField; // 0x10
    ::Il2CppList<::NGALEEPIHJP*>* m_TextNodeList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD93D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHLLDPDJBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHLLDPDJBGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerName { static constexpr ::std::uintptr_t rva = 0xBD93D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerName"; using Fn = Fn_get_TriggerName; };
    ::System::String* get_TriggerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHLLDPDJBGK_GET_TRIGGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHLLDPDJBGK_GET_TRIGGERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TriggerName { static constexpr ::std::uintptr_t rva = 0xBD93D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerName"; using Fn = Fn_set_TriggerName; };
    ::System::Void set_TriggerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHLLDPDJBGK_SET_TRIGGERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHLLDPDJBGK_SET_TRIGGERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextNodeList = ::Il2CppList<::NGALEEPIHJP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextNodeList { static constexpr ::std::uintptr_t rva = 0xBD93D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextNodeList"; using Fn = Fn_get_TextNodeList; };
    ::Il2CppList<::NGALEEPIHJP*>* get_TextNodeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHLLDPDJBGK_GET_TEXTNODELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NGALEEPIHJP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHLLDPDJBGK_GET_TEXTNODELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextNodeList = ::System::Void (*)(void*, ::Il2CppList<::NGALEEPIHJP*>*, const ::MethodInfo*);
    struct Hook_set_TextNodeList { static constexpr ::std::uintptr_t rva = 0xBD93D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextNodeList"; using Fn = Fn_set_TextNodeList; };
    ::System::Void set_TextNodeList(::Il2CppList<::NGALEEPIHJP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHLLDPDJBGK_SET_TEXTNODELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NGALEEPIHJP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHLLDPDJBGK_SET_TEXTNODELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHLLDPDJBGK) == 0x20, "IHLLDPDJBGK size mismatch");
static_assert(offsetof(IHLLDPDJBGK, m_TriggerName_k_u_BackingField) == 0x10, "IHLLDPDJBGK.m_TriggerName_k_u_BackingField offset mismatch");
static_assert(offsetof(IHLLDPDJBGK, m_TextNodeList_k_u_BackingField) == 0x18, "IHLLDPDJBGK.m_TextNodeList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
