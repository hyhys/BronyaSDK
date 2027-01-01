#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOMOGGFKHFL.h"

#define LIICPMNHBPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CA640)
#define LIICPMNHBPP_GET_MAX_DFS_COUNT_OFFSET UNITYSDK_OFFSET(0xC6CA5B0)
#define LIICPMNHBPP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6CA5C0)
#define LIICPMNHBPP_HGFMHGPIJFJ_OFFSET UNITYSDK_OFFSET(0xC6CA8D0)
#define LIICPMNHBPP_NCGCEKIGKBD_OFFSET UNITYSDK_OFFSET(0xC6CA970)
#define LIICPMNHBPP_GDGIDJNGDKP_OFFSET UNITYSDK_OFFSET(0xC6CAC90)
#define LIICPMNHBPP_JBCDKPCFGPP_OFFSET UNITYSDK_OFFSET(0xC6CAF30)
#define LIICPMNHBPP_AJMGMCPCGFF_OFFSET UNITYSDK_OFFSET(0xC6CB2A0)
#define LIICPMNHBPP_JOKOJFMPCJI_OFFSET UNITYSDK_OFFSET(0xC6CB650)
#define LIICPMNHBPP_DJLJEKCKLID_OFFSET UNITYSDK_OFFSET(0xC6CB6C0)

