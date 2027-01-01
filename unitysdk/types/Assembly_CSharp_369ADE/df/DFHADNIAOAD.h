#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFHADNIAOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1A1C0)
#define DFHADNIAOAD_GET_STATE_OFFSET UNITYSDK_OFFSET(0xFE19EA0)
#define DFHADNIAOAD_SET_STATE_OFFSET UNITYSDK_OFFSET(0xFE19EB0)
#define DFHADNIAOAD_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xFE19EC0)
#define DFHADNIAOAD_APJBMIINHDI_OFFSET UNITYSDK_OFFSET(0xFE19F80)
#define DFHADNIAOAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE1A120)
#define DFHADNIAOAD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xFE1A170)

namespace offsets {
struct DFHADNIAOAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79340u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1A1C0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xFE19EA0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xFE19EB0u;
    static constexpr ::std::uintptr_t kRva_PAACMDEDAIN = 0xFE19EC0u;
    static constexpr ::std::uintptr_t kRva_APJBMIINHDI = 0xFE19F80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE1A120u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xFE1A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFHADNIAOAD_TypeDefinitionIndex = 79340u;
#pragma pack(push, 1)
class DFHADNIAOAD : public ::Il2CppObject {
public:
    ::GBLEOHLLHNA* m_State_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::GBLEOHLLHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xFE19EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::GBLEOHLLHNA* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBLEOHLLHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xFE19EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::GBLEOHLLHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAACMDEDAIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAACMDEDAIN { static constexpr ::std::uintptr_t rva = 0xFE19EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAACMDEDAIN"; using Fn = Fn_PAACMDEDAIN; };
    ::System::Void PAACMDEDAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_PAACMDEDAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_PAACMDEDAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APJBMIINHDI = ::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*);
    struct Hook_APJBMIINHDI { static constexpr ::std::uintptr_t rva = 0xFE19F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APJBMIINHDI"; using Fn = Fn_APJBMIINHDI; };
    ::System::Void APJBMIINHDI(::GBLEOHLLHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_APJBMIINHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_APJBMIINHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE1A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::GBLEOHLLHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBLEOHLLHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xFE1A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHADNIAOAD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHADNIAOAD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFHADNIAOAD) == 0x18, "DFHADNIAOAD size mismatch");
static_assert(offsetof(DFHADNIAOAD, m_State_k_u_BackingField) == 0x10, "DFHADNIAOAD.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
