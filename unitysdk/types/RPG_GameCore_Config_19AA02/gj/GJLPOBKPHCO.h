#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJLPOBKPHCO_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define GJLPOBKPHCO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define GJLPOBKPHCO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GJLPOBKPHCO_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GJLPOBKPHCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define GJLPOBKPHCO_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EEB4C90)
#define GJLPOBKPHCO_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EEB4DA0)
#define GJLPOBKPHCO_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define GJLPOBKPHCO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED6100)
#define GJLPOBKPHCO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define GJLPOBKPHCO_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EEB4ED0)
#define GJLPOBKPHCO_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EEB4F80)
#define GJLPOBKPHCO_AMHJBILAPLI_OFFSET UNITYSDK_OFFSET(0x3ED6110)
#define GJLPOBKPHCO_JAFCKHBLOMO_OFFSET UNITYSDK_OFFSET(0x3ED6130)
#define GJLPOBKPHCO_LECJLFNPCPI_OFFSET UNITYSDK_OFFSET(0x3ED6180)
#define GJLPOBKPHCO_AIMKNJIJNLJ_OFFSET UNITYSDK_OFFSET(0x3ED6190)
#define GJLPOBKPHCO_LDBDOGIDIFF_OFFSET UNITYSDK_OFFSET(0x3ED61E0)
#define GJLPOBKPHCO_BOOCHFEBKCF_OFFSET UNITYSDK_OFFSET(0x3ED6200)

namespace offsets {
struct GJLPOBKPHCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10958u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EEB4C90u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EEB4DA0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED6100u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EEB4ED0u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EEB4F80u;
    static constexpr ::std::uintptr_t kRva_AMHJBILAPLI = 0x3ED6110u;
    static constexpr ::std::uintptr_t kRva_JAFCKHBLOMO = 0x3ED6130u;
    static constexpr ::std::uintptr_t kRva_LECJLFNPCPI = 0x3ED6180u;
    static constexpr ::std::uintptr_t kRva_AIMKNJIJNLJ = 0x3ED6190u;
    static constexpr ::std::uintptr_t kRva_LDBDOGIDIFF = 0x3ED61E0u;
    static constexpr ::std::uintptr_t kRva_BOOCHFEBKCF = 0x3ED6200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJLPOBKPHCO_TypeDefinitionIndex = 10958u;
#pragma pack(push, 1)
struct GJLPOBKPHCO {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::GJLPOBKPHCO, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EEB4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::GJLPOBKPHCO a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJLPOBKPHCO, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::GJLPOBKPHCO, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EEB4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::GJLPOBKPHCO a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJLPOBKPHCO, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::GJLPOBKPHCO, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::GJLPOBKPHCO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJLPOBKPHCO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED6100u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::GJLPOBKPHCO, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EEB4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::GJLPOBKPHCO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJLPOBKPHCO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::GJLPOBKPHCO, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EEB4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::GJLPOBKPHCO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GJLPOBKPHCO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AMHJBILAPLI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AMHJBILAPLI { static constexpr ::std::uintptr_t rva = 0x3ED6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMHJBILAPLI"; using Fn = Fn_AMHJBILAPLI; };
    ::Il2CppObject* AMHJBILAPLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_AMHJBILAPLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_AMHJBILAPLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAFCKHBLOMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JAFCKHBLOMO { static constexpr ::std::uintptr_t rva = 0x3ED6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAFCKHBLOMO"; using Fn = Fn_JAFCKHBLOMO; };
    ::System::Void JAFCKHBLOMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_JAFCKHBLOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_JAFCKHBLOMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LECJLFNPCPI = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_LECJLFNPCPI { static constexpr ::std::uintptr_t rva = 0x3ED6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECJLFNPCPI"; using Fn = Fn_LECJLFNPCPI; };
    ::RPG::GameCore::HoyoTagContainer* LECJLFNPCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_LECJLFNPCPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_LECJLFNPCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMKNJIJNLJ = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_AIMKNJIJNLJ { static constexpr ::std::uintptr_t rva = 0x3ED6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMKNJIJNLJ"; using Fn = Fn_AIMKNJIJNLJ; };
    ::System::Void AIMKNJIJNLJ(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_AIMKNJIJNLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_AIMKNJIJNLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_LDBDOGIDIFF { static constexpr ::std::uintptr_t rva = 0x3ED61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBDOGIDIFF"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet LDBDOGIDIFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_LDBDOGIDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_LDBDOGIDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_BOOCHFEBKCF { static constexpr ::std::uintptr_t rva = 0x3ED6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOCHFEBKCF"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void BOOCHFEBKCF(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLPOBKPHCO_BOOCHFEBKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLPOBKPHCO_BOOCHFEBKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJLPOBKPHCO) == 0x10, "GJLPOBKPHCO size mismatch");
static_assert(offsetof(GJLPOBKPHCO, BEHHICMOFIE) == 0x0, "GJLPOBKPHCO.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GJLPOBKPHCO, IKKNJMJCDOJ) == 0x8, "GJLPOBKPHCO.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
