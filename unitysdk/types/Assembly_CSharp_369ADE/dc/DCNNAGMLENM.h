#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCNNAGMLENM_CTOR_OFFSET UNITYSDK_OFFSET(0xF8762F0)
#define DCNNAGMLENM_KJGLKFOHNPH_OFFSET UNITYSDK_OFFSET(0xF876160)
#define DCNNAGMLENM_GET_MATCHCONFIGID_OFFSET UNITYSDK_OFFSET(0xF876230)
#define DCNNAGMLENM_SET_MATCHCONFIGID_OFFSET UNITYSDK_OFFSET(0xF876240)
#define DCNNAGMLENM_GET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xF876250)
#define DCNNAGMLENM_SET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xF876260)
#define DCNNAGMLENM_GET_TRACKCONFIGID_OFFSET UNITYSDK_OFFSET(0xF876270)
#define DCNNAGMLENM_SET_TRACKCONFIGID_OFFSET UNITYSDK_OFFSET(0xF876280)
#define DCNNAGMLENM_GET_ISSEASONAGENDA_OFFSET UNITYSDK_OFFSET(0xF876290)
#define DCNNAGMLENM_SET_ISSEASONAGENDA_OFFSET UNITYSDK_OFFSET(0xF8762A0)
#define DCNNAGMLENM_GET_ISFIRSTSEASONMATCH_OFFSET UNITYSDK_OFFSET(0xF8762B0)
#define DCNNAGMLENM_SET_ISFIRSTSEASONMATCH_OFFSET UNITYSDK_OFFSET(0xF8762C0)
#define DCNNAGMLENM_GET_ISCHALLENGE_OFFSET UNITYSDK_OFFSET(0xF8762D0)
#define DCNNAGMLENM_SET_ISCHALLENGE_OFFSET UNITYSDK_OFFSET(0xF8762E0)

