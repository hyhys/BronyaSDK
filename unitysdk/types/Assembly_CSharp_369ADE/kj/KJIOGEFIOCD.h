#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KJIOGEFIOCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EB1B0)
#define KJIOGEFIOCD_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC3EB240)
#define KJIOGEFIOCD_NKMJLOIKMGL_OFFSET UNITYSDK_OFFSET(0xC3EB2B0)
#define KJIOGEFIOCD_IIMMEOHDNJE_OFFSET UNITYSDK_OFFSET(0xC3EB2F0)
#define KJIOGEFIOCD_JCGJHKAGMBH_OFFSET UNITYSDK_OFFSET(0xC3EB330)
#define KJIOGEFIOCD_EAEEJCEFNCM_OFFSET UNITYSDK_OFFSET(0xC3EB4B0)
#define KJIOGEFIOCD_FOKPGFJKKAJ_OFFSET UNITYSDK_OFFSET(0xC3EB520)
#define KJIOGEFIOCD_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xC3EB3E0)
#define KJIOGEFIOCD_GET_GREETINGID_OFFSET UNITYSDK_OFFSET(0xC3EB570)
#define KJIOGEFIOCD_GET_HUDBUBBLE_OFFSET UNITYSDK_OFFSET(0xC3EB580)

namespace offsets {
struct KJIOGEFIOCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65904u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x10u;
    static constexpr ::std::size_t kField_MGPONEBFEIK = 0x18u;
    static constexpr ::std::size_t kField_m_GreetingID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HudBubble_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x38u;
    static constexpr ::std::size_t kField_FBOENDAOJJJ = 0x3Cu;
    static constexpr ::std::size_t kField_IEMNCJIEFHC = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EB1B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xC3EB240u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_NKMJLOIKMGL = 0xC3EB2B0u;
    static constexpr ::std::uintptr_t kRva_IIMMEOHDNJE = 0xC3EB2F0u;
    static constexpr ::std::uintptr_t kRva_JCGJHKAGMBH = 0xC3EB330u;
    static constexpr ::std::uintptr_t kRva_EAEEJCEFNCM = 0xC3EB4B0u;
    static constexpr ::std::uintptr_t kRva_FOKPGFJKKAJ = 0xC3EB520u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xC3EB3E0u;
    static constexpr ::std::uintptr_t kRva_get_GreetingID = 0xC3EB570u;
    static constexpr ::std::uintptr_t kRva_get_HudBubble = 0xC3EB580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJIOGEFIOCD_TypeDefinitionIndex = 65904u;
#pragma pack(push, 1)
class KJIOGEFIOCD : public ::Il2CppObject {
public:
    ::NPMAIAEDIHK* OLPNJHPNJNG; // 0x10
    ::Il2CppArray<::System::UInt32>* MGPONEBFEIK; // 0x18
    ::System::UInt32 m_GreetingID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_HudBubble_k_u_BackingField; // 0x28
    ::System::UInt32 BOCOKNFLKID; // 0x38
    ::System::Boolean FBOENDAOJJJ; // 0x3C
    ::System::Boolean IEMNCJIEFHC; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PamChatGreetingRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PamChatGreetingRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PamChatGreetingRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xC3EB240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::KJIOGEFIOCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KJIOGEFIOCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::KJIOGEFIOCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NKMJLOIKMGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKMJLOIKMGL { static constexpr ::std::uintptr_t rva = 0xC3EB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMJLOIKMGL"; using Fn = Fn_NKMJLOIKMGL; };
    ::System::Void NKMJLOIKMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_NKMJLOIKMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_NKMJLOIKMGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIMMEOHDNJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIMMEOHDNJE { static constexpr ::std::uintptr_t rva = 0xC3EB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIMMEOHDNJE"; using Fn = Fn_IIMMEOHDNJE; };
    ::System::Void IIMMEOHDNJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_IIMMEOHDNJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_IIMMEOHDNJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGJHKAGMBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCGJHKAGMBH { static constexpr ::std::uintptr_t rva = 0xC3EB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGJHKAGMBH"; using Fn = Fn_JCGJHKAGMBH; };
    ::System::Boolean JCGJHKAGMBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_JCGJHKAGMBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_JCGJHKAGMBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAEEJCEFNCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EAEEJCEFNCM { static constexpr ::std::uintptr_t rva = 0xC3EB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAEEJCEFNCM"; using Fn = Fn_EAEEJCEFNCM; };
    ::System::Boolean EAEEJCEFNCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_EAEEJCEFNCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_EAEEJCEFNCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKPGFJKKAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOKPGFJKKAJ { static constexpr ::std::uintptr_t rva = 0xC3EB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKPGFJKKAJ"; using Fn = Fn_FOKPGFJKKAJ; };
    ::System::Void FOKPGFJKKAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_FOKPGFJKKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_FOKPGFJKKAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xC3EB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GreetingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GreetingID { static constexpr ::std::uintptr_t rva = 0xC3EB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GreetingID"; using Fn = Fn_get_GreetingID; };
    ::System::UInt32 get_GreetingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_GET_GREETINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_GET_GREETINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HudBubble = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HudBubble { static constexpr ::std::uintptr_t rva = 0xC3EB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HudBubble"; using Fn = Fn_get_HudBubble; };
    ::RPG::Client::TextID get_HudBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJIOGEFIOCD_GET_HUDBUBBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJIOGEFIOCD_GET_HUDBUBBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJIOGEFIOCD) == 0x40, "KJIOGEFIOCD size mismatch");
static_assert(offsetof(KJIOGEFIOCD, OLPNJHPNJNG) == 0x10, "KJIOGEFIOCD.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, MGPONEBFEIK) == 0x18, "KJIOGEFIOCD.MGPONEBFEIK offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, m_GreetingID_k_u_BackingField) == 0x20, "KJIOGEFIOCD.m_GreetingID_k_u_BackingField offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, m_HudBubble_k_u_BackingField) == 0x28, "KJIOGEFIOCD.m_HudBubble_k_u_BackingField offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, BOCOKNFLKID) == 0x38, "KJIOGEFIOCD.BOCOKNFLKID offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, FBOENDAOJJJ) == 0x3C, "KJIOGEFIOCD.FBOENDAOJJJ offset mismatch");
static_assert(offsetof(KJIOGEFIOCD, IEMNCJIEFHC) == 0x3D, "KJIOGEFIOCD.IEMNCJIEFHC offset mismatch");
UNITYSDK_DIAG_POP
