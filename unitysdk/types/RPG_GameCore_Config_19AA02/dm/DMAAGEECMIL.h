#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DMAAGEECMIL_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define DMAAGEECMIL_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define DMAAGEECMIL_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DMAAGEECMIL_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DMAAGEECMIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define DMAAGEECMIL_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1ED885D0)
#define DMAAGEECMIL_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1ED886E0)
#define DMAAGEECMIL_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define DMAAGEECMIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED38D0)
#define DMAAGEECMIL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define DMAAGEECMIL_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1ED88810)
#define DMAAGEECMIL_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1ED888C0)
#define DMAAGEECMIL_NDMBDGKAJEK_OFFSET UNITYSDK_OFFSET(0x3ED38E0)
#define DMAAGEECMIL_CAOAFPAENFC_OFFSET UNITYSDK_OFFSET(0x3ED38F0)
#define DMAAGEECMIL_JLIPGFKDIPO_OFFSET UNITYSDK_OFFSET(0x3ED3940)
#define DMAAGEECMIL_HGHIJCADGJE_OFFSET UNITYSDK_OFFSET(0x3ED3960)
#define DMAAGEECMIL_AKCEEJJIFLP_OFFSET UNITYSDK_OFFSET(0x3ED39B0)
#define DMAAGEECMIL_JHJFPJIEJAJ_OFFSET UNITYSDK_OFFSET(0x3ED39D0)
#define DMAAGEECMIL_HPKJAKGHEMJ_OFFSET UNITYSDK_OFFSET(0x3ED3A20)
#define DMAAGEECMIL_OIMEAFBFPLG_OFFSET UNITYSDK_OFFSET(0x3ED3A40)

namespace offsets {
struct DMAAGEECMIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10957u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1ED885D0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1ED886E0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED38D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1ED88810u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1ED888C0u;
    static constexpr ::std::uintptr_t kRva_NDMBDGKAJEK = 0x3ED38E0u;
    static constexpr ::std::uintptr_t kRva_CAOAFPAENFC = 0x3ED38F0u;
    static constexpr ::std::uintptr_t kRva_JLIPGFKDIPO = 0x3ED3940u;
    static constexpr ::std::uintptr_t kRva_HGHIJCADGJE = 0x3ED3960u;
    static constexpr ::std::uintptr_t kRva_AKCEEJJIFLP = 0x3ED39B0u;
    static constexpr ::std::uintptr_t kRva_JHJFPJIEJAJ = 0x3ED39D0u;
    static constexpr ::std::uintptr_t kRva_HPKJAKGHEMJ = 0x3ED3A20u;
    static constexpr ::std::uintptr_t kRva_OIMEAFBFPLG = 0x3ED3A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMAAGEECMIL_TypeDefinitionIndex = 10957u;
#pragma pack(push, 1)
struct DMAAGEECMIL {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::DMAAGEECMIL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1ED885D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::DMAAGEECMIL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMAAGEECMIL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::DMAAGEECMIL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1ED886E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::DMAAGEECMIL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMAAGEECMIL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::DMAAGEECMIL, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::DMAAGEECMIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMAAGEECMIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED38D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::DMAAGEECMIL, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1ED88810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::DMAAGEECMIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMAAGEECMIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::DMAAGEECMIL, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1ED888C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::DMAAGEECMIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMAAGEECMIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDMBDGKAJEK = ::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*);
    struct Hook_NDMBDGKAJEK { static constexpr ::std::uintptr_t rva = 0x3ED38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMBDGKAJEK"; using Fn = Fn_NDMBDGKAJEK; };
    ::RPG::GameCore::HoyoTag* NDMBDGKAJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_NDMBDGKAJEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_NDMBDGKAJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAOAFPAENFC = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_CAOAFPAENFC { static constexpr ::std::uintptr_t rva = 0x3ED38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAOAFPAENFC"; using Fn = Fn_CAOAFPAENFC; };
    ::System::Void CAOAFPAENFC(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_CAOAFPAENFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_CAOAFPAENFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLIPGFKDIPO = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JLIPGFKDIPO { static constexpr ::std::uintptr_t rva = 0x3ED3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIPGFKDIPO"; using Fn = Fn_JLIPGFKDIPO; };
    ::RPG::MVector3 JLIPGFKDIPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_JLIPGFKDIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_JLIPGFKDIPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGHIJCADGJE = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_HGHIJCADGJE { static constexpr ::std::uintptr_t rva = 0x3ED3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHIJCADGJE"; using Fn = Fn_HGHIJCADGJE; };
    ::System::Void HGHIJCADGJE(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_HGHIJCADGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_HGHIJCADGJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKCEEJJIFLP = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_AKCEEJJIFLP { static constexpr ::std::uintptr_t rva = 0x3ED39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCEEJJIFLP"; using Fn = Fn_AKCEEJJIFLP; };
    ::RPG::MVector3 AKCEEJJIFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_AKCEEJJIFLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_AKCEEJJIFLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHJFPJIEJAJ = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JHJFPJIEJAJ { static constexpr ::std::uintptr_t rva = 0x3ED39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJFPJIEJAJ"; using Fn = Fn_JHJFPJIEJAJ; };
    ::System::Void JHJFPJIEJAJ(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_JHJFPJIEJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_JHJFPJIEJAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPKJAKGHEMJ = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HPKJAKGHEMJ { static constexpr ::std::uintptr_t rva = 0x3ED3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKJAKGHEMJ"; using Fn = Fn_HPKJAKGHEMJ; };
    ::RPG::MVector3 HPKJAKGHEMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_HPKJAKGHEMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_HPKJAKGHEMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIMEAFBFPLG = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_OIMEAFBFPLG { static constexpr ::std::uintptr_t rva = 0x3ED3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMEAFBFPLG"; using Fn = Fn_OIMEAFBFPLG; };
    ::System::Void OIMEAFBFPLG(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMAAGEECMIL_OIMEAFBFPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMAAGEECMIL_OIMEAFBFPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMAAGEECMIL) == 0x10, "DMAAGEECMIL size mismatch");
static_assert(offsetof(DMAAGEECMIL, BEHHICMOFIE) == 0x0, "DMAAGEECMIL.BEHHICMOFIE offset mismatch");
static_assert(offsetof(DMAAGEECMIL, IKKNJMJCDOJ) == 0x8, "DMAAGEECMIL.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
