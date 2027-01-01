#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJPBKMBIGNC.h"

#define EOIDGOCDJIH_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA32D0)
#define EOIDGOCDJIH_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0x16FA3230)
#define EOIDGOCDJIH_SET_MATCHID_OFFSET UNITYSDK_OFFSET(0x16FA3240)
#define EOIDGOCDJIH_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x16FA3250)
#define EOIDGOCDJIH_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x16FA3260)
#define EOIDGOCDJIH_JCLLPJLNFAL_OFFSET UNITYSDK_OFFSET(0x16FA3270)

namespace offsets {
struct EOIDGOCDJIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatchID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TrackID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA32D0u;
    static constexpr ::std::uintptr_t kRva_get_MatchID = 0x16FA3230u;
    static constexpr ::std::uintptr_t kRva_set_MatchID = 0x16FA3240u;
    static constexpr ::std::uintptr_t kRva_get_TrackID = 0x16FA3250u;
    static constexpr ::std::uintptr_t kRva_set_TrackID = 0x16FA3260u;
    static constexpr ::std::uintptr_t kRva_JCLLPJLNFAL = 0x16FA3270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOIDGOCDJIH_TypeDefinitionIndex = 87122u;
#pragma pack(push, 1)
class EOIDGOCDJIH : public ::AJPBKMBIGNC {
public:
    ::System::UInt32 m_MatchID_k_u_BackingField; // 0x20
    ::System::UInt32 m_TrackID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchID { static constexpr ::std::uintptr_t rva = 0x16FA3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchID"; using Fn = Fn_get_MatchID; };
    ::System::UInt32 get_MatchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MatchID { static constexpr ::std::uintptr_t rva = 0x16FA3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchID"; using Fn = Fn_set_MatchID; };
    ::System::Void set_MatchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_SET_MATCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_SET_MATCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackID { static constexpr ::std::uintptr_t rva = 0x16FA3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackID"; using Fn = Fn_get_TrackID; };
    ::System::UInt32 get_TrackID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_GET_TRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_GET_TRACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrackID { static constexpr ::std::uintptr_t rva = 0x16FA3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackID"; using Fn = Fn_set_TrackID; };
    ::System::Void set_TrackID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_SET_TRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_SET_TRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCLLPJLNFAL = ::System::Void (*)(void*, ::DHAOLPGKOAP*, const ::MethodInfo*);
    struct Hook_JCLLPJLNFAL { static constexpr ::std::uintptr_t rva = 0x16FA3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLLPJLNFAL"; using Fn = Fn_JCLLPJLNFAL; };
    ::System::Void JCLLPJLNFAL(::DHAOLPGKOAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIDGOCDJIH_JCLLPJLNFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAOLPGKOAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIDGOCDJIH_JCLLPJLNFAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOIDGOCDJIH) == 0x28, "EOIDGOCDJIH size mismatch");
static_assert(offsetof(EOIDGOCDJIH, m_MatchID_k_u_BackingField) == 0x20, "EOIDGOCDJIH.m_MatchID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOIDGOCDJIH, m_TrackID_k_u_BackingField) == 0x24, "EOIDGOCDJIH.m_TrackID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
