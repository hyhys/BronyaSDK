#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JOBKICAGHKJ_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define JOBKICAGHKJ_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define JOBKICAGHKJ_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define JOBKICAGHKJ_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JOBKICAGHKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define JOBKICAGHKJ_OPAIGBPONDK_OFFSET UNITYSDK_OFFSET(0x3ED80E0)
#define JOBKICAGHKJ_NKEOKJIDNEO_OFFSET UNITYSDK_OFFSET(0x3ED8130)
#define JOBKICAGHKJ_BDBDBFJOIMF_OFFSET UNITYSDK_OFFSET(0x3ED8180)
#define JOBKICAGHKJ_KNFAOOJKHGG_OFFSET UNITYSDK_OFFSET(0x3ED81B0)
#define JOBKICAGHKJ_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x3ED5DC0)
#define JOBKICAGHKJ_HABCMACJEIN_OFFSET UNITYSDK_OFFSET(0x3ED8200)
#define JOBKICAGHKJ_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x3ED8250)
#define JOBKICAGHKJ_PKFCDNFPPEK_OFFSET UNITYSDK_OFFSET(0x3ED8280)
#define JOBKICAGHKJ_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x3ED82D0)
#define JOBKICAGHKJ_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x3ED8300)
#define JOBKICAGHKJ_HMOIGKDGLFA_OFFSET UNITYSDK_OFFSET(0x3ED8350)
#define JOBKICAGHKJ_PNHGEDDFHGJ_OFFSET UNITYSDK_OFFSET(0x3ED8390)
#define JOBKICAGHKJ_PIPMBIPJPJC_OFFSET UNITYSDK_OFFSET(0x3ED83E0)
#define JOBKICAGHKJ_LKLDEPMMKAA_OFFSET UNITYSDK_OFFSET(0x3ED8450)
#define JOBKICAGHKJ_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x3ED84A0)
#define JOBKICAGHKJ_LCEHGAIIHIK_OFFSET UNITYSDK_OFFSET(0x3ED84C0)
#define JOBKICAGHKJ_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x3ED8510)
#define JOBKICAGHKJ_KGMOPHKIKCJ_OFFSET UNITYSDK_OFFSET(0x3ED8530)
#define JOBKICAGHKJ_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3ED8580)

