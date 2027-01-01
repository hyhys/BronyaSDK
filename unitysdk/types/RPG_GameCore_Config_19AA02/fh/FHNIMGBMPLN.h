#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jp/JPCONPIKIEK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNavGraphInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelRotatableBakedInfo.h"

#define FHNIMGBMPLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4A290)
#define FHNIMGBMPLN_INIT_OFFSET UNITYSDK_OFFSET(0x1EE48E60)
#define FHNIMGBMPLN_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EE48E70)
#define FHNIMGBMPLN_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1EE48F20)
#define FHNIMGBMPLN_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1EE48F30)
#define FHNIMGBMPLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EE48F40)
#define FHNIMGBMPLN_ICNGBHECJAH_OFFSET UNITYSDK_OFFSET(0x1EE48F50)
#define FHNIMGBMPLN_BCBJEPGIINF_OFFSET UNITYSDK_OFFSET(0x1EE48F60)
#define FHNIMGBMPLN_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1EE48F70)
#define FHNIMGBMPLN_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE490A0)
#define FHNIMGBMPLN_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE49250)
#define FHNIMGBMPLN_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x1EE49260)
#define FHNIMGBMPLN_EQUALS_OFFSET UNITYSDK_OFFSET(0x1EE49320)
#define FHNIMGBMPLN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1EE49430)
#define FHNIMGBMPLN_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE49450)
#define FHNIMGBMPLN_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE49510)
#define FHNIMGBMPLN_OJDPDKPFOFD_OFFSET UNITYSDK_OFFSET(0x1EE495D0)
#define FHNIMGBMPLN_IDKPJEGEPJL_OFFSET UNITYSDK_OFFSET(0x1EE49740)
#define FHNIMGBMPLN_JNHMGPHLCFL_OFFSET UNITYSDK_OFFSET(0x1EE49790)
#define FHNIMGBMPLN_JPEDANEHPAG_OFFSET UNITYSDK_OFFSET(0x1EE49AC0)
#define FHNIMGBMPLN_HCPALAIMDLN_OFFSET UNITYSDK_OFFSET(0x1EE49B10)
#define FHNIMGBMPLN_NGANIGFNFJH_OFFSET UNITYSDK_OFFSET(0x1EE49CA0)
#define FHNIMGBMPLN_BJAMOCFLMCE_OFFSET UNITYSDK_OFFSET(0x1EE49CF0)
#define FHNIMGBMPLN_DDAJIPEPCHG_OFFSET UNITYSDK_OFFSET(0x1EE49E80)
#define FHNIMGBMPLN_FKIDPOJMCGO_OFFSET UNITYSDK_OFFSET(0x1EE49ED0)
#define FHNIMGBMPLN_OPLEDDAODKL_OFFSET UNITYSDK_OFFSET(0x1EE4A060)
#define FHNIMGBMPLN_HDFJBBNEBAM_OFFSET UNITYSDK_OFFSET(0x1EE4A0B0)
#define FHNIMGBMPLN_EBHOJBEGBIH_OFFSET UNITYSDK_OFFSET(0x1EE4A240)

