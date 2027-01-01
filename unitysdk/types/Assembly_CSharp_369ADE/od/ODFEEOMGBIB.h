#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODFEEOMGBIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB56D0)
#define ODFEEOMGBIB_GET_SURVIVALSTAGEID_OFFSET UNITYSDK_OFFSET(0xCEB5620)
#define ODFEEOMGBIB_SET_SURVIVALSTAGEID_OFFSET UNITYSDK_OFFSET(0xCEB5630)
#define ODFEEOMGBIB_GET_RACESTAGEID_OFFSET UNITYSDK_OFFSET(0xCEB5640)
#define ODFEEOMGBIB_SET_RACESTAGEID_OFFSET UNITYSDK_OFFSET(0xCEB5650)
#define ODFEEOMGBIB_GET_ENDLESSSTAGEIDLIST_OFFSET UNITYSDK_OFFSET(0xCEB5660)
#define ODFEEOMGBIB_GET_MAXENDLESSWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xCEB5670)
#define ODFEEOMGBIB_SET_MAXENDLESSWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xCEB5680)
#define ODFEEOMGBIB_GET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xCEB5690)
#define ODFEEOMGBIB_SET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xCEB56A0)
#define ODFEEOMGBIB_GET_RACEFIRSTPASSREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xCEB56B0)
#define ODFEEOMGBIB_SET_RACEFIRSTPASSREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xCEB56C0)

namespace offsets {
struct ODFEEOMGBIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83707u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndlessStageIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SurvivalStageID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RaceStageID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RaceFirstPassRewardQuestID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxEndlessWaveCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SurvivalFirstPassRewardQuestID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB56D0u;
    static constexpr ::std::uintptr_t kRva_get_SurvivalStageID = 0xCEB5620u;
    static constexpr ::std::uintptr_t kRva_set_SurvivalStageID = 0xCEB5630u;
    static constexpr ::std::uintptr_t kRva_get_RaceStageID = 0xCEB5640u;
    static constexpr ::std::uintptr_t kRva_set_RaceStageID = 0xCEB5650u;
    static constexpr ::std::uintptr_t kRva_get_EndlessStageIDList = 0xCEB5660u;
    static constexpr ::std::uintptr_t kRva_get_MaxEndlessWaveCount = 0xCEB5670u;
    static constexpr ::std::uintptr_t kRva_set_MaxEndlessWaveCount = 0xCEB5680u;
    static constexpr ::std::uintptr_t kRva_get_SurvivalFirstPassRewardQuestID = 0xCEB5690u;
    static constexpr ::std::uintptr_t kRva_set_SurvivalFirstPassRewardQuestID = 0xCEB56A0u;
    static constexpr ::std::uintptr_t kRva_get_RaceFirstPassRewardQuestID = 0xCEB56B0u;
    static constexpr ::std::uintptr_t kRva_set_RaceFirstPassRewardQuestID = 0xCEB56C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODFEEOMGBIB_TypeDefinitionIndex = 83707u;
#pragma pack(push, 1)
class ODFEEOMGBIB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_EndlessStageIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_SurvivalStageID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RaceStageID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RaceFirstPassRewardQuestID_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxEndlessWaveCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_SurvivalFirstPassRewardQuestID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurvivalStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurvivalStageID { static constexpr ::std::uintptr_t rva = 0xCEB5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurvivalStageID"; using Fn = Fn_get_SurvivalStageID; };
    ::System::UInt32 get_SurvivalStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_SURVIVALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_SURVIVALSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurvivalStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurvivalStageID { static constexpr ::std::uintptr_t rva = 0xCEB5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurvivalStageID"; using Fn = Fn_set_SurvivalStageID; };
    ::System::Void set_SurvivalStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_SET_SURVIVALSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_SET_SURVIVALSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceStageID { static constexpr ::std::uintptr_t rva = 0xCEB5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceStageID"; using Fn = Fn_get_RaceStageID; };
    ::System::UInt32 get_RaceStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_RACESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_RACESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaceStageID { static constexpr ::std::uintptr_t rva = 0xCEB5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceStageID"; using Fn = Fn_set_RaceStageID; };
    ::System::Void set_RaceStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_SET_RACESTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_SET_RACESTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessStageIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessStageIDList { static constexpr ::std::uintptr_t rva = 0xCEB5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessStageIDList"; using Fn = Fn_get_EndlessStageIDList; };
    ::Il2CppList<::System::UInt32>* get_EndlessStageIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_ENDLESSSTAGEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_ENDLESSSTAGEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEndlessWaveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEndlessWaveCount { static constexpr ::std::uintptr_t rva = 0xCEB5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEndlessWaveCount"; using Fn = Fn_get_MaxEndlessWaveCount; };
    ::System::UInt32 get_MaxEndlessWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_MAXENDLESSWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_MAXENDLESSWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEndlessWaveCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxEndlessWaveCount { static constexpr ::std::uintptr_t rva = 0xCEB5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEndlessWaveCount"; using Fn = Fn_set_MaxEndlessWaveCount; };
    ::System::Void set_MaxEndlessWaveCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_SET_MAXENDLESSWAVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_SET_MAXENDLESSWAVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurvivalFirstPassRewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurvivalFirstPassRewardQuestID { static constexpr ::std::uintptr_t rva = 0xCEB5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurvivalFirstPassRewardQuestID"; using Fn = Fn_get_SurvivalFirstPassRewardQuestID; };
    ::System::UInt32 get_SurvivalFirstPassRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurvivalFirstPassRewardQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurvivalFirstPassRewardQuestID { static constexpr ::std::uintptr_t rva = 0xCEB56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurvivalFirstPassRewardQuestID"; using Fn = Fn_set_SurvivalFirstPassRewardQuestID; };
    ::System::Void set_SurvivalFirstPassRewardQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_SET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_SET_SURVIVALFIRSTPASSREWARDQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceFirstPassRewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceFirstPassRewardQuestID { static constexpr ::std::uintptr_t rva = 0xCEB56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceFirstPassRewardQuestID"; using Fn = Fn_get_RaceFirstPassRewardQuestID; };
    ::System::UInt32 get_RaceFirstPassRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_GET_RACEFIRSTPASSREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_GET_RACEFIRSTPASSREWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceFirstPassRewardQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaceFirstPassRewardQuestID { static constexpr ::std::uintptr_t rva = 0xCEB56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceFirstPassRewardQuestID"; using Fn = Fn_set_RaceFirstPassRewardQuestID; };
    ::System::Void set_RaceFirstPassRewardQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODFEEOMGBIB_SET_RACEFIRSTPASSREWARDQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODFEEOMGBIB_SET_RACEFIRSTPASSREWARDQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODFEEOMGBIB) == 0x30, "ODFEEOMGBIB size mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_EndlessStageIDList_k_u_BackingField) == 0x10, "ODFEEOMGBIB.m_EndlessStageIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_SurvivalStageID_k_u_BackingField) == 0x18, "ODFEEOMGBIB.m_SurvivalStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_RaceStageID_k_u_BackingField) == 0x1C, "ODFEEOMGBIB.m_RaceStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_RaceFirstPassRewardQuestID_k_u_BackingField) == 0x20, "ODFEEOMGBIB.m_RaceFirstPassRewardQuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_MaxEndlessWaveCount_k_u_BackingField) == 0x24, "ODFEEOMGBIB.m_MaxEndlessWaveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ODFEEOMGBIB, m_SurvivalFirstPassRewardQuestID_k_u_BackingField) == 0x28, "ODFEEOMGBIB.m_SurvivalFirstPassRewardQuestID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
