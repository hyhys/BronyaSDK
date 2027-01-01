#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NGDPKCEBAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xCC265D0)
#define NGDPKCEBAPD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC26550)
#define NGDPKCEBAPD_GET_INTERVIEWID_OFFSET UNITYSDK_OFFSET(0xCC265E0)
#define NGDPKCEBAPD_SET_INTERVIEWID_OFFSET UNITYSDK_OFFSET(0xCC265F0)
#define NGDPKCEBAPD_DIFILKCEEFG_OFFSET UNITYSDK_OFFSET(0xCC26600)
#define NGDPKCEBAPD_PKKLPMJHPAN_OFFSET UNITYSDK_OFFSET(0xCC26720)
#define NGDPKCEBAPD_HOJGKPNGDFK_OFFSET UNITYSDK_OFFSET(0xCC267E0)
#define NGDPKCEBAPD_POOMMGANEIK_OFFSET UNITYSDK_OFFSET(0xCC26880)
#define NGDPKCEBAPD_MBGENGPEDPN_OFFSET UNITYSDK_OFFSET(0xCC26920)
#define NGDPKCEBAPD_FBCLFCBOBGM_OFFSET UNITYSDK_OFFSET(0xCC269C0)
#define NGDPKCEBAPD_NIJDCJDOPNG_OFFSET UNITYSDK_OFFSET(0xCC26A60)
#define NGDPKCEBAPD_DBOIFMMENKL_OFFSET UNITYSDK_OFFSET(0xCC266C0)

namespace offsets {
struct NGDPKCEBAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84970u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InterviewID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC265D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC26550u;
    static constexpr ::std::uintptr_t kRva_get_InterviewID = 0xCC265E0u;
    static constexpr ::std::uintptr_t kRva_set_InterviewID = 0xCC265F0u;
    static constexpr ::std::uintptr_t kRva_DIFILKCEEFG = 0xCC26600u;
    static constexpr ::std::uintptr_t kRva_PKKLPMJHPAN = 0xCC26720u;
    static constexpr ::std::uintptr_t kRva_HOJGKPNGDFK = 0xCC267E0u;
    static constexpr ::std::uintptr_t kRva_POOMMGANEIK = 0xCC26880u;
    static constexpr ::std::uintptr_t kRva_MBGENGPEDPN = 0xCC26920u;
    static constexpr ::std::uintptr_t kRva_FBCLFCBOBGM = 0xCC269C0u;
    static constexpr ::std::uintptr_t kRva_NIJDCJDOPNG = 0xCC26A60u;
    static constexpr ::std::uintptr_t kRva_DBOIFMMENKL = 0xCC266C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGDPKCEBAPD_TypeDefinitionIndex = 84970u;
#pragma pack(push, 1)
class NGDPKCEBAPD : public ::Il2CppObject {
public:
    ::System::UInt32 m_InterviewID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC265D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NGDPKCEBAPD* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC26550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NGDPKCEBAPD* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGDPKCEBAPD* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InterviewID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewID { static constexpr ::std::uintptr_t rva = 0xCC265E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewID"; using Fn = Fn_get_InterviewID; };
    ::System::UInt32 get_InterviewID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_GET_INTERVIEWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_GET_INTERVIEWID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InterviewID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InterviewID { static constexpr ::std::uintptr_t rva = 0xCC265F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InterviewID"; using Fn = Fn_set_InterviewID; };
    ::System::Void set_InterviewID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_SET_INTERVIEWID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_SET_INTERVIEWID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIFILKCEEFG = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_DIFILKCEEFG { static constexpr ::std::uintptr_t rva = 0xCC26600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFILKCEEFG"; using Fn = Fn_DIFILKCEEFG; };
    ::RPG::Client::TextID DIFILKCEEFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_DIFILKCEEFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_DIFILKCEEFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKKLPMJHPAN = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PKKLPMJHPAN { static constexpr ::std::uintptr_t rva = 0xCC26720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKKLPMJHPAN"; using Fn = Fn_PKKLPMJHPAN; };
    ::RPG::Client::TextID PKKLPMJHPAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_PKKLPMJHPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_PKKLPMJHPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOJGKPNGDFK = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_HOJGKPNGDFK { static constexpr ::std::uintptr_t rva = 0xCC267E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJGKPNGDFK"; using Fn = Fn_HOJGKPNGDFK; };
    ::Il2CppArray<::System::UInt32>* HOJGKPNGDFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_HOJGKPNGDFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_HOJGKPNGDFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POOMMGANEIK = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_POOMMGANEIK { static constexpr ::std::uintptr_t rva = 0xCC26880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOMMGANEIK"; using Fn = Fn_POOMMGANEIK; };
    ::Il2CppArray<::System::UInt32>* POOMMGANEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_POOMMGANEIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_POOMMGANEIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBGENGPEDPN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBGENGPEDPN { static constexpr ::std::uintptr_t rva = 0xCC26920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGENGPEDPN"; using Fn = Fn_MBGENGPEDPN; };
    ::System::UInt32 MBGENGPEDPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_MBGENGPEDPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_MBGENGPEDPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBCLFCBOBGM = ::Il2CppArray<::RPG::GameCore::LimaoNewsInterviewDecoType>* (*)(void*, const ::MethodInfo*);
    struct Hook_FBCLFCBOBGM { static constexpr ::std::uintptr_t rva = 0xCC269C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCLFCBOBGM"; using Fn = Fn_FBCLFCBOBGM; };
    ::Il2CppArray<::RPG::GameCore::LimaoNewsInterviewDecoType>* FBCLFCBOBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_FBCLFCBOBGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LimaoNewsInterviewDecoType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_FBCLFCBOBGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJDCJDOPNG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NIJDCJDOPNG { static constexpr ::std::uintptr_t rva = 0xCC26A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJDCJDOPNG"; using Fn = Fn_NIJDCJDOPNG; };
    ::System::String* NIJDCJDOPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_NIJDCJDOPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_NIJDCJDOPNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOIFMMENKL = ::IENEKFOMAGO* (*)(void*, const ::MethodInfo*);
    struct Hook_DBOIFMMENKL { static constexpr ::std::uintptr_t rva = 0xCC266C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOIFMMENKL"; using Fn = Fn_DBOIFMMENKL; };
    ::IENEKFOMAGO* DBOIFMMENKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDPKCEBAPD_DBOIFMMENKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IENEKFOMAGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDPKCEBAPD_DBOIFMMENKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGDPKCEBAPD) == 0x18, "NGDPKCEBAPD size mismatch");
static_assert(offsetof(NGDPKCEBAPD, m_InterviewID_k_u_BackingField) == 0x10, "NGDPKCEBAPD.m_InterviewID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
