#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJLBLAEMGOA_HHKDBPGNOIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC71D210)
#define LJLBLAEMGOA_HHKDBPGNOIA_JHCJALOEFAI_OFFSET UNITYSDK_OFFSET(0xC71D2B0)
#define LJLBLAEMGOA_HHKDBPGNOIA_LCLOPJFJGAJ_OFFSET UNITYSDK_OFFSET(0xC71DE80)
#define LJLBLAEMGOA_HHKDBPGNOIA_PECLIFCJABN_OFFSET UNITYSDK_OFFSET(0xC71E130)
#define LJLBLAEMGOA_HHKDBPGNOIA_GET_ISMATCH_OFFSET UNITYSDK_OFFSET(0xC71E200)
#define LJLBLAEMGOA_HHKDBPGNOIA_SET_ISMATCH_OFFSET UNITYSDK_OFFSET(0xC71E210)
#define LJLBLAEMGOA_HHKDBPGNOIA_GET_SPEAKERAVATARID_OFFSET UNITYSDK_OFFSET(0xC71E220)
#define LJLBLAEMGOA_HHKDBPGNOIA_GET_LISTENERAVATARID_OFFSET UNITYSDK_OFFSET(0xC71E230)
#define LJLBLAEMGOA_HHKDBPGNOIA_GET_SOURCELISTENERID_OFFSET UNITYSDK_OFFSET(0xC71E240)

namespace offsets {
struct LJLBLAEMGOA__HHKDBPGNOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMHECECPBNN = 0x10u;
    static constexpr ::std::size_t kField_m_IsMatch_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SpeakerAvatarID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ListenerAvatarID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SourceListenerID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71D210u;
    static constexpr ::std::uintptr_t kRva_JHCJALOEFAI = 0xC71D2B0u;
    static constexpr ::std::uintptr_t kRva_LCLOPJFJGAJ = 0xC71DE80u;
    static constexpr ::std::uintptr_t kRva_PECLIFCJABN = 0xC71E130u;
    static constexpr ::std::uintptr_t kRva_get_IsMatch = 0xC71E200u;
    static constexpr ::std::uintptr_t kRva_set_IsMatch = 0xC71E210u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerAvatarID = 0xC71E220u;
    static constexpr ::std::uintptr_t kRva_get_ListenerAvatarID = 0xC71E230u;
    static constexpr ::std::uintptr_t kRva_get_SourceListenerID = 0xC71E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLBLAEMGOA__HHKDBPGNOIA_TypeDefinitionIndex = 71261u;
#pragma pack(push, 1)
class LJLBLAEMGOA__HHKDBPGNOIA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::LJLBLAEMGOA__HHKDBPGNOIA__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::AvatarVoiceArchiveEntry* CMHECECPBNN; // 0x10
    ::System::Boolean m_IsMatch_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_SpeakerAvatarID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ListenerAvatarID_k_u_BackingField; // 0x20
    ::System::UInt32 m_SourceListenerID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarLinkRow*, ::RPG::GameCore::GenderType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarLinkRow* a1, ::RPG::GameCore::GenderType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarLinkRow*, ::RPG::GameCore::GenderType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JHCJALOEFAI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JHCJALOEFAI { static constexpr ::std::uintptr_t rva = 0xC71D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCJALOEFAI"; using Fn = Fn_JHCJALOEFAI; };
    ::System::String* JHCJALOEFAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_JHCJALOEFAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_JHCJALOEFAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCLOPJFJGAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCLOPJFJGAJ { static constexpr ::std::uintptr_t rva = 0xC71DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLOPJFJGAJ"; using Fn = Fn_LCLOPJFJGAJ; };
    ::System::Void LCLOPJFJGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_LCLOPJFJGAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_LCLOPJFJGAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PECLIFCJABN = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PECLIFCJABN { static constexpr ::std::uintptr_t rva = 0xC71E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PECLIFCJABN"; using Fn = Fn_PECLIFCJABN; };
    ::System::String* PECLIFCJABN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_PECLIFCJABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_PECLIFCJABN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatch { static constexpr ::std::uintptr_t rva = 0xC71E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMatch"; using Fn = Fn_get_IsMatch; };
    ::System::Boolean get_IsMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_GET_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_GET_ISMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMatch { static constexpr ::std::uintptr_t rva = 0xC71E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMatch"; using Fn = Fn_set_IsMatch; };
    ::System::Void set_IsMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_SET_ISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_SET_ISMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeakerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerAvatarID { static constexpr ::std::uintptr_t rva = 0xC71E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerAvatarID"; using Fn = Fn_get_SpeakerAvatarID; };
    ::System::UInt32 get_SpeakerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_GET_SPEAKERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_GET_SPEAKERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenerAvatarID { static constexpr ::std::uintptr_t rva = 0xC71E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenerAvatarID"; using Fn = Fn_get_ListenerAvatarID; };
    ::System::UInt32 get_ListenerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_GET_LISTENERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_GET_LISTENERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceListenerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceListenerID { static constexpr ::std::uintptr_t rva = 0xC71E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceListenerID"; using Fn = Fn_get_SourceListenerID; };
    ::System::UInt32 get_SourceListenerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLBLAEMGOA_HHKDBPGNOIA_GET_SOURCELISTENERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLBLAEMGOA_HHKDBPGNOIA_GET_SOURCELISTENERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLBLAEMGOA__HHKDBPGNOIA) == 0x28, "LJLBLAEMGOA__HHKDBPGNOIA size mismatch");
static_assert(offsetof(LJLBLAEMGOA__HHKDBPGNOIA, CMHECECPBNN) == 0x10, "LJLBLAEMGOA__HHKDBPGNOIA.CMHECECPBNN offset mismatch");
static_assert(offsetof(LJLBLAEMGOA__HHKDBPGNOIA, m_IsMatch_k_u_BackingField) == 0x18, "LJLBLAEMGOA__HHKDBPGNOIA.m_IsMatch_k_u_BackingField offset mismatch");
static_assert(offsetof(LJLBLAEMGOA__HHKDBPGNOIA, m_SpeakerAvatarID_k_u_BackingField) == 0x1C, "LJLBLAEMGOA__HHKDBPGNOIA.m_SpeakerAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(LJLBLAEMGOA__HHKDBPGNOIA, m_ListenerAvatarID_k_u_BackingField) == 0x20, "LJLBLAEMGOA__HHKDBPGNOIA.m_ListenerAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(LJLBLAEMGOA__HHKDBPGNOIA, m_SourceListenerID_k_u_BackingField) == 0x24, "LJLBLAEMGOA__HHKDBPGNOIA.m_SourceListenerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
