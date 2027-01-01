#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define IMIODDMBPNK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE8F740)
#define IMIODDMBPNK_GET_GROWTHTARGETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xBE8E4E0)
#define IMIODDMBPNK_SET_GROWTHTARGETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xBE8E4F0)
#define IMIODDMBPNK_GET_RELICRECOMMENDER_OFFSET UNITYSDK_OFFSET(0xBE8E500)
#define IMIODDMBPNK_FCGOJJFBAMK_OFFSET UNITYSDK_OFFSET(0xBE8E510)
#define IMIODDMBPNK_BAPCPBGNGDN_OFFSET UNITYSDK_OFFSET(0xBE8E7E0)
#define IMIODDMBPNK_LHNODCABGCD_OFFSET UNITYSDK_OFFSET(0xBE8E750)
#define IMIODDMBPNK_KPLOPPMKKHA_OFFSET UNITYSDK_OFFSET(0xBE8E860)
#define IMIODDMBPNK_START_OFFSET UNITYSDK_OFFSET(0xBE8EBD0)
#define IMIODDMBPNK_STOP_OFFSET UNITYSDK_OFFSET(0xBE8ECC0)
#define IMIODDMBPNK_IOOFHLLJOFI_OFFSET UNITYSDK_OFFSET(0xBE8ED10)
#define IMIODDMBPNK_AKKDEKCHAPI_OFFSET UNITYSDK_OFFSET(0xBE8EF20)
#define IMIODDMBPNK_LJADHFIAMHI_OFFSET UNITYSDK_OFFSET(0xBE8F3D0)
#define IMIODDMBPNK_OAAKDOOOPJI_OFFSET UNITYSDK_OFFSET(0xBE8EA30)
#define IMIODDMBPNK_GOPCOLIKMJN_OFFSET UNITYSDK_OFFSET(0xBE8F790)
#define IMIODDMBPNK_BIAFFOFCOGK_OFFSET UNITYSDK_OFFSET(0xBE8F7E0)
#define IMIODDMBPNK_SETGROWTHTARGET_B_11_0_OFFSET UNITYSDK_OFFSET(0xBE8F850)

