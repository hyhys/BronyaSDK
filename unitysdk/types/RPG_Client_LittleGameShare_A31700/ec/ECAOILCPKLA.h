#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/bn/BNFNLAHMAND.h"

#define ECAOILCPKLA_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC6C80)
#define ECAOILCPKLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC6CC0)
#define ECAOILCPKLA_GET_PACKEDARGS_OFFSET UNITYSDK_OFFSET(0x2A160)
#define ECAOILCPKLA_SET_PACKEDARGS_OFFSET UNITYSDK_OFFSET(0x2B400)
#define ECAOILCPKLA_GET_SERVERTICK_OFFSET UNITYSDK_OFFSET(0x15E30)
#define ECAOILCPKLA_SET_SERVERTICK_OFFSET UNITYSDK_OFFSET(0x2470710)

namespace offsets {
struct ECAOILCPKLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38481u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKHNNMHCBPJ = 0x0u;
    static constexpr ::std::size_t kField_m_PackedArgs_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ServerTick_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC6C80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC6CC0u;
    static constexpr ::std::uintptr_t kRva_get_PackedArgs = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_PackedArgs = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_ServerTick = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_set_ServerTick = 0x2470710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECAOILCPKLA_TypeDefinitionIndex = 38481u;
#pragma pack(push, 1)
struct ECAOILCPKLA {
    ::BNFNLAHMAND DKHNNMHCBPJ; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::std::uint8_t m_PackedArgs_k_u_BackingField[0x10]; // 0x8 (opaque: System.Memory<System.Byte>)
    ::System::UInt32 m_ServerTick_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PackedArgs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PackedArgs { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PackedArgs"; using Fn = Fn_get_PackedArgs; };
    ::Il2CppObject* get_PackedArgs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_GET_PACKEDARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_GET_PACKEDARGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PackedArgs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PackedArgs { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PackedArgs"; using Fn = Fn_set_PackedArgs; };
    ::System::Void set_PackedArgs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_SET_PACKEDARGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_SET_PACKEDARGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerTick = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerTick { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerTick"; using Fn = Fn_get_ServerTick; };
    ::System::UInt32 get_ServerTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_GET_SERVERTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_GET_SERVERTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerTick = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ServerTick { static constexpr ::std::uintptr_t rva = 0x2470710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerTick"; using Fn = Fn_set_ServerTick; };
    ::System::Void set_ServerTick(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAOILCPKLA_SET_SERVERTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAOILCPKLA_SET_SERVERTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECAOILCPKLA) == 0x1C, "ECAOILCPKLA size mismatch");
static_assert(offsetof(ECAOILCPKLA, DKHNNMHCBPJ) == 0x0, "ECAOILCPKLA.DKHNNMHCBPJ offset mismatch");
static_assert(offsetof(ECAOILCPKLA, m_PackedArgs_k_u_BackingField) == 0x8, "ECAOILCPKLA.m_PackedArgs_k_u_BackingField offset mismatch");
static_assert(offsetof(ECAOILCPKLA, m_ServerTick_k_u_BackingField) == 0x18, "ECAOILCPKLA.m_ServerTick_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
