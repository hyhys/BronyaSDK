#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LIICPMNHBPP.h"

#define JGOHFGOKPEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0ABF60)
#define JGOHFGOKPEJ_GET_MAX_DFS_COUNT_OFFSET UNITYSDK_OFFSET(0xC0ABE50)
#define JGOHFGOKPEJ_NHDKBBPMAPK_OFFSET UNITYSDK_OFFSET(0xC0ABE60)
#define JGOHFGOKPEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0ABEE0)
#define JGOHFGOKPEJ_HGFMHGPIJFJ_OFFSET UNITYSDK_OFFSET(0xC0AC0B0)
#define JGOHFGOKPEJ_NCGCEKIGKBD_OFFSET UNITYSDK_OFFSET(0xC0AC340)
#define JGOHFGOKPEJ_HHCLAKMGAIC_OFFSET UNITYSDK_OFFSET(0xC0AC740)

namespace offsets {
struct JGOHFGOKPEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77836u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDNODHCJDAM = 0x38u;
    static constexpr ::std::size_t kField_u_u_MAX_DFS_COUNT_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0ABF60u;
    static constexpr ::std::uintptr_t kRva_get_u_MAX_DFS_COUNT = 0xC0ABE50u;
    static constexpr int kSlot_get_u_MAX_DFS_COUNT = 6;
    static constexpr ::std::uintptr_t kRva_NHDKBBPMAPK = 0xC0ABE60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0ABEE0u;
    static constexpr ::std::uintptr_t kRva_HGFMHGPIJFJ = 0xC0AC0B0u;
    static constexpr int kSlot_HGFMHGPIJFJ = 5;
    static constexpr ::std::uintptr_t kRva_NCGCEKIGKBD = 0xC0AC340u;
    static constexpr ::std::uintptr_t kRva_HHCLAKMGAIC = 0xC0AC740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGOHFGOKPEJ_TypeDefinitionIndex = 77836u;
#pragma pack(push, 1)
class JGOHFGOKPEJ : public ::LIICPMNHBPP {
public:
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* HDNODHCJDAM; // 0x38
    ::System::UInt32 u_u_MAX_DFS_COUNT_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0ABF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_MAX_DFS_COUNT = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MAX_DFS_COUNT { static constexpr ::std::uintptr_t rva = 0xC0ABE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get__MAX_DFS_COUNT"; using Fn = Fn_get_u_MAX_DFS_COUNT; };
    ::System::UInt32 get_u_MAX_DFS_COUNT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_GET_MAX_DFS_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_GET_MAX_DFS_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_u_MAX_DFS_COUNT() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHDKBBPMAPK = ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*);
    struct Hook_NHDKBBPMAPK { static constexpr ::std::uintptr_t rva = 0xC0ABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDKBBPMAPK"; using Fn = Fn_NHDKBBPMAPK; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* NHDKBBPMAPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_NHDKBBPMAPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_NHDKBBPMAPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0ABEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GEMBPMMMGBP* BPLPBPMEODA(::FHPMJLMOMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEMBPMMMGBP* (*)(::FHPMJLMOMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGFMHGPIJFJ = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_HGFMHGPIJFJ { static constexpr ::std::uintptr_t rva = 0xC0AC0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGFMHGPIJFJ"; using Fn = Fn_HGFMHGPIJFJ; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* HGFMHGPIJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_HGFMHGPIJFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_HGFMHGPIJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* CallVirtual_HGFMHGPIJFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NCGCEKIGKBD = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_NCGCEKIGKBD { static constexpr ::std::uintptr_t rva = 0xC0AC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGCEKIGKBD"; using Fn = Fn_NCGCEKIGKBD; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* NCGCEKIGKBD(::RPG::GameCore::RelicType a1, ::RPG::GameCore::RelicType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_NCGCEKIGKBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, ::RPG::GameCore::RelicType, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_NCGCEKIGKBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHCLAKMGAIC = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::GameCore::RelicType, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_HHCLAKMGAIC { static constexpr ::std::uintptr_t rva = 0xC0AC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCLAKMGAIC"; using Fn = Fn_HHCLAKMGAIC; };
    ::System::Boolean HHCLAKMGAIC(::RPG::Client::RelicItemData* a1, ::RPG::GameCore::RelicType a2, ::RPG::GameCore::RelicType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOHFGOKPEJ_HHCLAKMGAIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::GameCore::RelicType, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOHFGOKPEJ_HHCLAKMGAIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGOHFGOKPEJ) == 0x48, "JGOHFGOKPEJ size mismatch");
static_assert(offsetof(JGOHFGOKPEJ, HDNODHCJDAM) == 0x38, "JGOHFGOKPEJ.HDNODHCJDAM offset mismatch");
static_assert(offsetof(JGOHFGOKPEJ, u_u_MAX_DFS_COUNT_k_u_BackingField) == 0x40, "JGOHFGOKPEJ.u_u_MAX_DFS_COUNT_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
