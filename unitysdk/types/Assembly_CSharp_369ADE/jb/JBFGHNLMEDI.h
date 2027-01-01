#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBFGHNLMEDI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7A8F0)
#define JBFGHNLMEDI_CFDMLGFFJFB_OFFSET UNITYSDK_OFFSET(0xBF7A630)
#define JBFGHNLMEDI_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xBF7A720)
#define JBFGHNLMEDI_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xBF7A770)
#define JBFGHNLMEDI_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xBF7A780)
#define JBFGHNLMEDI_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xBF7A800)
#define JBFGHNLMEDI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF7A880)

namespace offsets {
struct JBFGHNLMEDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80049u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7A8F0u;
    static constexpr ::std::uintptr_t kRva_CFDMLGFFJFB = 0xBF7A630u;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xBF7A720u;
    static constexpr ::std::uintptr_t kRva_get_ConditionID = 0xBF7A770u;
    static constexpr ::std::uintptr_t kRva_EBIAJKOLOCJ = 0xBF7A780u;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xBF7A800u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF7A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBFGHNLMEDI_TypeDefinitionIndex = 80049u;
#pragma pack(push, 1)
class JBFGHNLMEDI : public ::Il2CppObject {
public:
    ::System::UInt32 m_ConditionID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFDMLGFFJFB = ::RPG::GameCore::CakeRaceTriggerConditionRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CFDMLGFFJFB { static constexpr ::std::uintptr_t rva = 0xBF7A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDMLGFFJFB"; using Fn = Fn_CFDMLGFFJFB; };
    static ::RPG::GameCore::CakeRaceTriggerConditionRow* CFDMLGFFJFB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_CFDMLGFFJFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTriggerConditionRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_CFDMLGFFJFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMFEEJAHPLJ = ::RPG::GameCore::CakeRaceTriggerConditionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xBF7A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::RPG::GameCore::CakeRaceTriggerConditionRow* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTriggerConditionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionID { static constexpr ::std::uintptr_t rva = 0xBF7A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionID"; using Fn = Fn_get_ConditionID; };
    ::System::UInt32 get_ConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_GET_CONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_GET_CONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBIAJKOLOCJ = ::RPG::GameCore::CakeRaceTriggerConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_EBIAJKOLOCJ { static constexpr ::std::uintptr_t rva = 0xBF7A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIAJKOLOCJ"; using Fn = Fn_EBIAJKOLOCJ; };
    ::RPG::GameCore::CakeRaceTriggerConditionType EBIAJKOLOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_EBIAJKOLOCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTriggerConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_EBIAJKOLOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HONGLJECAAC = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xBF7A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppArray<::System::String*>* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JBFGHNLMEDI* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF7A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JBFGHNLMEDI* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFGHNLMEDI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFGHNLMEDI* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFGHNLMEDI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBFGHNLMEDI) == 0x18, "JBFGHNLMEDI size mismatch");
static_assert(offsetof(JBFGHNLMEDI, m_ConditionID_k_u_BackingField) == 0x10, "JBFGHNLMEDI.m_ConditionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