namespace offsets {
struct DCNNAGMLENM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87136u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstSeasonMatch_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsChallenge_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_IsSeasonAgenda_k_u_BackingField = 0x12u;
    static constexpr ::std::size_t kField_m_SessionId_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MatchConfigId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TrackConfigId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8762F0u;
    static constexpr ::std::uintptr_t kRva_KJGLKFOHNPH = 0xF876160u;
    static constexpr ::std::uintptr_t kRva_get_MatchConfigId = 0xF876230u;
    static constexpr ::std::uintptr_t kRva_set_MatchConfigId = 0xF876240u;
    static constexpr ::std::uintptr_t kRva_get_SessionId = 0xF876250u;
    static constexpr ::std::uintptr_t kRva_set_SessionId = 0xF876260u;
    static constexpr ::std::uintptr_t kRva_get_TrackConfigId = 0xF876270u;
    static constexpr ::std::uintptr_t kRva_set_TrackConfigId = 0xF876280u;
    static constexpr ::std::uintptr_t kRva_get_IsSeasonAgenda = 0xF876290u;
    static constexpr ::std::uintptr_t kRva_set_IsSeasonAgenda = 0xF8762A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstSeasonMatch = 0xF8762B0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstSeasonMatch = 0xF8762C0u;
    static constexpr ::std::uintptr_t kRva_get_IsChallenge = 0xF8762D0u;
    static constexpr ::std::uintptr_t kRva_set_IsChallenge = 0xF8762E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCNNAGMLENM_TypeDefinitionIndex = 87136u;
#pragma pack(push, 1)
class DCNNAGMLENM : public ::Il2CppObject {
public:
    ::System::Boolean m_IsFirstSeasonMatch_k_u_BackingField; // 0x10
    ::System::Boolean m_IsChallenge_k_u_BackingField; // 0x11
    ::System::Boolean m_IsSeasonAgenda_k_u_BackingField; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::UInt32 m_SessionId_k_u_BackingField; // 0x14
    ::System::UInt32 m_MatchConfigId_k_u_BackingField; // 0x18
    ::System::UInt32 m_TrackConfigId_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8762F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJGLKFOHNPH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KJGLKFOHNPH { static constexpr ::std::uintptr_t rva = 0xF876160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGLKFOHNPH"; using Fn = Fn_KJGLKFOHNPH; };
    ::System::String* KJGLKFOHNPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_KJGLKFOHNPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_KJGLKFOHNPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchConfigId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchConfigId { static constexpr ::std::uintptr_t rva = 0xF876230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchConfigId"; using Fn = Fn_get_MatchConfigId; };
    ::System::UInt32 get_MatchConfigId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_MATCHCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_MATCHCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchConfigId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchConfigId { static constexpr ::std::uintptr_t rva = 0xF876240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchConfigId"; using Fn = Fn_set_MatchConfigId; };
    ::System::Void set_MatchConfigId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_MATCHCONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_MATCHCONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionId { static constexpr ::std::uintptr_t rva = 0xF876250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionId"; using Fn = Fn_get_SessionId; };
    ::System::UInt32 get_SessionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_SESSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_SESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SessionId { static constexpr ::std::uintptr_t rva = 0xF876260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionId"; using Fn = Fn_set_SessionId; };
    ::System::Void set_SessionId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_SESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_SESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackConfigId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackConfigId { static constexpr ::std::uintptr_t rva = 0xF876270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackConfigId"; using Fn = Fn_get_TrackConfigId; };
    ::System::UInt32 get_TrackConfigId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_TRACKCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_TRACKCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackConfigId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackConfigId { static constexpr ::std::uintptr_t rva = 0xF876280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackConfigId"; using Fn = Fn_set_TrackConfigId; };
    ::System::Void set_TrackConfigId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_TRACKCONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_TRACKCONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSeasonAgenda = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeasonAgenda { static constexpr ::std::uintptr_t rva = 0xF876290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeasonAgenda"; using Fn = Fn_get_IsSeasonAgenda; };
    ::System::Boolean get_IsSeasonAgenda(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_ISSEASONAGENDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_ISSEASONAGENDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSeasonAgenda = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSeasonAgenda { static constexpr ::std::uintptr_t rva = 0xF8762A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSeasonAgenda"; using Fn = Fn_set_IsSeasonAgenda; };
    ::System::Void set_IsSeasonAgenda(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_ISSEASONAGENDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_ISSEASONAGENDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstSeasonMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstSeasonMatch { static constexpr ::std::uintptr_t rva = 0xF8762B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstSeasonMatch"; using Fn = Fn_get_IsFirstSeasonMatch; };
    ::System::Boolean get_IsFirstSeasonMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_ISFIRSTSEASONMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_ISFIRSTSEASONMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstSeasonMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstSeasonMatch { static constexpr ::std::uintptr_t rva = 0xF8762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstSeasonMatch"; using Fn = Fn_set_IsFirstSeasonMatch; };
    ::System::Void set_IsFirstSeasonMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_ISFIRSTSEASONMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_ISFIRSTSEASONMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallenge { static constexpr ::std::uintptr_t rva = 0xF8762D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallenge"; using Fn = Fn_get_IsChallenge; };
    ::System::Boolean get_IsChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_GET_ISCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_GET_ISCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChallenge = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChallenge { static constexpr ::std::uintptr_t rva = 0xF8762E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChallenge"; using Fn = Fn_set_IsChallenge; };
    ::System::Void set_IsChallenge(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNNAGMLENM_SET_ISCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNNAGMLENM_SET_ISCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCNNAGMLENM) == 0x20, "DCNNAGMLENM size mismatch");
static_assert(offsetof(DCNNAGMLENM, m_IsFirstSeasonMatch_k_u_BackingField) == 0x10, "DCNNAGMLENM.m_IsFirstSeasonMatch_k_u_BackingField offset mismatch");
static_assert(offsetof(DCNNAGMLENM, m_IsChallenge_k_u_BackingField) == 0x11, "DCNNAGMLENM.m_IsChallenge_k_u_BackingField offset mismatch");
static_assert(offsetof(DCNNAGMLENM, m_IsSeasonAgenda_k_u_BackingField) == 0x12, "DCNNAGMLENM.m_IsSeasonAgenda_k_u_BackingField offset mismatch");
static_assert(offsetof(DCNNAGMLENM, m_SessionId_k_u_BackingField) == 0x14, "DCNNAGMLENM.m_SessionId_k_u_BackingField offset mismatch");
static_assert(offsetof(DCNNAGMLENM, m_MatchConfigId_k_u_BackingField) == 0x18, "DCNNAGMLENM.m_MatchConfigId_k_u_BackingField offset mismatch");
static_assert(offsetof(DCNNAGMLENM, m_TrackConfigId_k_u_BackingField) == 0x1C, "DCNNAGMLENM.m_TrackConfigId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
