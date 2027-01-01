#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD632EC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_INITWORKEFFECTS_OFFSET UNITYSDK_OFFSET(0xD633170)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD648A60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD648A70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_WORKROW_OFFSET UNITYSDK_OFFSET(0xD648A80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_WORKROW_OFFSET UNITYSDK_OFFSET(0xD648A90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFIXED_OFFSET UNITYSDK_OFFSET(0xD648AA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFIXED_OFFSET UNITYSDK_OFFSET(0xD648AB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xD648AC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xD648AD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xD648AE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xD648AF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISEXTRA_OFFSET UNITYSDK_OFFSET(0xD648B00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISEXTRA_OFFSET UNITYSDK_OFFSET(0xD648B10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xD648B20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xD648B30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD648B40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTVIEWDATA_OFFSET UNITYSDK_OFFSET(0xD648B50)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenWorkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79182u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Effects_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectViewData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsFixed_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_IsRecommend_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_IsExtra_k_u_BackingField = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD632EC0u;
    static constexpr ::std::uintptr_t kRva_m_InitWorkEffects = 0xD633170u;
    static constexpr int kSlot_m_InitWorkEffects = 4;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD648A60u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD648A70u;
    static constexpr ::std::uintptr_t kRva_get_WorkRow = 0xD648A80u;
    static constexpr ::std::uintptr_t kRva_set_WorkRow = 0xD648A90u;
    static constexpr ::std::uintptr_t kRva_get_IsFixed = 0xD648AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsFixed = 0xD648AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xD648AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsRecommend = 0xD648AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xD648AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xD648AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsExtra = 0xD648B00u;
    static constexpr ::std::uintptr_t kRva_set_IsExtra = 0xD648B10u;
    static constexpr ::std::uintptr_t kRva_get_Effects = 0xD648B20u;
    static constexpr ::std::uintptr_t kRva_set_Effects = 0xD648B30u;
    static constexpr ::std::uintptr_t kRva_get_EffectViewData = 0xD648B40u;
    static constexpr ::std::uintptr_t kRva_set_EffectViewData = 0xD648B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenWorkData_TypeDefinitionIndex = 79182u;
#pragma pack(push, 1)
class ActivityHipplenWorkData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHipplenWorkRow* m_WorkRow_k_u_BackingField; // 0x10
    ::Il2CppList<::KJBFNECBPPK*>* m_Effects_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* m_EffectViewData_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsFixed_k_u_BackingField; // 0x2D
    ::System::Boolean m_IsRecommend_k_u_BackingField; // 0x2E
    ::System::Boolean m_IsExtra_k_u_BackingField; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD632EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitWorkEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWorkEffects { static constexpr ::std::uintptr_t rva = 0xD633170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_InitWorkEffects"; using Fn = Fn_m_InitWorkEffects; };
    ::System::Void m_InitWorkEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_INITWORKEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_INITWORKEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitWorkEffects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD648A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD648A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkRow = ::RPG::GameCore::ActivityHipplenWorkRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkRow { static constexpr ::std::uintptr_t rva = 0xD648A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkRow"; using Fn = Fn_get_WorkRow; };
    ::RPG::GameCore::ActivityHipplenWorkRow* get_WorkRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_WORKROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenWorkRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_WORKROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkRow = ::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenWorkRow*, const ::MethodInfo*);
    struct Hook_set_WorkRow { static constexpr ::std::uintptr_t rva = 0xD648A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkRow"; using Fn = Fn_set_WorkRow; };
    ::System::Void set_WorkRow(::RPG::GameCore::ActivityHipplenWorkRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_WORKROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenWorkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_WORKROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFixed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixed { static constexpr ::std::uintptr_t rva = 0xD648AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFixed"; using Fn = Fn_get_IsFixed; };
    ::System::Boolean get_IsFixed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFIXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFIXED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFixed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFixed { static constexpr ::std::uintptr_t rva = 0xD648AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFixed"; using Fn = Fn_set_IsFixed; };
    ::System::Void set_IsFixed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFIXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFIXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xD648AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecommend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecommend { static constexpr ::std::uintptr_t rva = 0xD648AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecommend"; using Fn = Fn_set_IsRecommend; };
    ::System::Void set_IsRecommend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISRECOMMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISRECOMMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xD648AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xD648AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExtra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtra { static constexpr ::std::uintptr_t rva = 0xD648B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtra"; using Fn = Fn_get_IsExtra; };
    ::System::Boolean get_IsExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_ISEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExtra = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExtra { static constexpr ::std::uintptr_t rva = 0xD648B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExtra"; using Fn = Fn_set_IsExtra; };
    ::System::Void set_IsExtra(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISEXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_ISEXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Effects = ::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effects { static constexpr ::std::uintptr_t rva = 0xD648B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effects"; using Fn = Fn_get_Effects; };
    ::Il2CppList<::KJBFNECBPPK*>* get_Effects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Effects = ::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*);
    struct Hook_set_Effects { static constexpr ::std::uintptr_t rva = 0xD648B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Effects"; using Fn = Fn_set_Effects; };
    ::System::Void set_Effects(::Il2CppList<::KJBFNECBPPK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectViewData = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectViewData { static constexpr ::std::uintptr_t rva = 0xD648B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectViewData"; using Fn = Fn_get_EffectViewData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* get_EffectViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_GET_EFFECTVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectViewData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_set_EffectViewData { static constexpr ::std::uintptr_t rva = 0xD648B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectViewData"; using Fn = Fn_set_EffectViewData; };
    ::System::Void set_EffectViewData(::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENWORKDATA_SET_EFFECTVIEWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenWorkData) == 0x30, "ActivityHipplenWorkData size mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_WorkRow_k_u_BackingField) == 0x10, "ActivityHipplenWorkData.m_WorkRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_Effects_k_u_BackingField) == 0x18, "ActivityHipplenWorkData.m_Effects_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_EffectViewData_k_u_BackingField) == 0x20, "ActivityHipplenWorkData.m_EffectViewData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_ID_k_u_BackingField) == 0x28, "ActivityHipplenWorkData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_IsFinish_k_u_BackingField) == 0x2C, "ActivityHipplenWorkData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_IsFixed_k_u_BackingField) == 0x2D, "ActivityHipplenWorkData.m_IsFixed_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_IsRecommend_k_u_BackingField) == 0x2E, "ActivityHipplenWorkData.m_IsRecommend_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenWorkData, m_IsExtra_k_u_BackingField) == 0x2F, "ActivityHipplenWorkData.m_IsExtra_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
