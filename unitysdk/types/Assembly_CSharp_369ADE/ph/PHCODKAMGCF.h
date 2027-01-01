#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHCODKAMGCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD37B060)
#define PHCODKAMGCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD37B1C0)
#define PHCODKAMGCF_EOCMLHBPGEI_OFFSET UNITYSDK_OFFSET(0xD37B260)
#define PHCODKAMGCF_LNINKBDLJBG_OFFSET UNITYSDK_OFFSET(0xD37B340)
#define PHCODKAMGCF_AHPHBNKKKPE_OFFSET UNITYSDK_OFFSET(0xD37B440)
#define PHCODKAMGCF_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xD37B490)
#define PHCODKAMGCF_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xD37B4A0)
#define PHCODKAMGCF_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xD37B180)
#define PHCODKAMGCF_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0xD37B4B0)
#define PHCODKAMGCF_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0xD37B4F0)
#define PHCODKAMGCF_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0xD37B530)
#define PHCODKAMGCF_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0xD37B570)
#define PHCODKAMGCF_SAMPLE_OFFSET UNITYSDK_OFFSET(0xD37B650)

namespace offsets {
struct PHCODKAMGCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72329u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INDMABDHFDH = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD37B060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD37B1C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EOCMLHBPGEI = 0xD37B260u;
    static constexpr ::std::uintptr_t kRva_LNINKBDLJBG = 0xD37B340u;
    static constexpr ::std::uintptr_t kRva_AHPHBNKKKPE = 0xD37B440u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xD37B490u;
    static constexpr int kSlot_get_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xD37B4A0u;
    static constexpr int kSlot_set_OwnerFMSystem = 6;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xD37B180u;
    static constexpr int kSlot_ChannelName = 7;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0xD37B4B0u;
    static constexpr int kSlot_AutoActive = 12;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0xD37B4F0u;
    static constexpr int kSlot_OnChannelActive = 8;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0xD37B530u;
    static constexpr int kSlot_OnChannelDeactive = 9;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0xD37B570u;
    static constexpr int kSlot_OnChannelUpdate = 10;
    static constexpr ::std::uintptr_t kRva_Sample = 0xD37B650u;
    static constexpr int kSlot_Sample = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCODKAMGCF_TypeDefinitionIndex = 72329u;
#pragma pack(push, 1)
class PHCODKAMGCF : public ::Il2CppObject {
public:
    ::NEOCEOCDEAF* INDMABDHFDH; // 0x10
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x18
    ::System::String* GIDAEFPOGHI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD37B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD37B1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOCMLHBPGEI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EOCMLHBPGEI { static constexpr ::std::uintptr_t rva = 0xD37B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCMLHBPGEI"; using Fn = Fn_EOCMLHBPGEI; };
    ::System::Void EOCMLHBPGEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_EOCMLHBPGEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_EOCMLHBPGEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNINKBDLJBG = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LNINKBDLJBG { static constexpr ::std::uintptr_t rva = 0xD37B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNINKBDLJBG"; using Fn = Fn_LNINKBDLJBG; };
    ::System::Void LNINKBDLJBG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_LNINKBDLJBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_LNINKBDLJBG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AHPHBNKKKPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AHPHBNKKKPE { static constexpr ::std::uintptr_t rva = 0xD37B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPHBNKKKPE"; using Fn = Fn_AHPHBNKKKPE; };
    ::System::Boolean AHPHBNKKKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_AHPHBNKKKPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_AHPHBNKKKPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xD37B490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xD37B4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xD37B180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0xD37B4B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0xD37B4F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0xD37B530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0xD37B570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xD37B650u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCODKAMGCF_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCODKAMGCF_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCODKAMGCF) == 0x28, "PHCODKAMGCF size mismatch");
static_assert(offsetof(PHCODKAMGCF, INDMABDHFDH) == 0x10, "PHCODKAMGCF.INDMABDHFDH offset mismatch");
static_assert(offsetof(PHCODKAMGCF, m_OwnerFMSystem_k_u_BackingField) == 0x18, "PHCODKAMGCF.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(PHCODKAMGCF, GIDAEFPOGHI) == 0x20, "PHCODKAMGCF.GIDAEFPOGHI offset mismatch");
UNITYSDK_DIAG_POP
