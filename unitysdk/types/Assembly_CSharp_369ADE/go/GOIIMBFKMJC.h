#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOIIMBFKMJC_CTOR_OFFSET UNITYSDK_OFFSET(0x175DB570)
#define GOIIMBFKMJC_GET_EXECUTEFRAME_OFFSET UNITYSDK_OFFSET(0x175DB450)
#define GOIIMBFKMJC_SET_EXECUTEFRAME_OFFSET UNITYSDK_OFFSET(0x175DB460)
#define GOIIMBFKMJC_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x175DB470)
#define GOIIMBFKMJC_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x175DB480)
#define GOIIMBFKMJC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x175DB490)
#define GOIIMBFKMJC_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x175DB520)

namespace offsets {
struct GOIIMBFKMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExecuteFrame_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DB570u;
    static constexpr ::std::uintptr_t kRva_get_ExecuteFrame = 0x175DB450u;
    static constexpr int kSlot_get_ExecuteFrame = 4;
    static constexpr ::std::uintptr_t kRva_set_ExecuteFrame = 0x175DB460u;
    static constexpr int kSlot_set_ExecuteFrame = 5;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x175DB470u;
    static constexpr int kSlot_get_Source = 6;
    static constexpr ::std::uintptr_t kRva_set_Source = 0x175DB480u;
    static constexpr int kSlot_set_Source = 7;
    static constexpr ::std::uintptr_t kRva_Execute = 0x175DB490u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x175DB520u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOIIMBFKMJC_TypeDefinitionIndex = 56599u;
#pragma pack(push, 1)
class GOIIMBFKMJC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Source_k_u_BackingField; // 0x10
    ::System::Int32 m_ExecuteFrame_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecuteFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteFrame { static constexpr ::std::uintptr_t rva = 0x175DB450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ExecuteFrame"; using Fn = Fn_get_ExecuteFrame; };
    ::System::Int32 get_ExecuteFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_GET_EXECUTEFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_GET_EXECUTEFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ExecuteFrame() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ExecuteFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExecuteFrame { static constexpr ::std::uintptr_t rva = 0x175DB460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ExecuteFrame"; using Fn = Fn_set_ExecuteFrame; };
    ::System::Void set_ExecuteFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_SET_EXECUTEFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_SET_EXECUTEFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ExecuteFrame(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Source = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x175DB470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::Il2CppObject* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Source() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0x175DB480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Source(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x175DB490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KANHBPAGDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KANHBPAGDJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x175DB520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::POEGKFEADIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIIMBFKMJC_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIIMBFKMJC_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::POEGKFEADIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOIIMBFKMJC) == 0x20, "GOIIMBFKMJC size mismatch");
static_assert(offsetof(GOIIMBFKMJC, m_Source_k_u_BackingField) == 0x10, "GOIIMBFKMJC.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(GOIIMBFKMJC, m_ExecuteFrame_k_u_BackingField) == 0x18, "GOIIMBFKMJC.m_ExecuteFrame_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