namespace offsets {
struct FHNIMGBMPLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11019u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_CLKPCMIPJOE = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE4A290u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EE48E60u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1EE48E70u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1EE48F20u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1EE48F30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EE48F40u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ICNGBHECJAH = 0x1EE48F50u;
    static constexpr int kSlot_ICNGBHECJAH = 9;
    static constexpr ::std::uintptr_t kRva_BCBJEPGIINF = 0x1EE48F60u;
    static constexpr int kSlot_BCBJEPGIINF = 10;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1EE48F70u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE490A0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE49250u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x1EE49260u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1EE49320u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1EE49430u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE49450u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE49510u;
    static constexpr ::std::uintptr_t kRva_OJDPDKPFOFD = 0x1EE495D0u;
    static constexpr ::std::uintptr_t kRva_IDKPJEGEPJL = 0x1EE49740u;
    static constexpr ::std::uintptr_t kRva_JNHMGPHLCFL = 0x1EE49790u;
    static constexpr ::std::uintptr_t kRva_JPEDANEHPAG = 0x1EE49AC0u;
    static constexpr ::std::uintptr_t kRva_HCPALAIMDLN = 0x1EE49B10u;
    static constexpr ::std::uintptr_t kRva_NGANIGFNFJH = 0x1EE49CA0u;
    static constexpr ::std::uintptr_t kRva_BJAMOCFLMCE = 0x1EE49CF0u;
    static constexpr ::std::uintptr_t kRva_DDAJIPEPCHG = 0x1EE49E80u;
    static constexpr ::std::uintptr_t kRva_FKIDPOJMCGO = 0x1EE49ED0u;
    static constexpr ::std::uintptr_t kRva_OPLEDDAODKL = 0x1EE4A060u;
    static constexpr ::std::uintptr_t kRva_HDFJBBNEBAM = 0x1EE4A0B0u;
    static constexpr ::std::uintptr_t kRva_EBHOJBEGBIH = 0x1EE4A240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHNIMGBMPLN_TypeDefinitionIndex = 11019u;
#pragma pack(push, 1)
class FHNIMGBMPLN : public ::Il2CppObject {
public:
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x10
    ::System::Boolean CLKPCMIPJOE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IKKNJMJCDOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE4A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EE48E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1EE48E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1EE48F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1EE48F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EE48F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ICNGBHECJAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICNGBHECJAH { static constexpr ::std::uintptr_t rva = 0x1EE48F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ICNGBHECJAH"; using Fn = Fn_ICNGBHECJAH; };
    ::System::Boolean ICNGBHECJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_ICNGBHECJAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_ICNGBHECJAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICNGBHECJAH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BCBJEPGIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBJEPGIINF { static constexpr ::std::uintptr_t rva = 0x1EE48F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BCBJEPGIINF"; using Fn = Fn_BCBJEPGIINF; };
    ::System::Void BCBJEPGIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_BCBJEPGIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_BCBJEPGIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BCBJEPGIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1EE48F70u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FHNIMGBMPLN*, ::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE490A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FHNIMGBMPLN* a1, ::FHNIMGBMPLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FHNIMGBMPLN*, ::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FHNIMGBMPLN*, ::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE49250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FHNIMGBMPLN* a1, ::FHNIMGBMPLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FHNIMGBMPLN*, ::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x1EE49260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::FHNIMGBMPLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1EE49320u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1EE49430u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE49450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::FHNIMGBMPLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE49510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::FHNIMGBMPLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJDPDKPFOFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJDPDKPFOFD { static constexpr ::std::uintptr_t rva = 0x1EE495D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDPDKPFOFD"; using Fn = Fn_OJDPDKPFOFD; };
    ::System::Boolean OJDPDKPFOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_OJDPDKPFOFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_OJDPDKPFOFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDKPJEGEPJL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDKPJEGEPJL { static constexpr ::std::uintptr_t rva = 0x1EE49740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDKPJEGEPJL"; using Fn = Fn_IDKPJEGEPJL; };
    ::System::Void IDKPJEGEPJL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_IDKPJEGEPJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_IDKPJEGEPJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNHMGPHLCFL = ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, const ::MethodInfo*);
    struct Hook_JNHMGPHLCFL { static constexpr ::std::uintptr_t rva = 0x1EE49790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHMGPHLCFL"; using Fn = Fn_JNHMGPHLCFL; };
    ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* JNHMGPHLCFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_JNHMGPHLCFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_JNHMGPHLCFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPEDANEHPAG = ::System::Void (*)(void*, ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData*, const ::MethodInfo*);
    struct Hook_JPEDANEHPAG { static constexpr ::std::uintptr_t rva = 0x1EE49AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEDANEHPAG"; using Fn = Fn_JPEDANEHPAG; };
    ::System::Void JPEDANEHPAG(::RPG::GameCore::PerFloorConflictRelativeMissionBakedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_JPEDANEHPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerFloorConflictRelativeMissionBakedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_JPEDANEHPAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCPALAIMDLN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HCPALAIMDLN { static constexpr ::std::uintptr_t rva = 0x1EE49B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPALAIMDLN"; using Fn = Fn_HCPALAIMDLN; };
    ::Il2CppObject* HCPALAIMDLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_HCPALAIMDLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_HCPALAIMDLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGANIGFNFJH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGANIGFNFJH { static constexpr ::std::uintptr_t rva = 0x1EE49CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGANIGFNFJH"; using Fn = Fn_NGANIGFNFJH; };
    ::System::Void NGANIGFNFJH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_NGANIGFNFJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_NGANIGFNFJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJAMOCFLMCE = ::RPG::GameCore::LevelNavGraphInfo (*)(void*, const ::MethodInfo*);
    struct Hook_BJAMOCFLMCE { static constexpr ::std::uintptr_t rva = 0x1EE49CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAMOCFLMCE"; using Fn = Fn_BJAMOCFLMCE; };
    ::RPG::GameCore::LevelNavGraphInfo BJAMOCFLMCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_BJAMOCFLMCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavGraphInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_BJAMOCFLMCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDAJIPEPCHG = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavGraphInfo, const ::MethodInfo*);
    struct Hook_DDAJIPEPCHG { static constexpr ::std::uintptr_t rva = 0x1EE49E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDAJIPEPCHG"; using Fn = Fn_DDAJIPEPCHG; };
    ::System::Void DDAJIPEPCHG(::RPG::GameCore::LevelNavGraphInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_DDAJIPEPCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavGraphInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_DDAJIPEPCHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKIDPOJMCGO = ::JPCONPIKIEK (*)(void*, const ::MethodInfo*);
    struct Hook_FKIDPOJMCGO { static constexpr ::std::uintptr_t rva = 0x1EE49ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIDPOJMCGO"; using Fn = Fn_FKIDPOJMCGO; };
    ::JPCONPIKIEK FKIDPOJMCGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_FKIDPOJMCGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JPCONPIKIEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_FKIDPOJMCGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPLEDDAODKL = ::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*);
    struct Hook_OPLEDDAODKL { static constexpr ::std::uintptr_t rva = 0x1EE4A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLEDDAODKL"; using Fn = Fn_OPLEDDAODKL; };
    ::System::Void OPLEDDAODKL(::JPCONPIKIEK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_OPLEDDAODKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPCONPIKIEK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_OPLEDDAODKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDFJBBNEBAM = ::RPG::GameCore::LevelRotatableBakedInfo (*)(void*, const ::MethodInfo*);
    struct Hook_HDFJBBNEBAM { static constexpr ::std::uintptr_t rva = 0x1EE4A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFJBBNEBAM"; using Fn = Fn_HDFJBBNEBAM; };
    ::RPG::GameCore::LevelRotatableBakedInfo HDFJBBNEBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_HDFJBBNEBAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelRotatableBakedInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_HDFJBBNEBAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBHOJBEGBIH = ::System::Void (*)(void*, ::RPG::GameCore::LevelRotatableBakedInfo, const ::MethodInfo*);
    struct Hook_EBHOJBEGBIH { static constexpr ::std::uintptr_t rva = 0x1EE4A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHOJBEGBIH"; using Fn = Fn_EBHOJBEGBIH; };
    ::System::Void EBHOJBEGBIH(::RPG::GameCore::LevelRotatableBakedInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNIMGBMPLN_EBHOJBEGBIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelRotatableBakedInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNIMGBMPLN_EBHOJBEGBIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHNIMGBMPLN) == 0x20, "FHNIMGBMPLN size mismatch");
static_assert(offsetof(FHNIMGBMPLN, BEHHICMOFIE) == 0x10, "FHNIMGBMPLN.BEHHICMOFIE offset mismatch");
static_assert(offsetof(FHNIMGBMPLN, CLKPCMIPJOE) == 0x18, "FHNIMGBMPLN.CLKPCMIPJOE offset mismatch");
static_assert(offsetof(FHNIMGBMPLN, IKKNJMJCDOJ) == 0x1C, "FHNIMGBMPLN.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
