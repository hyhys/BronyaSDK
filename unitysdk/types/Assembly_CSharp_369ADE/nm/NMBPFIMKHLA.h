#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMBPFIMKHLA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1CEB0)
#define NMBPFIMKHLA_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xCD1CE90)
#define NMBPFIMKHLA_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xCD1CEA0)
#define NMBPFIMKHLA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCD1D070)
#define NMBPFIMKHLA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCD1D0C0)

namespace offsets {
struct NMBPFIMKHLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88501u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_HLLMPHJOKFC = 0x18u;
    static constexpr ::std::size_t kField_m_IsRunning_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1CEB0u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0xCD1CE90u;
    static constexpr int kSlot_get_IsRunning = 4;
    static constexpr ::std::uintptr_t kRva_set_IsRunning = 0xCD1CEA0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCD1D070u;
    static constexpr int kSlot_NPAFMEBNFOB = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCD1D0C0u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBPFIMKHLA_TypeDefinitionIndex = 88501u;
#pragma pack(push, 1)
class NMBPFIMKHLA : public ::Il2CppObject {
public:
    ::Il2CppObject* OJFECHILFHG; // 0x10
    ::System::Int32 HLLMPHJOKFC; // 0x18
    ::System::Boolean m_IsRunning_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBPFIMKHLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBPFIMKHLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0xCD1CE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBPFIMKHLA_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBPFIMKHLA_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRunning() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRunning { static constexpr ::std::uintptr_t rva = 0xCD1CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRunning"; using Fn = Fn_set_IsRunning; };
    ::System::Void set_IsRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBPFIMKHLA_SET_ISRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBPFIMKHLA_SET_ISRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCD1D070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBPFIMKHLA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBPFIMKHLA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCD1D0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBPFIMKHLA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBPFIMKHLA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBPFIMKHLA) == 0x20, "NMBPFIMKHLA size mismatch");
static_assert(offsetof(NMBPFIMKHLA, OJFECHILFHG) == 0x10, "NMBPFIMKHLA.OJFECHILFHG offset mismatch");
static_assert(offsetof(NMBPFIMKHLA, HLLMPHJOKFC) == 0x18, "NMBPFIMKHLA.HLLMPHJOKFC offset mismatch");
static_assert(offsetof(NMBPFIMKHLA, m_IsRunning_k_u_BackingField) == 0x1C, "NMBPFIMKHLA.m_IsRunning_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
