#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBKFMPEMAJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC5D8370)
#define LBKFMPEMAJF_GET_DAY_OFFSET UNITYSDK_OFFSET(0xC5D8310)
#define LBKFMPEMAJF_SET_DAY_OFFSET UNITYSDK_OFFSET(0xC5D8320)
#define LBKFMPEMAJF_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0xC5D8330)
#define LBKFMPEMAJF_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0xC5D8340)
#define LBKFMPEMAJF_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0xC5D8350)
#define LBKFMPEMAJF_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0xC5D8360)

namespace offsets {
struct LBKFMPEMAJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatchID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TrackID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5D8370u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xC5D8310u;
    static constexpr ::std::uintptr_t kRva_set_Day = 0xC5D8320u;
    static constexpr ::std::uintptr_t kRva_get_MatchID = 0xC5D8330u;
    static constexpr ::std::uintptr_t kRva_set_MatchID = 0xC5D8340u;
    static constexpr ::std::uintptr_t kRva_get_TrackID = 0xC5D8350u;
    static constexpr ::std::uintptr_t kRva_set_TrackID = 0xC5D8360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBKFMPEMAJF_TypeDefinitionIndex = 87119u;
#pragma pack(push, 1)
class LBKFMPEMAJF : public ::Il2CppObject {
public:
    ::System::UInt32 m_MatchID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Day_k_u_BackingField; // 0x14
    ::System::UInt32 m_TrackID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5D8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xC5D8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Day = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Day { static constexpr ::std::uintptr_t rva = 0xC5D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Day"; using Fn = Fn_set_Day; };
    ::System::Void set_Day(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_SET_DAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_SET_DAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchID { static constexpr ::std::uintptr_t rva = 0xC5D8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchID"; using Fn = Fn_get_MatchID; };
    ::System::UInt32 get_MatchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchID { static constexpr ::std::uintptr_t rva = 0xC5D8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchID"; using Fn = Fn_set_MatchID; };
    ::System::Void set_MatchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackID { static constexpr ::std::uintptr_t rva = 0xC5D8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackID"; using Fn = Fn_get_TrackID; };
    ::System::UInt32 get_TrackID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_GET_TRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_GET_TRACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackID { static constexpr ::std::uintptr_t rva = 0xC5D8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackID"; using Fn = Fn_set_TrackID; };
    ::System::Void set_TrackID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKFMPEMAJF_SET_TRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKFMPEMAJF_SET_TRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBKFMPEMAJF) == 0x20, "LBKFMPEMAJF size mismatch");
static_assert(offsetof(LBKFMPEMAJF, m_MatchID_k_u_BackingField) == 0x10, "LBKFMPEMAJF.m_MatchID_k_u_BackingField offset mismatch");
static_assert(offsetof(LBKFMPEMAJF, m_Day_k_u_BackingField) == 0x14, "LBKFMPEMAJF.m_Day_k_u_BackingField offset mismatch");
static_assert(offsetof(LBKFMPEMAJF, m_TrackID_k_u_BackingField) == 0x18, "LBKFMPEMAJF.m_TrackID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
