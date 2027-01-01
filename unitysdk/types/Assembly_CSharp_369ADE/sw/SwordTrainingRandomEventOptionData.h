#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF60C890)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF60BF50)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF60C140)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATEEFFECTS_OFFSET UNITYSDK_OFFSET(0xF60C8E0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SETEFFECTSDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF60CBE0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RANDOMEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xF60CD10)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SET_RANDOMEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xF60CD20)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF60CB80)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF60CD30)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTDESC_OFFSET UNITYSDK_OFFSET(0xF60CE10)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTIMG_OFFSET UNITYSDK_OFFSET(0xF60CEF0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_EFFECTDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF60CF90)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_AUDIOEVENTKEY_OFFSET UNITYSDK_OFFSET(0xF60D160)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingRandomEventOptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78614u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects = 0x10u;
    static constexpr ::std::size_t kField_m_EffectDisplayData = 0x18u;
    static constexpr ::std::size_t kField_m_RandomEventOptionID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60C890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF60BF50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF60C140u;
    static constexpr ::std::uintptr_t kRva_m_CreateEffects = 0xF60C8E0u;
    static constexpr ::std::uintptr_t kRva_m_SetEffectsDisplayData = 0xF60CBE0u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventOptionID = 0xF60CD10u;
    static constexpr ::std::uintptr_t kRva_set_RandomEventOptionID = 0xF60CD20u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF60CB80u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF60CD30u;
    static constexpr ::std::uintptr_t kRva_get_ResultDesc = 0xF60CE10u;
    static constexpr ::std::uintptr_t kRva_get_ResultImg = 0xF60CEF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDisplayData = 0xF60CF90u;
    static constexpr ::std::uintptr_t kRva_get_AudioEventKey = 0xF60D160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingRandomEventOptionData_TypeDefinitionIndex = 78614u;
#pragma pack(push, 1)
class SwordTrainingRandomEventOptionData : public ::Il2CppObject {
public:
    ::Il2CppList<::KIIJBEPBAJG*>* m_Effects; // 0x10
    ::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionEffectDisplayData* m_EffectDisplayData; // 0x18
    ::System::UInt32 m_RandomEventOptionID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF60BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF60C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEffects { static constexpr ::std::uintptr_t rva = 0xF60C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEffects"; using Fn = Fn_m_CreateEffects; };
    ::System::Void m_CreateEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATEEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_CREATEEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetEffectsDisplayData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetEffectsDisplayData { static constexpr ::std::uintptr_t rva = 0xF60CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEffectsDisplayData"; using Fn = Fn_m_SetEffectsDisplayData; };
    ::System::Void m_SetEffectsDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SETEFFECTSDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SETEFFECTSDISPLAYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomEventOptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventOptionID { static constexpr ::std::uintptr_t rva = 0xF60CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventOptionID"; using Fn = Fn_get_RandomEventOptionID; };
    ::System::UInt32 get_RandomEventOptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RANDOMEVENTOPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RANDOMEVENTOPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomEventOptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RandomEventOptionID { static constexpr ::std::uintptr_t rva = 0xF60CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomEventOptionID"; using Fn = Fn_set_RandomEventOptionID; };
    ::System::Void set_RandomEventOptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SET_RANDOMEVENTOPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_SET_RANDOMEVENTOPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingEventOptionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF60CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingEventOptionRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingEventOptionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF60CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultDesc { static constexpr ::std::uintptr_t rva = 0xF60CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultDesc"; using Fn = Fn_get_ResultDesc; };
    ::RPG::Client::TextID get_ResultDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultImg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultImg { static constexpr ::std::uintptr_t rva = 0xF60CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultImg"; using Fn = Fn_get_ResultImg; };
    ::System::String* get_ResultImg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTIMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_RESULTIMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDisplayData = ::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionEffectDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDisplayData { static constexpr ::std::uintptr_t rva = 0xF60CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDisplayData"; using Fn = Fn_get_EffectDisplayData; };
    ::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionEffectDisplayData* get_EffectDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_EFFECTDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingRandomEventOptionEffectDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_EFFECTDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioEventKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEventKey { static constexpr ::std::uintptr_t rva = 0xF60D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEventKey"; using Fn = Fn_get_AudioEventKey; };
    ::System::String* get_AudioEventKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_AUDIOEVENTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGRANDOMEVENTOPTIONDATA_GET_AUDIOEVENTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingRandomEventOptionData) == 0x28, "SwordTrainingRandomEventOptionData size mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionData, m_Effects) == 0x10, "SwordTrainingRandomEventOptionData.m_Effects offset mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionData, m_EffectDisplayData) == 0x18, "SwordTrainingRandomEventOptionData.m_EffectDisplayData offset mismatch");
static_assert(offsetof(SwordTrainingRandomEventOptionData, m_RandomEventOptionID_k_u_BackingField) == 0x20, "SwordTrainingRandomEventOptionData.m_RandomEventOptionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
