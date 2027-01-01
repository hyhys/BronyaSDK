#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGDLECIAMIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC35BAC0)
#define KGDLECIAMIL_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xC35B7B0)
#define KGDLECIAMIL_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xC35B7C0)
#define KGDLECIAMIL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC35B7D0)
#define KGDLECIAMIL_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0xC35B840)
#define KGDLECIAMIL_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xC35B880)
#define KGDLECIAMIL_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0xC35B8C0)
#define KGDLECIAMIL_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0xC35B900)
#define KGDLECIAMIL_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0xC35B940)
#define KGDLECIAMIL_SAMPLE_OFFSET UNITYSDK_OFFSET(0xC35B9A0)
#define KGDLECIAMIL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC35BA00)
#define KGDLECIAMIL_AJHHCOHFIFA_OFFSET UNITYSDK_OFFSET(0xC35BA60)

namespace offsets {
struct KGDLECIAMIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCKJJLOPEKG = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_BPJCCKBGJOG = 0x20u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x28u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35BAC0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xC35B7B0u;
    static constexpr int kSlot_get_OwnerFMSystem = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xC35B7C0u;
    static constexpr int kSlot_set_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC35B7D0u;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0xC35B840u;
    static constexpr int kSlot_AutoActive = 11;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xC35B880u;
    static constexpr int kSlot_ChannelName = 6;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0xC35B8C0u;
    static constexpr int kSlot_OnChannelActive = 7;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0xC35B900u;
    static constexpr int kSlot_OnChannelDeactive = 8;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0xC35B940u;
    static constexpr int kSlot_OnChannelUpdate = 9;
    static constexpr ::std::uintptr_t kRva_Sample = 0xC35B9A0u;
    static constexpr int kSlot_Sample = 10;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC35BA00u;
    static constexpr int kSlot_Clear = 12;
    static constexpr ::std::uintptr_t kRva_AJHHCOHFIFA = 0xC35BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGDLECIAMIL_TypeDefinitionIndex = 63434u;
#pragma pack(push, 1)
class KGDLECIAMIL : public ::Il2CppObject {
public:
    ::System::String* MCKJJLOPEKG; // 0x10
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x18
    ::System::String* BPJCCKBGJOG; // 0x20
    ::System::Single AIKAPJELHNK; // 0x28
    ::System::Boolean FMNEEONAMNO; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xC35B7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xC35B7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC35B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0xC35B840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xC35B880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0xC35B8C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0xC35B900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0xC35B940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xC35B9A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC35BA00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_AJHHCOHFIFA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJHHCOHFIFA { static constexpr ::std::uintptr_t rva = 0xC35BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHHCOHFIFA"; using Fn = Fn_AJHHCOHFIFA; };
    ::System::Void AJHHCOHFIFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDLECIAMIL_AJHHCOHFIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDLECIAMIL_AJHHCOHFIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGDLECIAMIL) == 0x30, "KGDLECIAMIL size mismatch");
static_assert(offsetof(KGDLECIAMIL, MCKJJLOPEKG) == 0x10, "KGDLECIAMIL.MCKJJLOPEKG offset mismatch");
static_assert(offsetof(KGDLECIAMIL, m_OwnerFMSystem_k_u_BackingField) == 0x18, "KGDLECIAMIL.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(KGDLECIAMIL, BPJCCKBGJOG) == 0x20, "KGDLECIAMIL.BPJCCKBGJOG offset mismatch");
static_assert(offsetof(KGDLECIAMIL, AIKAPJELHNK) == 0x28, "KGDLECIAMIL.AIKAPJELHNK offset mismatch");
static_assert(offsetof(KGDLECIAMIL, FMNEEONAMNO) == 0x2C, "KGDLECIAMIL.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
