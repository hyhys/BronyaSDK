#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNJOIHFDHML_CTOR_OFFSET UNITYSDK_OFFSET(0xCD59640)
#define NNJOIHFDHML_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCD59610)
#define NNJOIHFDHML_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCD59620)
#define NNJOIHFDHML_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCD59630)
#define NNJOIHFDHML_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD596D0)
#define NNJOIHFDHML_IOIMEFFNGDH_OFFSET UNITYSDK_OFFSET(0xCD59730)
#define NNJOIHFDHML_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0xCD59800)
#define NNJOIHFDHML_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD59890)
#define NNJOIHFDHML_MDPPEIKIHAF_OFFSET UNITYSDK_OFFSET(0xCD59930)
#define NNJOIHFDHML_CHCBMKJFEBI_OFFSET UNITYSDK_OFFSET(0xCD59980)
#define NNJOIHFDHML_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xCD599E0)
#define NNJOIHFDHML_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xCD599F0)
#define NNJOIHFDHML_AUTOACTIVE_OFFSET UNITYSDK_OFFSET(0xCD59A00)
#define NNJOIHFDHML_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xCD597C0)
#define NNJOIHFDHML_ONCHANNELACTIVE_OFFSET UNITYSDK_OFFSET(0xCD59A40)
#define NNJOIHFDHML_ONCHANNELDEACTIVE_OFFSET UNITYSDK_OFFSET(0xCD59A80)
#define NNJOIHFDHML_ONCHANNELUPDATE_OFFSET UNITYSDK_OFFSET(0xCD59AC0)
#define NNJOIHFDHML_SAMPLE_OFFSET UNITYSDK_OFFSET(0xCD59B20)

namespace offsets {
struct NNJOIHFDHML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77421u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x20u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD59640u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCD59610u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xCD59620u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xCD59630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD596D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IOIMEFFNGDH = 0xCD59730u;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0xCD59800u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCD59890u;
    static constexpr ::std::uintptr_t kRva_MDPPEIKIHAF = 0xCD59930u;
    static constexpr ::std::uintptr_t kRva_CHCBMKJFEBI = 0xCD59980u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xCD599E0u;
    static constexpr int kSlot_get_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xCD599F0u;
    static constexpr int kSlot_set_OwnerFMSystem = 6;
    static constexpr ::std::uintptr_t kRva_AutoActive = 0xCD59A00u;
    static constexpr int kSlot_AutoActive = 12;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xCD597C0u;
    static constexpr int kSlot_ChannelName = 7;
    static constexpr ::std::uintptr_t kRva_OnChannelActive = 0xCD59A40u;
    static constexpr int kSlot_OnChannelActive = 8;
    static constexpr ::std::uintptr_t kRva_OnChannelDeactive = 0xCD59A80u;
    static constexpr int kSlot_OnChannelDeactive = 9;
    static constexpr ::std::uintptr_t kRva_OnChannelUpdate = 0xCD59AC0u;
    static constexpr int kSlot_OnChannelUpdate = 10;
    static constexpr ::std::uintptr_t kRva_Sample = 0xCD59B20u;
    static constexpr int kSlot_Sample = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNJOIHFDHML_TypeDefinitionIndex = 77421u;
#pragma pack(push, 1)
class NNJOIHFDHML : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x18
    ::System::Single COCJDAKNIAP; // 0x20
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD59640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCD59610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xCD59620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xCD59630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD596D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IOIMEFFNGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOIMEFFNGDH { static constexpr ::std::uintptr_t rva = 0xCD59730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIMEFFNGDH"; using Fn = Fn_IOIMEFFNGDH; };
    ::System::Void IOIMEFFNGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_IOIMEFFNGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_IOIMEFFNGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0xCD59800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_LGDKDHPDAEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCD59890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPPEIKIHAF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDPPEIKIHAF { static constexpr ::std::uintptr_t rva = 0xCD59930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPPEIKIHAF"; using Fn = Fn_MDPPEIKIHAF; };
    ::System::Void MDPPEIKIHAF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_MDPPEIKIHAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_MDPPEIKIHAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCBMKJFEBI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CHCBMKJFEBI { static constexpr ::std::uintptr_t rva = 0xCD59980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCBMKJFEBI"; using Fn = Fn_CHCBMKJFEBI; };
    ::System::Void CHCBMKJFEBI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_CHCBMKJFEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_CHCBMKJFEBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xCD599E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xCD599F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AutoActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AutoActive { static constexpr ::std::uintptr_t rva = 0xCD59A00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AutoActive"; using Fn = Fn_AutoActive; };
    ::System::Boolean AutoActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_AUTOACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_AUTOACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AutoActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xCD597C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnChannelActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelActive { static constexpr ::std::uintptr_t rva = 0xCD59A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnChannelActive"; using Fn = Fn_OnChannelActive; };
    ::System::Void OnChannelActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_ONCHANNELACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_ONCHANNELACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelActive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnChannelDeactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChannelDeactive { static constexpr ::std::uintptr_t rva = 0xCD59A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnChannelDeactive"; using Fn = Fn_OnChannelDeactive; };
    ::System::Void OnChannelDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_ONCHANNELDEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_ONCHANNELDEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelDeactive() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnChannelUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnChannelUpdate { static constexpr ::std::uintptr_t rva = 0xCD59AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnChannelUpdate"; using Fn = Fn_OnChannelUpdate; };
    ::System::Void OnChannelUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_ONCHANNELUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_ONCHANNELUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnChannelUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Sample = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0xCD59B20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Single Sample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJOIHFDHML_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJOIHFDHML_SAMPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_Sample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNJOIHFDHML) == 0x28, "NNJOIHFDHML size mismatch");
static_assert(offsetof(NNJOIHFDHML, m_Name_k_u_BackingField) == 0x10, "NNJOIHFDHML.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(NNJOIHFDHML, m_OwnerFMSystem_k_u_BackingField) == 0x18, "NNJOIHFDHML.m_OwnerFMSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(NNJOIHFDHML, COCJDAKNIAP) == 0x20, "NNJOIHFDHML.COCJDAKNIAP offset mismatch");
static_assert(offsetof(NNJOIHFDHML, m_IsActive_k_u_BackingField) == 0x24, "NNJOIHFDHML.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
