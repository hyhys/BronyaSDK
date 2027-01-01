#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonSkillHitEffectType.h"

#define JGLBBKJPDOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC09C970)
#define JGLBBKJPDOJ_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xC09C9D0)
#define JGLBBKJPDOJ_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xC09C9E0)
#define JGLBBKJPDOJ_GET_EFFECTVALUE_OFFSET UNITYSDK_OFFSET(0xC09C9F0)
#define JGLBBKJPDOJ_GET_AMPLIFIEDDAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xC09CA00)
#define JGLBBKJPDOJ_GET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC09CA10)
#define JGLBBKJPDOJ_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC09CA20)
#define JGLBBKJPDOJ_GET_SOURCESKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA30)
#define JGLBBKJPDOJ_GET_SOURCESKILLEFFECTID_OFFSET UNITYSDK_OFFSET(0xC09CA40)
#define JGLBBKJPDOJ_GET_BUFFCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA50)
#define JGLBBKJPDOJ_GET_SOURCEBUFFCONFIGID_OFFSET UNITYSDK_OFFSET(0xC09CA60)
#define JGLBBKJPDOJ_GET_RENDDAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xC09CA70)

namespace offsets {
struct JGLBBKJPDOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81016u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffConfigID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceBuffConfigID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CasterRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RendDamageValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_EffectType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AmplifiedDamageValue_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SourceSkillEffectID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TargetRuntimeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SourceSkillConfigID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_EffectValue_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09C970u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0xC09C9D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xC09C9E0u;
    static constexpr ::std::uintptr_t kRva_get_EffectValue = 0xC09C9F0u;
    static constexpr ::std::uintptr_t kRva_get_AmplifiedDamageValue = 0xC09CA00u;
    static constexpr ::std::uintptr_t kRva_get_CasterRuntimeID = 0xC09CA10u;
    static constexpr ::std::uintptr_t kRva_get_TargetRuntimeID = 0xC09CA20u;
    static constexpr ::std::uintptr_t kRva_get_SourceSkillConfigID = 0xC09CA30u;
    static constexpr ::std::uintptr_t kRva_get_SourceSkillEffectID = 0xC09CA40u;
    static constexpr ::std::uintptr_t kRva_get_BuffConfigID = 0xC09CA50u;
    static constexpr ::std::uintptr_t kRva_get_SourceBuffConfigID = 0xC09CA60u;
    static constexpr ::std::uintptr_t kRva_get_RendDamageValue = 0xC09CA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLBBKJPDOJ_TypeDefinitionIndex = 81016u;
#pragma pack(push, 1)
class JGLBBKJPDOJ : public ::Il2CppObject {
public:
    ::System::UInt32 m_BuffConfigID_k_u_BackingField; // 0x10
    ::System::UInt32 m_SourceBuffConfigID_k_u_BackingField; // 0x14
    ::System::Int32 m_CasterRuntimeID_k_u_BackingField; // 0x18
    ::System::Int32 m_RendDamageValue_k_u_BackingField; // 0x1C
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType m_EffectType_k_u_BackingField; // 0x20
    ::System::Int32 m_Sequence_k_u_BackingField; // 0x24
    ::System::Int32 m_AmplifiedDamageValue_k_u_BackingField; // 0x28
    ::System::UInt32 m_SourceSkillEffectID_k_u_BackingField; // 0x2C
    ::System::Int32 m_TargetRuntimeID_k_u_BackingField; // 0x30
    ::System::UInt32 m_SourceSkillConfigID_k_u_BackingField; // 0x34
    ::System::Int32 m_EffectValue_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0xC09C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int32 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xC09C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectValue { static constexpr ::std::uintptr_t rva = 0xC09C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectValue"; using Fn = Fn_get_EffectValue; };
    ::System::Int32 get_EffectValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_EFFECTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_EFFECTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AmplifiedDamageValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AmplifiedDamageValue { static constexpr ::std::uintptr_t rva = 0xC09CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AmplifiedDamageValue"; using Fn = Fn_get_AmplifiedDamageValue; };
    ::System::Int32 get_AmplifiedDamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_AMPLIFIEDDAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_AMPLIFIEDDAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterRuntimeID { static constexpr ::std::uintptr_t rva = 0xC09CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterRuntimeID"; using Fn = Fn_get_CasterRuntimeID; };
    ::System::Int32 get_CasterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_CASTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_CASTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRuntimeID { static constexpr ::std::uintptr_t rva = 0xC09CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRuntimeID"; using Fn = Fn_get_TargetRuntimeID; };
    ::System::Int32 get_TargetRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_TARGETRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_TARGETRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceSkillConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceSkillConfigID { static constexpr ::std::uintptr_t rva = 0xC09CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceSkillConfigID"; using Fn = Fn_get_SourceSkillConfigID; };
    ::System::UInt32 get_SourceSkillConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_SOURCESKILLCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_SOURCESKILLCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceSkillEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceSkillEffectID { static constexpr ::std::uintptr_t rva = 0xC09CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceSkillEffectID"; using Fn = Fn_get_SourceSkillEffectID; };
    ::System::UInt32 get_SourceSkillEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_SOURCESKILLEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_SOURCESKILLEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffConfigID { static constexpr ::std::uintptr_t rva = 0xC09CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffConfigID"; using Fn = Fn_get_BuffConfigID; };
    ::System::UInt32 get_BuffConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_BUFFCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_BUFFCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceBuffConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceBuffConfigID { static constexpr ::std::uintptr_t rva = 0xC09CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceBuffConfigID"; using Fn = Fn_get_SourceBuffConfigID; };
    ::System::UInt32 get_SourceBuffConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_SOURCEBUFFCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_SOURCEBUFFCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RendDamageValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RendDamageValue { static constexpr ::std::uintptr_t rva = 0xC09CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RendDamageValue"; using Fn = Fn_get_RendDamageValue; };
    ::System::Int32 get_RendDamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBBKJPDOJ_GET_RENDDAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBBKJPDOJ_GET_RENDDAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLBBKJPDOJ) == 0x40, "JGLBBKJPDOJ size mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_BuffConfigID_k_u_BackingField) == 0x10, "JGLBBKJPDOJ.m_BuffConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_SourceBuffConfigID_k_u_BackingField) == 0x14, "JGLBBKJPDOJ.m_SourceBuffConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_CasterRuntimeID_k_u_BackingField) == 0x18, "JGLBBKJPDOJ.m_CasterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_RendDamageValue_k_u_BackingField) == 0x1C, "JGLBBKJPDOJ.m_RendDamageValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_EffectType_k_u_BackingField) == 0x20, "JGLBBKJPDOJ.m_EffectType_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_Sequence_k_u_BackingField) == 0x24, "JGLBBKJPDOJ.m_Sequence_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_AmplifiedDamageValue_k_u_BackingField) == 0x28, "JGLBBKJPDOJ.m_AmplifiedDamageValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_SourceSkillEffectID_k_u_BackingField) == 0x2C, "JGLBBKJPDOJ.m_SourceSkillEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_TargetRuntimeID_k_u_BackingField) == 0x30, "JGLBBKJPDOJ.m_TargetRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_SourceSkillConfigID_k_u_BackingField) == 0x34, "JGLBBKJPDOJ.m_SourceSkillConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGLBBKJPDOJ, m_EffectValue_k_u_BackingField) == 0x38, "JGLBBKJPDOJ.m_EffectValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
