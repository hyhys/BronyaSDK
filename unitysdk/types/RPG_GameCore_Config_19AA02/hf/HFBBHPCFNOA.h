#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jp/JPCONPIKIEK.h"

#define HFBBHPCFNOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEFE440)
#define HFBBHPCFNOA_INIT_OFFSET UNITYSDK_OFFSET(0x1EEFD2A0)
#define HFBBHPCFNOA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EEFD2B0)
#define HFBBHPCFNOA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1EEFD360)
#define HFBBHPCFNOA_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1EEFD370)
#define HFBBHPCFNOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EEFD380)
#define HFBBHPCFNOA_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EEFD390)
#define HFBBHPCFNOA_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EEFD540)
#define HFBBHPCFNOA_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1EEFD550)
#define HFBBHPCFNOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1EEFD610)
#define HFBBHPCFNOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1EEFD720)
#define HFBBHPCFNOA_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EEFD740)
#define HFBBHPCFNOA_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EEFD800)
#define HFBBHPCFNOA_MCOOBPAJKHD_OFFSET UNITYSDK_OFFSET(0x1EEFD8C0)
#define HFBBHPCFNOA_PHACMMEBHLB_OFFSET UNITYSDK_OFFSET(0x1EEFDA30)
#define HFBBHPCFNOA_JJHEGNEJACO_OFFSET UNITYSDK_OFFSET(0x1EEFDA80)
#define HFBBHPCFNOA_AECLJDFMIGG_OFFSET UNITYSDK_OFFSET(0x1EEFDC00)
#define HFBBHPCFNOA_EFDEKBBHBJH_OFFSET UNITYSDK_OFFSET(0x1EEFDC50)
#define HFBBHPCFNOA_KJHDIEKGDNO_OFFSET UNITYSDK_OFFSET(0x1EEFE030)
#define HFBBHPCFNOA_DPBJECFPPKO_OFFSET UNITYSDK_OFFSET(0x1EEFE080)
#define HFBBHPCFNOA_EIAACBNMJNN_OFFSET UNITYSDK_OFFSET(0x1EEFE210)
#define HFBBHPCFNOA_NBIHODEBNOB_OFFSET UNITYSDK_OFFSET(0x1EEFE260)
#define HFBBHPCFNOA_JOCIMKJAMLC_OFFSET UNITYSDK_OFFSET(0x1EEFE3F0)