namespace offsets {
struct LIICPMNHBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70043u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKGMBOFODPD = 0x18u;
    static constexpr ::std::size_t kField_LMPNNEPFHIO = 0x20u;
    static constexpr ::std::size_t kField_u_u_MAX_DFS_COUNT_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_KMFBBJGBPFA = 0x2Cu;
    static constexpr ::std::size_t kField_PFPDCGKODOO = 0x30u;
    static constexpr ::std::size_t kField_JHJMCFNGMEH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CA640u;
    static constexpr ::std::uintptr_t kRva_get_u_MAX_DFS_COUNT = 0xC6CA5B0u;
    static constexpr int kSlot_get_u_MAX_DFS_COUNT = 6;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6CA5C0u;
    static constexpr ::std::uintptr_t kRva_HGFMHGPIJFJ = 0xC6CA8D0u;
    static constexpr int kSlot_HGFMHGPIJFJ = 5;
    static constexpr ::std::uintptr_t kRva_NCGCEKIGKBD = 0xC6CA970u;
    static constexpr ::std::uintptr_t kRva_GDGIDJNGDKP = 0xC6CAC90u;
    static constexpr ::std::uintptr_t kRva_JBCDKPCFGPP = 0xC6CAF30u;
    static constexpr ::std::uintptr_t kRva_AJMGMCPCGFF = 0xC6CB2A0u;
    static constexpr ::std::uintptr_t kRva_JOKOJFMPCJI = 0xC6CB650u;
    static constexpr ::std::uintptr_t kRva_DJLJEKCKLID = 0xC6CB6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIICPMNHBPP_TypeDefinitionIndex = 70043u;
#pragma pack(push, 1)
class LIICPMNHBPP : public ::GOMOGGFKHFL {
public:
    using u_u_c = ::LIICPMNHBPP__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::PPANCJJBAGL*>* IKGMBOFODPD; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::Il2CppObject*>* LMPNNEPFHIO; // 0x20
    ::System::UInt32 u_u_MAX_DFS_COUNT_k_u_BackingField; // 0x28
    ::System::UInt32 KMFBBJGBPFA; // 0x2C
    ::System::UInt32 PFPDCGKODOO; // 0x30
    ::System::UInt32 JHJMCFNGMEH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_MAX_DFS_COUNT = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MAX_DFS_COUNT { static constexpr ::std::uintptr_t rva = 0xC6CA5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get__MAX_DFS_COUNT"; using Fn = Fn_get_u_MAX_DFS_COUNT; };
    ::System::UInt32 get_u_MAX_DFS_COUNT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_GET_MAX_DFS_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_GET_MAX_DFS_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_u_MAX_DFS_COUNT() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPLPBPMEODA = ::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6CA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GEMBPMMMGBP* BPLPBPMEODA(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGFMHGPIJFJ = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_HGFMHGPIJFJ { static constexpr ::std::uintptr_t rva = 0xC6CA8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGFMHGPIJFJ"; using Fn = Fn_HGFMHGPIJFJ; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* HGFMHGPIJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_HGFMHGPIJFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_HGFMHGPIJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CallVirtual_HGFMHGPIJFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NCGCEKIGKBD = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_NCGCEKIGKBD { static constexpr ::std::uintptr_t rva = 0xC6CA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGCEKIGKBD"; using Fn = Fn_NCGCEKIGKBD; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* NCGCEKIGKBD(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_NCGCEKIGKBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_NCGCEKIGKBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDGIDJNGDKP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GDGIDJNGDKP { static constexpr ::std::uintptr_t rva = 0xC6CAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGIDJNGDKP"; using Fn = Fn_GDGIDJNGDKP; };
    ::Il2CppObject* GDGIDJNGDKP(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_GDGIDJNGDKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_GDGIDJNGDKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBCDKPCFGPP = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_JBCDKPCFGPP { static constexpr ::std::uintptr_t rva = 0xC6CAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCDKPCFGPP"; using Fn = Fn_JBCDKPCFGPP; };
    ::System::Void JBCDKPCFGPP(::Il2CppObject* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_JBCDKPCFGPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_JBCDKPCFGPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJMGMCPCGFF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AJMGMCPCGFF { static constexpr ::std::uintptr_t rva = 0xC6CB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMGMCPCGFF"; using Fn = Fn_AJMGMCPCGFF; };
    ::System::Void AJMGMCPCGFF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_AJMGMCPCGFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_AJMGMCPCGFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOKOJFMPCJI = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_JOKOJFMPCJI { static constexpr ::std::uintptr_t rva = 0xC6CB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKOJFMPCJI"; using Fn = Fn_JOKOJFMPCJI; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* JOKOJFMPCJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_JOKOJFMPCJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_JOKOJFMPCJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJLJEKCKLID = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData**, const ::MethodInfo*);
    struct Hook_DJLJEKCKLID { static constexpr ::std::uintptr_t rva = 0xC6CB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLJEKCKLID"; using Fn = Fn_DJLJEKCKLID; };
    ::System::Boolean DJLJEKCKLID(::System::Int32 a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a2, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIICPMNHBPP_DJLJEKCKLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIICPMNHBPP_DJLJEKCKLID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIICPMNHBPP) == 0x38, "LIICPMNHBPP size mismatch");
static_assert(offsetof(LIICPMNHBPP, IKGMBOFODPD) == 0x18, "LIICPMNHBPP.IKGMBOFODPD offset mismatch");
static_assert(offsetof(LIICPMNHBPP, LMPNNEPFHIO) == 0x20, "LIICPMNHBPP.LMPNNEPFHIO offset mismatch");
static_assert(offsetof(LIICPMNHBPP, u_u_MAX_DFS_COUNT_k_u_BackingField) == 0x28, "LIICPMNHBPP.u_u_MAX_DFS_COUNT_k_u_BackingField offset mismatch");
static_assert(offsetof(LIICPMNHBPP, KMFBBJGBPFA) == 0x2C, "LIICPMNHBPP.KMFBBJGBPFA offset mismatch");
static_assert(offsetof(LIICPMNHBPP, PFPDCGKODOO) == 0x30, "LIICPMNHBPP.PFPDCGKODOO offset mismatch");
static_assert(offsetof(LIICPMNHBPP, JHJMCFNGMEH) == 0x34, "LIICPMNHBPP.JHJMCFNGMEH offset mismatch");
UNITYSDK_DIAG_POP
