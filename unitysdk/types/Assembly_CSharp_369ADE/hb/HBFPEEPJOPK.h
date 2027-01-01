#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFPEEPJOPK_CTOR_OFFSET UNITYSDK_OFFSET(0x17666200)
#define HBFPEEPJOPK_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0x17666140)
#define HBFPEEPJOPK_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0x17666150)
#define HBFPEEPJOPK_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x17666160)
#define HBFPEEPJOPK_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x17666170)
#define HBFPEEPJOPK_GET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0x17666180)
#define HBFPEEPJOPK_SET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0x17666190)
#define HBFPEEPJOPK_GET_ISCYCLEFINISHED_OFFSET UNITYSDK_OFFSET(0x176661A0)
#define HBFPEEPJOPK_SET_ISCYCLEFINISHED_OFFSET UNITYSDK_OFFSET(0x176661B0)
#define HBFPEEPJOPK_GET_NEXTAGENDADTO_OFFSET UNITYSDK_OFFSET(0x176661C0)
#define HBFPEEPJOPK_SET_NEXTAGENDADTO_OFFSET UNITYSDK_OFFSET(0x176661D0)
#define HBFPEEPJOPK_GET_CHALLENGEBESTTIME_OFFSET UNITYSDK_OFFSET(0x176661E0)
#define HBFPEEPJOPK_SET_CHALLENGEBESTTIME_OFFSET UNITYSDK_OFFSET(0x176661F0)

namespace offsets {
struct HBFPEEPJOPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87389u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextAgendaDto_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsCycleFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TrackId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MatchId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishedMatchNum_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ChallengeBestTime_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17666200u;
    static constexpr ::std::uintptr_t kRva_get_MatchId = 0x17666140u;
    static constexpr ::std::uintptr_t kRva_set_MatchId = 0x17666150u;
    static constexpr ::std::uintptr_t kRva_get_TrackId = 0x17666160u;
    static constexpr ::std::uintptr_t kRva_set_TrackId = 0x17666170u;
    static constexpr ::std::uintptr_t kRva_get_FinishedMatchNum = 0x17666180u;
    static constexpr ::std::uintptr_t kRva_set_FinishedMatchNum = 0x17666190u;
    static constexpr ::std::uintptr_t kRva_get_IsCycleFinished = 0x176661A0u;
    static constexpr ::std::uintptr_t kRva_set_IsCycleFinished = 0x176661B0u;
    static constexpr ::std::uintptr_t kRva_get_NextAgendaDto = 0x176661C0u;
    static constexpr ::std::uintptr_t kRva_set_NextAgendaDto = 0x176661D0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeBestTime = 0x176661E0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeBestTime = 0x176661F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFPEEPJOPK_TypeDefinitionIndex = 87389u;
#pragma pack(push, 1)
class HBFPEEPJOPK : public ::Il2CppObject {
public:
    ::KHKFODPFGEA* m_NextAgendaDto_k_u_BackingField; // 0x10
    ::System::Boolean m_IsCycleFinished_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_TrackId_k_u_BackingField; // 0x1C
    ::System::UInt32 m_MatchId_k_u_BackingField; // 0x20
    ::System::UInt32 m_FinishedMatchNum_k_u_BackingField; // 0x24
    ::System::UInt32 m_ChallengeBestTime_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17666200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchId { static constexpr ::std::uintptr_t rva = 0x17666140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchId"; using Fn = Fn_get_MatchId; };
    ::System::UInt32 get_MatchId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchId { static constexpr ::std::uintptr_t rva = 0x17666150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchId"; using Fn = Fn_set_MatchId; };
    ::System::Void set_MatchId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackId { static constexpr ::std::uintptr_t rva = 0x17666160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackId"; using Fn = Fn_get_TrackId; };
    ::System::UInt32 get_TrackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_TRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_TRACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackId { static constexpr ::std::uintptr_t rva = 0x17666170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackId"; using Fn = Fn_set_TrackId; };
    ::System::Void set_TrackId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_TRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_TRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedMatchNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0x17666180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedMatchNum"; using Fn = Fn_get_FinishedMatchNum; };
    ::System::UInt32 get_FinishedMatchNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_FINISHEDMATCHNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_FINISHEDMATCHNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedMatchNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0x17666190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedMatchNum"; using Fn = Fn_set_FinishedMatchNum; };
    ::System::Void set_FinishedMatchNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_FINISHEDMATCHNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_FINISHEDMATCHNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCycleFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCycleFinished { static constexpr ::std::uintptr_t rva = 0x176661A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCycleFinished"; using Fn = Fn_get_IsCycleFinished; };
    ::System::Boolean get_IsCycleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_ISCYCLEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_ISCYCLEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCycleFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCycleFinished { static constexpr ::std::uintptr_t rva = 0x176661B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCycleFinished"; using Fn = Fn_set_IsCycleFinished; };
    ::System::Void set_IsCycleFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_ISCYCLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_ISCYCLEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextAgendaDto = ::KHKFODPFGEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextAgendaDto { static constexpr ::std::uintptr_t rva = 0x176661C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextAgendaDto"; using Fn = Fn_get_NextAgendaDto; };
    ::KHKFODPFGEA* get_NextAgendaDto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_NEXTAGENDADTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHKFODPFGEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_NEXTAGENDADTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextAgendaDto = ::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*);
    struct Hook_set_NextAgendaDto { static constexpr ::std::uintptr_t rva = 0x176661D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextAgendaDto"; using Fn = Fn_set_NextAgendaDto; };
    ::System::Void set_NextAgendaDto(::KHKFODPFGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_NEXTAGENDADTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_NEXTAGENDADTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeBestTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeBestTime { static constexpr ::std::uintptr_t rva = 0x176661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeBestTime"; using Fn = Fn_get_ChallengeBestTime; };
    ::System::UInt32 get_ChallengeBestTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_GET_CHALLENGEBESTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_GET_CHALLENGEBESTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeBestTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeBestTime { static constexpr ::std::uintptr_t rva = 0x176661F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeBestTime"; using Fn = Fn_set_ChallengeBestTime; };
    ::System::Void set_ChallengeBestTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFPEEPJOPK_SET_CHALLENGEBESTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFPEEPJOPK_SET_CHALLENGEBESTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFPEEPJOPK) == 0x30, "HBFPEEPJOPK size mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_NextAgendaDto_k_u_BackingField) == 0x10, "HBFPEEPJOPK.m_NextAgendaDto_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_IsCycleFinished_k_u_BackingField) == 0x18, "HBFPEEPJOPK.m_IsCycleFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_TrackId_k_u_BackingField) == 0x1C, "HBFPEEPJOPK.m_TrackId_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_MatchId_k_u_BackingField) == 0x20, "HBFPEEPJOPK.m_MatchId_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_FinishedMatchNum_k_u_BackingField) == 0x24, "HBFPEEPJOPK.m_FinishedMatchNum_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFPEEPJOPK, m_ChallengeBestTime_k_u_BackingField) == 0x28, "HBFPEEPJOPK.m_ChallengeBestTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
