#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DEHNEKNFKBJ.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FCHEPCNCAIM_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define FCHEPCNCAIM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define FCHEPCNCAIM_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FCHEPCNCAIM_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FCHEPCNCAIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define FCHEPCNCAIM_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE255B0)
#define FCHEPCNCAIM_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE256A0)
#define FCHEPCNCAIM_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define FCHEPCNCAIM_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED4B30)
#define FCHEPCNCAIM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define FCHEPCNCAIM_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE25900)
#define FCHEPCNCAIM_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE259B0)
#define FCHEPCNCAIM_GNNDNEHLIOE_OFFSET UNITYSDK_OFFSET(0x3ED4B40)
#define FCHEPCNCAIM_DJCMPKFHOAB_OFFSET UNITYSDK_OFFSET(0x3ED4B50)
#define FCHEPCNCAIM_JHHCOOJKHMI_OFFSET UNITYSDK_OFFSET(0x3ED4BA0)
#define FCHEPCNCAIM_OHCLGDMNKIO_OFFSET UNITYSDK_OFFSET(0x3ED4BB0)
#define FCHEPCNCAIM_EPFHHNAPOOE_OFFSET UNITYSDK_OFFSET(0x3ED4C00)
#define FCHEPCNCAIM_DGEBJPBFFIO_OFFSET UNITYSDK_OFFSET(0x3ED4C10)
#define FCHEPCNCAIM_KAEJJKLIEBM_OFFSET UNITYSDK_OFFSET(0x3ED4C60)
#define FCHEPCNCAIM_JADGLBOFKIM_OFFSET UNITYSDK_OFFSET(0x3ED4C80)
#define FCHEPCNCAIM_LABHGJEHKLC_OFFSET UNITYSDK_OFFSET(0x3ED4CD0)
#define FCHEPCNCAIM_NKLKFOHAODL_OFFSET UNITYSDK_OFFSET(0x3ED4CF0)
#define FCHEPCNCAIM_COMIHBAINLN_OFFSET UNITYSDK_OFFSET(0x3ED4D40)
#define FCHEPCNCAIM_DIJOGNFOPNH_OFFSET UNITYSDK_OFFSET(0x3ED4D60)
#define FCHEPCNCAIM_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0x3ED4DB0)
#define FCHEPCNCAIM_JNMHHAEPECA_OFFSET UNITYSDK_OFFSET(0x3ED4DC0)
#define FCHEPCNCAIM_DJEGMMCFEBA_OFFSET UNITYSDK_OFFSET(0x3ED4E10)
#define FCHEPCNCAIM_KBKHNPJGLCA_OFFSET UNITYSDK_OFFSET(0x3ED4E30)
#define FCHEPCNCAIM_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x3ED4E80)
#define FCHEPCNCAIM_HABCMACJEIN_OFFSET UNITYSDK_OFFSET(0x3ED4EA0)
#define FCHEPCNCAIM_NMCFKAKCGML_OFFSET UNITYSDK_OFFSET(0x3ED4EF0)
#define FCHEPCNCAIM_IJMNPAJEEOE_OFFSET UNITYSDK_OFFSET(0x3ED4F10)
#define FCHEPCNCAIM_NJPLBPLCEFD_OFFSET UNITYSDK_OFFSET(0x3ED4F60)
#define FCHEPCNCAIM_EPKJJHPFNFP_OFFSET UNITYSDK_OFFSET(0x3ED4F80)
#define FCHEPCNCAIM_MHHDBKELGIO_OFFSET UNITYSDK_OFFSET(0x3ED4FD0)
#define FCHEPCNCAIM_BEKIAONFNHN_OFFSET UNITYSDK_OFFSET(0x3ED4FF0)
#define FCHEPCNCAIM_OELDMLMHEHN_OFFSET UNITYSDK_OFFSET(0x3ED5040)
#define FCHEPCNCAIM_PCIOAANPHKO_OFFSET UNITYSDK_OFFSET(0x3ED5060)