namespace offsets {
struct JOBKICAGHKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11041u;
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
    static constexpr ::std::uintptr_t kRva_OPAIGBPONDK = 0x3ED80E0u;
    static constexpr ::std::uintptr_t kRva_NKEOKJIDNEO = 0x3ED8130u;
    static constexpr ::std::uintptr_t kRva_BDBDBFJOIMF = 0x3ED8180u;
    static constexpr ::std::uintptr_t kRva_KNFAOOJKHGG = 0x3ED81B0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x3ED5DC0u;
    static constexpr ::std::uintptr_t kRva_HABCMACJEIN = 0x3ED8200u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x3ED8250u;
    static constexpr ::std::uintptr_t kRva_PKFCDNFPPEK = 0x3ED8280u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x3ED82D0u;
    static constexpr ::std::uintptr_t kRva_IGMALHMOLNF = 0x3ED8300u;
    static constexpr ::std::uintptr_t kRva_HMOIGKDGLFA = 0x3ED8350u;
    static constexpr ::std::uintptr_t kRva_PNHGEDDFHGJ = 0x3ED8390u;
    static constexpr ::std::uintptr_t kRva_PIPMBIPJPJC = 0x3ED83E0u;
    static constexpr ::std::uintptr_t kRva_LKLDEPMMKAA = 0x3ED8450u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x3ED84A0u;
    static constexpr ::std::uintptr_t kRva_LCEHGAIIHIK = 0x3ED84C0u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x3ED8510u;
    static constexpr ::std::uintptr_t kRva_KGMOPHKIKCJ = 0x3ED8530u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3ED8580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBKICAGHKJ_TypeDefinitionIndex = 11041u;
#pragma pack(push, 1)
struct JOBKICAGHKJ {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OPAIGBPONDK = ::BMAGJGLPIIF (*)(void*, const ::MethodInfo*);
    struct Hook_OPAIGBPONDK { static constexpr ::std::uintptr_t rva = 0x3ED80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAIGBPONDK"; using Fn = Fn_OPAIGBPONDK; };
    ::BMAGJGLPIIF OPAIGBPONDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_OPAIGBPONDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_OPAIGBPONDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKEOKJIDNEO = ::System::Void (*)(void*, ::BMAGJGLPIIF, const ::MethodInfo*);
    struct Hook_NKEOKJIDNEO { static constexpr ::std::uintptr_t rva = 0x3ED8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEOKJIDNEO"; using Fn = Fn_NKEOKJIDNEO; };
    ::System::Void NKEOKJIDNEO(::BMAGJGLPIIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_NKEOKJIDNEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMAGJGLPIIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_NKEOKJIDNEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDBDBFJOIMF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BDBDBFJOIMF { static constexpr ::std::uintptr_t rva = 0x3ED8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBDBFJOIMF"; using Fn = Fn_BDBDBFJOIMF; };
    ::System::Single BDBDBFJOIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_BDBDBFJOIMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_BDBDBFJOIMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNFAOOJKHGG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KNFAOOJKHGG { static constexpr ::std::uintptr_t rva = 0x3ED81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNFAOOJKHGG"; using Fn = Fn_KNFAOOJKHGG; };
    ::System::Void KNFAOOJKHGG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_KNFAOOJKHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_KNFAOOJKHGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x3ED5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_HABCMACJEIN { static constexpr ::std::uintptr_t rva = 0x3ED8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABCMACJEIN"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void HABCMACJEIN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_HABCMACJEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_HABCMACJEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x3ED8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::System::Int32 PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKFCDNFPPEK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKFCDNFPPEK { static constexpr ::std::uintptr_t rva = 0x3ED8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFCDNFPPEK"; using Fn = Fn_PKFCDNFPPEK; };
    ::System::Void PKFCDNFPPEK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_PKFCDNFPPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_PKFCDNFPPEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::VolumeType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x3ED82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::VolumeType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VolumeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMALHMOLNF = ::System::Void (*)(void*, ::RPG::GameCore::VolumeType, const ::MethodInfo*);
    struct Hook_IGMALHMOLNF { static constexpr ::std::uintptr_t rva = 0x3ED8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMALHMOLNF"; using Fn = Fn_IGMALHMOLNF; };
    ::System::Void IGMALHMOLNF(::RPG::GameCore::VolumeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_IGMALHMOLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VolumeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_IGMALHMOLNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMOIGKDGLFA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HMOIGKDGLFA { static constexpr ::std::uintptr_t rva = 0x3ED8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOIGKDGLFA"; using Fn = Fn_HMOIGKDGLFA; };
    ::Il2CppObject* HMOIGKDGLFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_HMOIGKDGLFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_HMOIGKDGLFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNHGEDDFHGJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNHGEDDFHGJ { static constexpr ::std::uintptr_t rva = 0x3ED8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHGEDDFHGJ"; using Fn = Fn_PNHGEDDFHGJ; };
    ::System::Void PNHGEDDFHGJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_PNHGEDDFHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_PNHGEDDFHGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIPMBIPJPJC = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_PIPMBIPJPJC { static constexpr ::std::uintptr_t rva = 0x3ED83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIPMBIPJPJC"; using Fn = Fn_PIPMBIPJPJC; };
    ::RPG::MVector2 PIPMBIPJPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_PIPMBIPJPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_PIPMBIPJPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKLDEPMMKAA = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_LKLDEPMMKAA { static constexpr ::std::uintptr_t rva = 0x3ED8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLDEPMMKAA"; using Fn = Fn_LKLDEPMMKAA; };
    ::System::Void LKLDEPMMKAA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_LKLDEPMMKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_LKLDEPMMKAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x3ED84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::RPG::MVector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEHGAIIHIK = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LCEHGAIIHIK { static constexpr ::std::uintptr_t rva = 0x3ED84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEHGAIIHIK"; using Fn = Fn_LCEHGAIIHIK; };
    ::System::Void LCEHGAIIHIK(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_LCEHGAIIHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_LCEHGAIIHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x3ED8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::RPG::MVector3 CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGMOPHKIKCJ = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KGMOPHKIKCJ { static constexpr ::std::uintptr_t rva = 0x3ED8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGMOPHKIKCJ"; using Fn = Fn_KGMOPHKIKCJ; };
    ::System::Void KGMOPHKIKCJ(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_KGMOPHKIKCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_KGMOPHKIKCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::StageVolumeConfigV2* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3ED8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::StageVolumeConfigV2* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBKICAGHKJ_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageVolumeConfigV2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBKICAGHKJ_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBKICAGHKJ) == 0x10, "JOBKICAGHKJ size mismatch");
static_assert(offsetof(JOBKICAGHKJ, BEHHICMOFIE) == 0x0, "JOBKICAGHKJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(JOBKICAGHKJ, IKKNJMJCDOJ) == 0x8, "JOBKICAGHKJ.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