namespace offsets {
struct IMIODDMBPNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68725u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicRecommender_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_ANHCCDLOHGJ = 0x28u;
    static constexpr ::std::size_t kField_m_GrowthTargetIdentifier_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE8F740u;
    static constexpr ::std::uintptr_t kRva_get_GrowthTargetIdentifier = 0xBE8E4E0u;
    static constexpr int kSlot_get_GrowthTargetIdentifier = 7;
    static constexpr ::std::uintptr_t kRva_set_GrowthTargetIdentifier = 0xBE8E4F0u;
    static constexpr ::std::uintptr_t kRva_get_RelicRecommender = 0xBE8E500u;
    static constexpr int kSlot_get_RelicRecommender = 8;
    static constexpr ::std::uintptr_t kRva_FCGOJJFBAMK = 0xBE8E510u;
    static constexpr ::std::uintptr_t kRva_BAPCPBGNGDN = 0xBE8E7E0u;
    static constexpr int kSlot_BAPCPBGNGDN = 11;
    static constexpr ::std::uintptr_t kRva_LHNODCABGCD = 0xBE8E750u;
    static constexpr int kSlot_LHNODCABGCD = 9;
    static constexpr ::std::uintptr_t kRva_KPLOPPMKKHA = 0xBE8E860u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBE8EBD0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBE8ECC0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_IOOFHLLJOFI = 0xBE8ED10u;
    static constexpr ::std::uintptr_t kRva_AKKDEKCHAPI = 0xBE8EF20u;
    static constexpr ::std::uintptr_t kRva_LJADHFIAMHI = 0xBE8F3D0u;
    static constexpr ::std::uintptr_t kRva_OAAKDOOOPJI = 0xBE8EA30u;
    static constexpr ::std::uintptr_t kRva_GOPCOLIKMJN = 0xBE8F790u;
    static constexpr int kSlot_GOPCOLIKMJN = 10;
    static constexpr ::std::uintptr_t kRva_BIAFFOFCOGK = 0xBE8F7E0u;
    static constexpr int kSlot_BIAFFOFCOGK = 12;
    static constexpr ::std::uintptr_t kRva_m_SetGrowthTarget_b_u_11_0 = 0xBE8F850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMIODDMBPNK_TypeDefinitionIndex = 68725u;
#pragma pack(push, 1)
class IMIODDMBPNK : public ::BHPMNMMGLHI {
public:
    ::RPG::Client::GrowthTargetRelicRecommender* m_RelicRecommender_k_u_BackingField; // 0x20
    ::Il2CppList<::CFMDKNCDDAL>* ANHCCDLOHGJ; // 0x28
    ::std::uint8_t m_GrowthTargetIdentifier_k_u_BackingField[0x8]; // 0x30 (opaque: System.Nullable<OIPMNNAHIFP>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE8F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GrowthTargetIdentifier = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowthTargetIdentifier { static constexpr ::std::uintptr_t rva = 0xBE8E4E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GrowthTargetIdentifier"; using Fn = Fn_get_GrowthTargetIdentifier; };
    ::Il2CppObject* get_GrowthTargetIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_GET_GROWTHTARGETIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_GET_GROWTHTARGETIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_GrowthTargetIdentifier() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_GrowthTargetIdentifier = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GrowthTargetIdentifier { static constexpr ::std::uintptr_t rva = 0xBE8E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowthTargetIdentifier"; using Fn = Fn_set_GrowthTargetIdentifier; };
    ::System::Void set_GrowthTargetIdentifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_SET_GROWTHTARGETIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_SET_GROWTHTARGETIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicRecommender = ::RPG::Client::GrowthTargetRelicRecommender* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicRecommender { static constexpr ::std::uintptr_t rva = 0xBE8E500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RelicRecommender"; using Fn = Fn_get_RelicRecommender; };
    ::RPG::Client::GrowthTargetRelicRecommender* get_RelicRecommender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_GET_RELICRECOMMENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthTargetRelicRecommender* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_GET_RELICRECOMMENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GrowthTargetRelicRecommender* CallVirtual_get_RelicRecommender() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GrowthTargetRelicRecommender*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FCGOJJFBAMK = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_FCGOJJFBAMK { static constexpr ::std::uintptr_t rva = 0xBE8E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGOJJFBAMK"; using Fn = Fn_FCGOJJFBAMK; };
    ::System::Boolean FCGOJJFBAMK(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_FCGOJJFBAMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_FCGOJJFBAMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAPCPBGNGDN = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_BAPCPBGNGDN { static constexpr ::std::uintptr_t rva = 0xBE8E7E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BAPCPBGNGDN"; using Fn = Fn_BAPCPBGNGDN; };
    ::RPG::AvatarSystem::IAvatar* BAPCPBGNGDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_BAPCPBGNGDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_BAPCPBGNGDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_BAPCPBGNGDN() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LHNODCABGCD = ::System::Boolean (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*);
    struct Hook_LHNODCABGCD { static constexpr ::std::uintptr_t rva = 0xBE8E750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LHNODCABGCD"; using Fn = Fn_LHNODCABGCD; };
    ::System::Boolean LHNODCABGCD(::CFMDKNCDDAL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_LHNODCABGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFMDKNCDDAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_LHNODCABGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHNODCABGCD(::CFMDKNCDDAL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KPLOPPMKKHA = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject**, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPLOPPMKKHA { static constexpr ::std::uintptr_t rva = 0xBE8E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLOPPMKKHA"; using Fn = Fn_KPLOPPMKKHA; };
    ::RPG::Client::Promises::IPromise* KPLOPPMKKHA(::Il2CppObject** a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_KPLOPPMKKHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject**, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_KPLOPPMKKHA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBE8EBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBE8ECC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOOFHLLJOFI = ::System::Void (*)(void*, ::System::UInt16, ::MNFBHFDNOKF*, const ::MethodInfo*);
    struct Hook_IOOFHLLJOFI { static constexpr ::std::uintptr_t rva = 0xBE8ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOFHLLJOFI"; using Fn = Fn_IOOFHLLJOFI; };
    ::System::Void IOOFHLLJOFI(::System::UInt16 a1, ::MNFBHFDNOKF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_IOOFHLLJOFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::MNFBHFDNOKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_IOOFHLLJOFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKKDEKCHAPI = ::System::Void (*)(void*, ::System::UInt16, ::KNHKBNKAJAN*, const ::MethodInfo*);
    struct Hook_AKKDEKCHAPI { static constexpr ::std::uintptr_t rva = 0xBE8EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKDEKCHAPI"; using Fn = Fn_AKKDEKCHAPI; };
    ::System::Void AKKDEKCHAPI(::System::UInt16 a1, ::KNHKBNKAJAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_AKKDEKCHAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::KNHKBNKAJAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_AKKDEKCHAPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJADHFIAMHI = ::System::Void (*)(void*, ::System::UInt16, ::CFGGOBEDJOK*, const ::MethodInfo*);
    struct Hook_LJADHFIAMHI { static constexpr ::std::uintptr_t rva = 0xBE8F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJADHFIAMHI"; using Fn = Fn_LJADHFIAMHI; };
    ::System::Void LJADHFIAMHI(::System::UInt16 a1, ::CFGGOBEDJOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_LJADHFIAMHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::CFGGOBEDJOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_LJADHFIAMHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAAKDOOOPJI = ::PBBJDEMIFDC (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAAKDOOOPJI { static constexpr ::std::uintptr_t rva = 0xBE8EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAAKDOOOPJI"; using Fn = Fn_OAAKDOOOPJI; };
    ::PBBJDEMIFDC OAAKDOOOPJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_OAAKDOOOPJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PBBJDEMIFDC (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_OAAKDOOOPJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPCOLIKMJN = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_GOPCOLIKMJN { static constexpr ::std::uintptr_t rva = 0xBE8F790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOPCOLIKMJN"; using Fn = Fn_GOPCOLIKMJN; };
    ::System::Boolean GOPCOLIKMJN(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_GOPCOLIKMJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_GOPCOLIKMJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GOPCOLIKMJN(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_BIAFFOFCOGK = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject**, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIAFFOFCOGK { static constexpr ::std::uintptr_t rva = 0xBE8F7E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BIAFFOFCOGK"; using Fn = Fn_BIAFFOFCOGK; };
    ::RPG::Client::Promises::IPromise* BIAFFOFCOGK(::Il2CppObject** a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_BIAFFOFCOGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject**, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_BIAFFOFCOGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_BIAFFOFCOGK(::Il2CppObject** a1, ::System::UInt32 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_m_SetGrowthTarget_b_u_11_0 = ::System::Void (*)(void*, ::KNHKBNKAJAN*, const ::MethodInfo*);
    struct Hook_m_SetGrowthTarget_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xBE8F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetGrowthTarget>b__11_0"; using Fn = Fn_m_SetGrowthTarget_b_u_11_0; };
    ::System::Void m_SetGrowthTarget_b_u_11_0(::KNHKBNKAJAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMIODDMBPNK_SETGROWTHTARGET_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNHKBNKAJAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMIODDMBPNK_SETGROWTHTARGET_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMIODDMBPNK) == 0x38, "IMIODDMBPNK size mismatch");
static_assert(offsetof(IMIODDMBPNK, m_RelicRecommender_k_u_BackingField) == 0x20, "IMIODDMBPNK.m_RelicRecommender_k_u_BackingField offset mismatch");
static_assert(offsetof(IMIODDMBPNK, ANHCCDLOHGJ) == 0x28, "IMIODDMBPNK.ANHCCDLOHGJ offset mismatch");
static_assert(offsetof(IMIODDMBPNK, m_GrowthTargetIdentifier_k_u_BackingField) == 0x30, "IMIODDMBPNK.m_GrowthTargetIdentifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