namespace offsets {
struct FCHEPCNCAIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE255B0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE256A0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED4B30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE25900u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE259B0u;
    static constexpr ::std::uintptr_t kRva_GNNDNEHLIOE = 0x3ED4B40u;
    static constexpr ::std::uintptr_t kRva_DJCMPKFHOAB = 0x3ED4B50u;
    static constexpr ::std::uintptr_t kRva_JHHCOOJKHMI = 0x3ED4BA0u;
    static constexpr ::std::uintptr_t kRva_OHCLGDMNKIO = 0x3ED4BB0u;
    static constexpr ::std::uintptr_t kRva_EPFHHNAPOOE = 0x3ED4C00u;
    static constexpr ::std::uintptr_t kRva_DGEBJPBFFIO = 0x3ED4C10u;
    static constexpr ::std::uintptr_t kRva_KAEJJKLIEBM = 0x3ED4C60u;
    static constexpr ::std::uintptr_t kRva_JADGLBOFKIM = 0x3ED4C80u;
    static constexpr ::std::uintptr_t kRva_LABHGJEHKLC = 0x3ED4CD0u;
    static constexpr ::std::uintptr_t kRva_NKLKFOHAODL = 0x3ED4CF0u;
    static constexpr ::std::uintptr_t kRva_COMIHBAINLN = 0x3ED4D40u;
    static constexpr ::std::uintptr_t kRva_DIJOGNFOPNH = 0x3ED4D60u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0x3ED4DB0u;
    static constexpr ::std::uintptr_t kRva_JNMHHAEPECA = 0x3ED4DC0u;
    static constexpr ::std::uintptr_t kRva_DJEGMMCFEBA = 0x3ED4E10u;
    static constexpr ::std::uintptr_t kRva_KBKHNPJGLCA = 0x3ED4E30u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x3ED4E80u;
    static constexpr ::std::uintptr_t kRva_HABCMACJEIN = 0x3ED4EA0u;
    static constexpr ::std::uintptr_t kRva_NMCFKAKCGML = 0x3ED4EF0u;
    static constexpr ::std::uintptr_t kRva_IJMNPAJEEOE = 0x3ED4F10u;
    static constexpr ::std::uintptr_t kRva_NJPLBPLCEFD = 0x3ED4F60u;
    static constexpr ::std::uintptr_t kRva_EPKJJHPFNFP = 0x3ED4F80u;
    static constexpr ::std::uintptr_t kRva_MHHDBKELGIO = 0x3ED4FD0u;
    static constexpr ::std::uintptr_t kRva_BEKIAONFNHN = 0x3ED4FF0u;
    static constexpr ::std::uintptr_t kRva_OELDMLMHEHN = 0x3ED5040u;
    static constexpr ::std::uintptr_t kRva_PCIOAANPHKO = 0x3ED5060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCHEPCNCAIM_TypeDefinitionIndex = 10979u;
#pragma pack(push, 1)
struct FCHEPCNCAIM {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FCHEPCNCAIM, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE255B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FCHEPCNCAIM a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCHEPCNCAIM, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FCHEPCNCAIM, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE256A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FCHEPCNCAIM a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCHEPCNCAIM, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::FCHEPCNCAIM, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::FCHEPCNCAIM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCHEPCNCAIM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED4B30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::FCHEPCNCAIM, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE25900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::FCHEPCNCAIM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCHEPCNCAIM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::FCHEPCNCAIM, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::FCHEPCNCAIM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCHEPCNCAIM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNNDNEHLIOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNDNEHLIOE { static constexpr ::std::uintptr_t rva = 0x3ED4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNDNEHLIOE"; using Fn = Fn_GNNDNEHLIOE; };
    ::System::Boolean GNNDNEHLIOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_GNNDNEHLIOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_GNNDNEHLIOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJCMPKFHOAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJCMPKFHOAB { static constexpr ::std::uintptr_t rva = 0x3ED4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCMPKFHOAB"; using Fn = Fn_DJCMPKFHOAB; };
    ::System::Void DJCMPKFHOAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DJCMPKFHOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DJCMPKFHOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHHCOOJKHMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JHHCOOJKHMI { static constexpr ::std::uintptr_t rva = 0x3ED4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHCOOJKHMI"; using Fn = Fn_JHHCOOJKHMI; };
    ::System::Boolean JHHCOOJKHMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_JHHCOOJKHMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_JHHCOOJKHMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCLGDMNKIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OHCLGDMNKIO { static constexpr ::std::uintptr_t rva = 0x3ED4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCLGDMNKIO"; using Fn = Fn_OHCLGDMNKIO; };
    ::System::Void OHCLGDMNKIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_OHCLGDMNKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_OHCLGDMNKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPFHHNAPOOE = ::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*);
    struct Hook_EPFHHNAPOOE { static constexpr ::std::uintptr_t rva = 0x3ED4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFHHNAPOOE"; using Fn = Fn_EPFHHNAPOOE; };
    ::RPG::GameCore::MeshBound* EPFHHNAPOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_EPFHHNAPOOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_EPFHHNAPOOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEBJPBFFIO = ::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*);
    struct Hook_DGEBJPBFFIO { static constexpr ::std::uintptr_t rva = 0x3ED4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEBJPBFFIO"; using Fn = Fn_DGEBJPBFFIO; };
    ::System::Void DGEBJPBFFIO(::RPG::GameCore::MeshBound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DGEBJPBFFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DGEBJPBFFIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_KAEJJKLIEBM { static constexpr ::std::uintptr_t rva = 0x3ED4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEJJKLIEBM"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet KAEJJKLIEBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_KAEJJKLIEBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_KAEJJKLIEBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_JADGLBOFKIM { static constexpr ::std::uintptr_t rva = 0x3ED4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADGLBOFKIM"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void JADGLBOFKIM(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_JADGLBOFKIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_JADGLBOFKIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LABHGJEHKLC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LABHGJEHKLC { static constexpr ::std::uintptr_t rva = 0x3ED4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABHGJEHKLC"; using Fn = Fn_LABHGJEHKLC; };
    ::Il2CppObject* LABHGJEHKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_LABHGJEHKLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_LABHGJEHKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKLKFOHAODL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKLKFOHAODL { static constexpr ::std::uintptr_t rva = 0x3ED4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLKFOHAODL"; using Fn = Fn_NKLKFOHAODL; };
    ::System::Void NKLKFOHAODL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_NKLKFOHAODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_NKLKFOHAODL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COMIHBAINLN = ::DEHNEKNFKBJ (*)(void*, const ::MethodInfo*);
    struct Hook_COMIHBAINLN { static constexpr ::std::uintptr_t rva = 0x3ED4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMIHBAINLN"; using Fn = Fn_COMIHBAINLN; };
    ::DEHNEKNFKBJ COMIHBAINLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_COMIHBAINLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEHNEKNFKBJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_COMIHBAINLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIJOGNFOPNH = ::System::Void (*)(void*, ::DEHNEKNFKBJ, const ::MethodInfo*);
    struct Hook_DIJOGNFOPNH { static constexpr ::std::uintptr_t rva = 0x3ED4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIJOGNFOPNH"; using Fn = Fn_DIJOGNFOPNH; };
    ::System::Void DIJOGNFOPNH(::DEHNEKNFKBJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DIJOGNFOPNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEHNEKNFKBJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DIJOGNFOPNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0x3ED4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMHHAEPECA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNMHHAEPECA { static constexpr ::std::uintptr_t rva = 0x3ED4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMHHAEPECA"; using Fn = Fn_JNMHHAEPECA; };
    ::System::Void JNMHHAEPECA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_JNMHHAEPECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_JNMHHAEPECA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJEGMMCFEBA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJEGMMCFEBA { static constexpr ::std::uintptr_t rva = 0x3ED4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEGMMCFEBA"; using Fn = Fn_DJEGMMCFEBA; };
    ::Il2CppObject* DJEGMMCFEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_DJEGMMCFEBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_DJEGMMCFEBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBKHNPJGLCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBKHNPJGLCA { static constexpr ::std::uintptr_t rva = 0x3ED4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKHNPJGLCA"; using Fn = Fn_KBKHNPJGLCA; };
    ::System::Void KBKHNPJGLCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_KBKHNPJGLCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_KBKHNPJGLCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x3ED4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_HABCMACJEIN { static constexpr ::std::uintptr_t rva = 0x3ED4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABCMACJEIN"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void HABCMACJEIN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_HABCMACJEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_HABCMACJEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_NMCFKAKCGML { static constexpr ::std::uintptr_t rva = 0x3ED4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCFKAKCGML"; };
    template <typename _SdkRet = ::BJGBNNLODKM>
    _SdkRet NMCFKAKCGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_NMCFKAKCGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_NMCFKAKCGML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_IJMNPAJEEOE { static constexpr ::std::uintptr_t rva = 0x3ED4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMNPAJEEOE"; };
    template <typename _SdkP0 = ::BJGBNNLODKM>
    ::System::Void IJMNPAJEEOE(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_IJMNPAJEEOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_IJMNPAJEEOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJPLBPLCEFD = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NJPLBPLCEFD { static constexpr ::std::uintptr_t rva = 0x3ED4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPLBPLCEFD"; using Fn = Fn_NJPLBPLCEFD; };
    ::RPG::MVector3 NJPLBPLCEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_NJPLBPLCEFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_NJPLBPLCEFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPKJJHPFNFP = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_EPKJJHPFNFP { static constexpr ::std::uintptr_t rva = 0x3ED4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKJJHPFNFP"; using Fn = Fn_EPKJJHPFNFP; };
    ::System::Void EPKJJHPFNFP(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_EPKJJHPFNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_EPKJJHPFNFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHHDBKELGIO = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MHHDBKELGIO { static constexpr ::std::uintptr_t rva = 0x3ED4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDBKELGIO"; using Fn = Fn_MHHDBKELGIO; };
    ::RPG::MVector3 MHHDBKELGIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_MHHDBKELGIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_MHHDBKELGIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKIAONFNHN = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BEKIAONFNHN { static constexpr ::std::uintptr_t rva = 0x3ED4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKIAONFNHN"; using Fn = Fn_BEKIAONFNHN; };
    ::System::Void BEKIAONFNHN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_BEKIAONFNHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_BEKIAONFNHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OELDMLMHEHN = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OELDMLMHEHN { static constexpr ::std::uintptr_t rva = 0x3ED5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELDMLMHEHN"; using Fn = Fn_OELDMLMHEHN; };
    ::RPG::MVector3 OELDMLMHEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_OELDMLMHEHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_OELDMLMHEHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCIOAANPHKO = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_PCIOAANPHKO { static constexpr ::std::uintptr_t rva = 0x3ED5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCIOAANPHKO"; using Fn = Fn_PCIOAANPHKO; };
    ::System::Void PCIOAANPHKO(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHEPCNCAIM_PCIOAANPHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHEPCNCAIM_PCIOAANPHKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCHEPCNCAIM) == 0x10, "FCHEPCNCAIM size mismatch");
static_assert(offsetof(FCHEPCNCAIM, BEHHICMOFIE) == 0x0, "FCHEPCNCAIM.BEHHICMOFIE offset mismatch");
static_assert(offsetof(FCHEPCNCAIM, IKKNJMJCDOJ) == 0x8, "FCHEPCNCAIM.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
