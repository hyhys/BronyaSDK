#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEHNEKNFKBJ_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define DEHNEKNFKBJ_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define DEHNEKNFKBJ_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DEHNEKNFKBJ_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DEHNEKNFKBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define DEHNEKNFKBJ_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1ED54C40)
#define DEHNEKNFKBJ_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1ED54D50)
#define DEHNEKNFKBJ_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define DEHNEKNFKBJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED3580)
#define DEHNEKNFKBJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define DEHNEKNFKBJ_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1ED54E80)
#define DEHNEKNFKBJ_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1ED54F30)
#define DEHNEKNFKBJ_LNLDGLJMLHD_OFFSET UNITYSDK_OFFSET(0x3ED3590)
#define DEHNEKNFKBJ_NIDNALKDKEB_OFFSET UNITYSDK_OFFSET(0x3ED35A0)
#define DEHNEKNFKBJ_AHCJOAICBAP_OFFSET UNITYSDK_OFFSET(0x3ED35F0)
#define DEHNEKNFKBJ_FIKMPHLBFKI_OFFSET UNITYSDK_OFFSET(0x3ED3610)

namespace offsets {
struct DEHNEKNFKBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10978u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1ED54C40u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1ED54D50u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED3580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1ED54E80u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1ED54F30u;
    static constexpr ::std::uintptr_t kRva_LNLDGLJMLHD = 0x3ED3590u;
    static constexpr ::std::uintptr_t kRva_NIDNALKDKEB = 0x3ED35A0u;
    static constexpr ::std::uintptr_t kRva_AHCJOAICBAP = 0x3ED35F0u;
    static constexpr ::std::uintptr_t kRva_FIKMPHLBFKI = 0x3ED3610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHNEKNFKBJ_TypeDefinitionIndex = 10978u;
#pragma pack(push, 1)
struct DEHNEKNFKBJ {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::DEHNEKNFKBJ, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1ED54C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::DEHNEKNFKBJ a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEHNEKNFKBJ, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::DEHNEKNFKBJ, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1ED54D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::DEHNEKNFKBJ a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEHNEKNFKBJ, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::DEHNEKNFKBJ, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::DEHNEKNFKBJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEHNEKNFKBJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED3580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::DEHNEKNFKBJ, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1ED54E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::DEHNEKNFKBJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEHNEKNFKBJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::DEHNEKNFKBJ, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1ED54F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::DEHNEKNFKBJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEHNEKNFKBJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNLDGLJMLHD = ::RPG::GameCore::HLODExpandType (*)(void*, const ::MethodInfo*);
    struct Hook_LNLDGLJMLHD { static constexpr ::std::uintptr_t rva = 0x3ED3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLDGLJMLHD"; using Fn = Fn_LNLDGLJMLHD; };
    ::RPG::GameCore::HLODExpandType LNLDGLJMLHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_LNLDGLJMLHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HLODExpandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_LNLDGLJMLHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIDNALKDKEB = ::System::Void (*)(void*, ::RPG::GameCore::HLODExpandType, const ::MethodInfo*);
    struct Hook_NIDNALKDKEB { static constexpr ::std::uintptr_t rva = 0x3ED35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDNALKDKEB"; using Fn = Fn_NIDNALKDKEB; };
    ::System::Void NIDNALKDKEB(::RPG::GameCore::HLODExpandType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_NIDNALKDKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HLODExpandType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_NIDNALKDKEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_AHCJOAICBAP { static constexpr ::std::uintptr_t rva = 0x3ED35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCJOAICBAP"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet AHCJOAICBAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_AHCJOAICBAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_AHCJOAICBAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_FIKMPHLBFKI { static constexpr ::std::uintptr_t rva = 0x3ED3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKMPHLBFKI"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void FIKMPHLBFKI(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHNEKNFKBJ_FIKMPHLBFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHNEKNFKBJ_FIKMPHLBFKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHNEKNFKBJ) == 0x10, "DEHNEKNFKBJ size mismatch");
static_assert(offsetof(DEHNEKNFKBJ, BEHHICMOFIE) == 0x0, "DEHNEKNFKBJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(DEHNEKNFKBJ, IKKNJMJCDOJ) == 0x8, "DEHNEKNFKBJ.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