namespace offsets {
struct HFBBHPCFNOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEFE440u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EEFD2A0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1EEFD2B0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1EEFD360u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1EEFD370u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EEFD380u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EEFD390u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EEFD540u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1EEFD550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1EEFD610u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1EEFD720u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EEFD740u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EEFD800u;
    static constexpr ::std::uintptr_t kRva_MCOOBPAJKHD = 0x1EEFD8C0u;
    static constexpr ::std::uintptr_t kRva_PHACMMEBHLB = 0x1EEFDA30u;
    static constexpr ::std::uintptr_t kRva_JJHEGNEJACO = 0x1EEFDA80u;
    static constexpr ::std::uintptr_t kRva_AECLJDFMIGG = 0x1EEFDC00u;
    static constexpr ::std::uintptr_t kRva_EFDEKBBHBJH = 0x1EEFDC50u;
    static constexpr ::std::uintptr_t kRva_KJHDIEKGDNO = 0x1EEFE030u;
    static constexpr ::std::uintptr_t kRva_DPBJECFPPKO = 0x1EEFE080u;
    static constexpr ::std::uintptr_t kRva_EIAACBNMJNN = 0x1EEFE210u;
    static constexpr ::std::uintptr_t kRva_NBIHODEBNOB = 0x1EEFE260u;
    static constexpr ::std::uintptr_t kRva_JOCIMKJAMLC = 0x1EEFE3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBBHPCFNOA_TypeDefinitionIndex = 10954u;
#pragma pack(push, 1)
class HFBBHPCFNOA : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::UInt32 IKKNJMJCDOJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEFE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EEFD2A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1EEFD2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1EEFD360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1EEFD370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EEFD380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::HFBBHPCFNOA*, ::HFBBHPCFNOA*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EEFD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::HFBBHPCFNOA* a1, ::HFBBHPCFNOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFBBHPCFNOA*, ::HFBBHPCFNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::HFBBHPCFNOA*, ::HFBBHPCFNOA*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EEFD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::HFBBHPCFNOA* a1, ::HFBBHPCFNOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFBBHPCFNOA*, ::HFBBHPCFNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::HFBBHPCFNOA*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1EEFD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::HFBBHPCFNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HFBBHPCFNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1EEFD610u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1EEFD720u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::HFBBHPCFNOA*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EEFD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::HFBBHPCFNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFBBHPCFNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::HFBBHPCFNOA*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EEFD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::HFBBHPCFNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HFBBHPCFNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCOOBPAJKHD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MCOOBPAJKHD { static constexpr ::std::uintptr_t rva = 0x1EEFD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOOBPAJKHD"; using Fn = Fn_MCOOBPAJKHD; };
    ::System::Single MCOOBPAJKHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_MCOOBPAJKHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_MCOOBPAJKHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHACMMEBHLB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PHACMMEBHLB { static constexpr ::std::uintptr_t rva = 0x1EEFDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHACMMEBHLB"; using Fn = Fn_PHACMMEBHLB; };
    ::System::Void PHACMMEBHLB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_PHACMMEBHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_PHACMMEBHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJHEGNEJACO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJHEGNEJACO { static constexpr ::std::uintptr_t rva = 0x1EEFDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHEGNEJACO"; using Fn = Fn_JJHEGNEJACO; };
    ::System::Single JJHEGNEJACO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_JJHEGNEJACO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_JJHEGNEJACO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AECLJDFMIGG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AECLJDFMIGG { static constexpr ::std::uintptr_t rva = 0x1EEFDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AECLJDFMIGG"; using Fn = Fn_AECLJDFMIGG; };
    ::System::Void AECLJDFMIGG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_AECLJDFMIGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_AECLJDFMIGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFDEKBBHBJH = ::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*);
    struct Hook_EFDEKBBHBJH { static constexpr ::std::uintptr_t rva = 0x1EEFDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDEKBBHBJH"; using Fn = Fn_EFDEKBBHBJH; };
    ::RPG::GameCore::MeshBound* EFDEKBBHBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_EFDEKBBHBJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_EFDEKBBHBJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJHDIEKGDNO = ::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*);
    struct Hook_KJHDIEKGDNO { static constexpr ::std::uintptr_t rva = 0x1EEFE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJHDIEKGDNO"; using Fn = Fn_KJHDIEKGDNO; };
    ::System::Void KJHDIEKGDNO(::RPG::GameCore::MeshBound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_KJHDIEKGDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MeshBound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_KJHDIEKGDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPBJECFPPKO = ::JPCONPIKIEK (*)(void*, const ::MethodInfo*);
    struct Hook_DPBJECFPPKO { static constexpr ::std::uintptr_t rva = 0x1EEFE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBJECFPPKO"; using Fn = Fn_DPBJECFPPKO; };
    ::JPCONPIKIEK DPBJECFPPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_DPBJECFPPKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JPCONPIKIEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_DPBJECFPPKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIAACBNMJNN = ::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*);
    struct Hook_EIAACBNMJNN { static constexpr ::std::uintptr_t rva = 0x1EEFE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIAACBNMJNN"; using Fn = Fn_EIAACBNMJNN; };
    ::System::Void EIAACBNMJNN(::JPCONPIKIEK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_EIAACBNMJNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_EIAACBNMJNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBIHODEBNOB = ::JPCONPIKIEK (*)(void*, const ::MethodInfo*);
    struct Hook_NBIHODEBNOB { static constexpr ::std::uintptr_t rva = 0x1EEFE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIHODEBNOB"; using Fn = Fn_NBIHODEBNOB; };
    ::JPCONPIKIEK NBIHODEBNOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_NBIHODEBNOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JPCONPIKIEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_NBIHODEBNOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOCIMKJAMLC = ::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*);
    struct Hook_JOCIMKJAMLC { static constexpr ::std::uintptr_t rva = 0x1EEFE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCIMKJAMLC"; using Fn = Fn_JOCIMKJAMLC; };
    ::System::Void JOCIMKJAMLC(::JPCONPIKIEK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHPCFNOA_JOCIMKJAMLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHPCFNOA_JOCIMKJAMLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBBHPCFNOA) == 0x20, "HFBBHPCFNOA size mismatch");
static_assert(offsetof(HFBBHPCFNOA, BEHHICMOFIE) == 0x10, "HFBBHPCFNOA.BEHHICMOFIE offset mismatch");
static_assert(offsetof(HFBBHPCFNOA, IKKNJMJCDOJ) == 0x18, "HFBBHPCFNOA.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
