#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOCBPEEKGNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8DC90)
#define NOCBPEEKGNB_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xCD8DB90)
#define NOCBPEEKGNB_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xCD8DBA0)
#define NOCBPEEKGNB_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCD8DBB0)
#define NOCBPEEKGNB_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCD8DBC0)
#define NOCBPEEKGNB_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xCD8DBD0)
#define NOCBPEEKGNB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD8DBE0)

namespace offsets {
struct NOCBPEEKGNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86578u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8DC90u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xCD8DB90u;
    static constexpr int kSlot_get_Skills = 4;
    static constexpr ::std::uintptr_t kRva_set_Skills = 0xCD8DBA0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xCD8DBB0u;
    static constexpr int kSlot_get_IsFinished = 5;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xCD8DBC0u;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0xCD8DBD0u;
    static constexpr int kSlot_FLGICHHFDPH = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD8DBE0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOCBPEEKGNB_TypeDefinitionIndex = 86578u;
#pragma pack(push, 1)
class NOCBPEEKGNB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Skills_k_u_BackingField; // 0x18
    ::Il2CppObject* FOLDPNIGGJJ; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xCD8DB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppObject* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Skills() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Skills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Skills { static constexpr ::std::uintptr_t rva = 0xCD8DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skills"; using Fn = Fn_set_Skills; };
    ::System::Void set_Skills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_SET_SKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_SET_SKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xCD8DBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xCD8DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0xCD8DBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD8DBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCBPEEKGNB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCBPEEKGNB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOCBPEEKGNB) == 0x30, "NOCBPEEKGNB size mismatch");
static_assert(offsetof(NOCBPEEKGNB, m_IsFinished_k_u_BackingField) == 0x10, "NOCBPEEKGNB.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(NOCBPEEKGNB, m_Skills_k_u_BackingField) == 0x18, "NOCBPEEKGNB.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(NOCBPEEKGNB, FOLDPNIGGJJ) == 0x20, "NOCBPEEKGNB.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(NOCBPEEKGNB, GFAMGLFOMGI) == 0x28, "NOCBPEEKGNB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
