#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAOLPGKOAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1037DC00)
#define DHAOLPGKOAP_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0x1037DBC0)
#define DHAOLPGKOAP_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0x1037DBD0)
#define DHAOLPGKOAP_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x1037DBE0)
#define DHAOLPGKOAP_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x1037DBF0)

namespace offsets {
struct DHAOLPGKOAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MatchID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037DC00u;
    static constexpr ::std::uintptr_t kRva_get_MatchID = 0x1037DBC0u;
    static constexpr ::std::uintptr_t kRva_set_MatchID = 0x1037DBD0u;
    static constexpr ::std::uintptr_t kRva_get_TrackID = 0x1037DBE0u;
    static constexpr ::std::uintptr_t kRva_set_TrackID = 0x1037DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAOLPGKOAP_TypeDefinitionIndex = 87117u;
#pragma pack(push, 1)
class DHAOLPGKOAP : public ::Il2CppObject {
public:
    ::System::UInt32 m_TrackID_k_u_BackingField; // 0x10
    ::System::UInt32 m_MatchID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAOLPGKOAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAOLPGKOAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchID { static constexpr ::std::uintptr_t rva = 0x1037DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchID"; using Fn = Fn_get_MatchID; };
    ::System::UInt32 get_MatchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAOLPGKOAP_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAOLPGKOAP_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchID { static constexpr ::std::uintptr_t rva = 0x1037DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchID"; using Fn = Fn_set_MatchID; };
    ::System::Void set_MatchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAOLPGKOAP_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAOLPGKOAP_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackID { static constexpr ::std::uintptr_t rva = 0x1037DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackID"; using Fn = Fn_get_TrackID; };
    ::System::UInt32 get_TrackID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAOLPGKOAP_GET_TRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAOLPGKOAP_GET_TRACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackID { static constexpr ::std::uintptr_t rva = 0x1037DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackID"; using Fn = Fn_set_TrackID; };
    ::System::Void set_TrackID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAOLPGKOAP_SET_TRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAOLPGKOAP_SET_TRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAOLPGKOAP) == 0x18, "DHAOLPGKOAP size mismatch");
static_assert(offsetof(DHAOLPGKOAP, m_TrackID_k_u_BackingField) == 0x10, "DHAOLPGKOAP.m_TrackID_k_u_BackingField offset mismatch");
static_assert(offsetof(DHAOLPGKOAP, m_MatchID_k_u_BackingField) == 0x14, "DHAOLPGKOAP.m_MatchID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
