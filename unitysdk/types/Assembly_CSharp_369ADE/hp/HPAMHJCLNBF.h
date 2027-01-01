#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPAMHJCLNBF_CTOR_OFFSET UNITYSDK_OFFSET(0x178A7E40)
#define HPAMHJCLNBF_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0x178A7670)
#define HPAMHJCLNBF_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0x178A7680)
#define HPAMHJCLNBF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x178A7690)
#define HPAMHJCLNBF_CLEAR_OFFSET UNITYSDK_OFFSET(0x178A7700)
#define HPAMHJCLNBF_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0x178A7750)
#define HPAMHJCLNBF_SAMPLEDELAY_OFFSET UNITYSDK_OFFSET(0x178A7790)
#define HPAMHJCLNBF_ONSAMPLE_OFFSET UNITYSDK_OFFSET(0x178A77D0)

namespace offsets {
struct HPAMHJCLNBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63433u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_BPJCCKBGJOG = 0x18u;
    static constexpr ::std::size_t kField_ODIOOEOBLJF = 0x20u;
    static constexpr ::std::size_t kField_ILHIPLMGPLH = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A7E40u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0x178A7670u;
    static constexpr int kSlot_get_OwnerFMSystem = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0x178A7680u;
    static constexpr int kSlot_set_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x178A7690u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x178A7700u;
    static constexpr int kSlot_Clear = 9;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0x178A7750u;
    static constexpr int kSlot_ChannelName = 6;
    static constexpr ::std::uintptr_t kRva_SampleDelay = 0x178A7790u;
    static constexpr int kSlot_SampleDelay = 7;
    static constexpr ::std::uintptr_t kRva_OnSample = 0x178A77D0u;
    static constexpr int kSlot_OnSample = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPAMHJCLNBF_TypeDefinitionIndex = 63433u;
#pragma pack(push, 1)
class HPAMHJCLNBF : public ::Il2CppObject {
public:
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x10
    ::System::String* BPJCCKBGJOG; // 0x18
    ::Il2CppObject* ODIOOEOBLJF; // 0x20
    ::System::String* ILHIPLMGPLH; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0x178A7670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0x178A7680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x178A7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::RPG::GameCore::TaskContext* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x178A7700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0x178A7750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SampleDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SampleDelay { static constexpr ::std::uintptr_t rva = 0x178A7790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SampleDelay"; using Fn = Fn_SampleDelay; };
    ::System::Single SampleDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_SAMPLEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_SAMPLEDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_SampleDelay() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnSample = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnSample { static constexpr ::std::uintptr_t rva = 0x178A77D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnSample"; using Fn = Fn_OnSample; };
    ::System::Void OnSample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPAMHJCLNBF_ONSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPAMHJCLNBF_ONSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPAMHJCLNBF) == 0x38, "HPAMHJCLNBF size mismatch");
static_assert(offsetof(HPAMHJCLNBF, m_OwnerFMSystem_k_u_BackingField) == 0x10, "HPAMHJCLNBF.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(HPAMHJCLNBF, BPJCCKBGJOG) == 0x18, "HPAMHJCLNBF.BPJCCKBGJOG offset mismatch");
static_assert(offsetof(HPAMHJCLNBF, ODIOOEOBLJF) == 0x20, "HPAMHJCLNBF.ODIOOEOBLJF offset mismatch");
static_assert(offsetof(HPAMHJCLNBF, ILHIPLMGPLH) == 0x28, "HPAMHJCLNBF.ILHIPLMGPLH offset mismatch");
static_assert(offsetof(HPAMHJCLNBF, DDDNLILNMKA) == 0x30, "HPAMHJCLNBF.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
