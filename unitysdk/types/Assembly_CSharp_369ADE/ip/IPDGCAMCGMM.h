#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooBattleHintType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IPDGCAMCGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF25300)
#define IPDGCAMCGMM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF24F90)
#define IPDGCAMCGMM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF24FA0)
#define IPDGCAMCGMM_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xBF24FB0)
#define IPDGCAMCGMM_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xBF24FC0)
#define IPDGCAMCGMM_GET_HUGEWAVEORDINAL_OFFSET UNITYSDK_OFFSET(0xBF24FD0)
#define IPDGCAMCGMM_SET_HUGEWAVEORDINAL_OFFSET UNITYSDK_OFFSET(0xBF24FE0)
#define IPDGCAMCGMM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xBF24FF0)
#define IPDGCAMCGMM_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xBF25000)
#define IPDGCAMCGMM_GET_HASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25010)
#define IPDGCAMCGMM_SET_HASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25020)
#define IPDGCAMCGMM_GET_DISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25030)
#define IPDGCAMCGMM_SET_DISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25040)
#define IPDGCAMCGMM_ENJPHAMDJIH_OFFSET UNITYSDK_OFFSET(0xBF25050)
#define IPDGCAMCGMM_LNKFEKGINDK_OFFSET UNITYSDK_OFFSET(0xBF250A0)
#define IPDGCAMCGMM_LDJFBLHDAJN_OFFSET UNITYSDK_OFFSET(0xBF250F0)
#define IPDGCAMCGMM_JAEGOIPIPLC_OFFSET UNITYSDK_OFFSET(0xBF25140)
#define IPDGCAMCGMM_IAJLMFBHGEP_OFFSET UNITYSDK_OFFSET(0xBF251F0)

namespace offsets {
struct IPDGCAMCGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87835u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HugeWaveOrdinal_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_HasDisplayDuration_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayDuration_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF25300u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xBF24F90u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xBF24FA0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xBF24FB0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xBF24FC0u;
    static constexpr ::std::uintptr_t kRva_get_HugeWaveOrdinal = 0xBF24FD0u;
    static constexpr ::std::uintptr_t kRva_set_HugeWaveOrdinal = 0xBF24FE0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xBF24FF0u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xBF25000u;
    static constexpr ::std::uintptr_t kRva_get_HasDisplayDuration = 0xBF25010u;
    static constexpr ::std::uintptr_t kRva_set_HasDisplayDuration = 0xBF25020u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDuration = 0xBF25030u;
    static constexpr ::std::uintptr_t kRva_set_DisplayDuration = 0xBF25040u;
    static constexpr ::std::uintptr_t kRva_ENJPHAMDJIH = 0xBF25050u;
    static constexpr ::std::uintptr_t kRva_LNKFEKGINDK = 0xBF250A0u;
    static constexpr ::std::uintptr_t kRva_LDJFBLHDAJN = 0xBF250F0u;
    static constexpr ::std::uintptr_t kRva_JAEGOIPIPLC = 0xBF25140u;
    static constexpr ::std::uintptr_t kRva_IAJLMFBHGEP = 0xBF251F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPDGCAMCGMM_TypeDefinitionIndex = 87835u;
#pragma pack(push, 1)
class IPDGCAMCGMM : public ::Il2CppObject {
public:
    ::System::UInt32 m_HugeWaveOrdinal_k_u_BackingField; // 0x10
    ::System::Int32 m_Priority_k_u_BackingField; // 0x14
    ::System::Boolean m_HasDisplayDuration_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_DisplayDuration_k_u_BackingField; // 0x1C
    ::RPG::Client::ActivityBangboo::BangbooBattleHintType m_Type_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF25300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ActivityBangboo::BangbooBattleHintType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xBF24F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ActivityBangboo::BangbooBattleHintType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooBattleHintType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleHintType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xBF24FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::ActivityBangboo::BangbooBattleHintType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooBattleHintType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xBF24FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xBF24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HugeWaveOrdinal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HugeWaveOrdinal { static constexpr ::std::uintptr_t rva = 0xBF24FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HugeWaveOrdinal"; using Fn = Fn_get_HugeWaveOrdinal; };
    ::System::UInt32 get_HugeWaveOrdinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_HUGEWAVEORDINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_HUGEWAVEORDINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HugeWaveOrdinal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HugeWaveOrdinal { static constexpr ::std::uintptr_t rva = 0xBF24FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HugeWaveOrdinal"; using Fn = Fn_set_HugeWaveOrdinal; };
    ::System::Void set_HugeWaveOrdinal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_HUGEWAVEORDINAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_HUGEWAVEORDINAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xBF24FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xBF25000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDisplayDuration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDisplayDuration { static constexpr ::std::uintptr_t rva = 0xBF25010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDisplayDuration"; using Fn = Fn_get_HasDisplayDuration; };
    ::System::Boolean get_HasDisplayDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_HASDISPLAYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_HASDISPLAYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasDisplayDuration = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasDisplayDuration { static constexpr ::std::uintptr_t rva = 0xBF25020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasDisplayDuration"; using Fn = Fn_set_HasDisplayDuration; };
    ::System::Void set_HasDisplayDuration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_HASDISPLAYDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_HASDISPLAYDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDuration { static constexpr ::std::uintptr_t rva = 0xBF25030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayDuration"; using Fn = Fn_get_DisplayDuration; };
    ::System::Single get_DisplayDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_GET_DISPLAYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_GET_DISPLAYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DisplayDuration { static constexpr ::std::uintptr_t rva = 0xBF25040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayDuration"; using Fn = Fn_set_DisplayDuration; };
    ::System::Void set_DisplayDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_SET_DISPLAYDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_SET_DISPLAYDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJPHAMDJIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENJPHAMDJIH { static constexpr ::std::uintptr_t rva = 0xBF25050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJPHAMDJIH"; using Fn = Fn_ENJPHAMDJIH; };
    ::System::Boolean ENJPHAMDJIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_ENJPHAMDJIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_ENJPHAMDJIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNKFEKGINDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNKFEKGINDK { static constexpr ::std::uintptr_t rva = 0xBF250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKFEKGINDK"; using Fn = Fn_LNKFEKGINDK; };
    ::System::Boolean LNKFEKGINDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_LNKFEKGINDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_LNKFEKGINDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDJFBLHDAJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDJFBLHDAJN { static constexpr ::std::uintptr_t rva = 0xBF250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJFBLHDAJN"; using Fn = Fn_LDJFBLHDAJN; };
    ::System::Boolean LDJFBLHDAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_LDJFBLHDAJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_LDJFBLHDAJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAEGOIPIPLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAEGOIPIPLC { static constexpr ::std::uintptr_t rva = 0xBF25140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEGOIPIPLC"; using Fn = Fn_JAEGOIPIPLC; };
    ::System::Boolean JAEGOIPIPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_JAEGOIPIPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_JAEGOIPIPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAJLMFBHGEP = ::System::Boolean (*)(void*, ::IPDGCAMCGMM*, const ::MethodInfo*);
    struct Hook_IAJLMFBHGEP { static constexpr ::std::uintptr_t rva = 0xBF251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJLMFBHGEP"; using Fn = Fn_IAJLMFBHGEP; };
    ::System::Boolean IAJLMFBHGEP(::IPDGCAMCGMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDGCAMCGMM_IAJLMFBHGEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IPDGCAMCGMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDGCAMCGMM_IAJLMFBHGEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPDGCAMCGMM) == 0x38, "IPDGCAMCGMM size mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_HugeWaveOrdinal_k_u_BackingField) == 0x10, "IPDGCAMCGMM.m_HugeWaveOrdinal_k_u_BackingField offset mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_Priority_k_u_BackingField) == 0x14, "IPDGCAMCGMM.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_HasDisplayDuration_k_u_BackingField) == 0x18, "IPDGCAMCGMM.m_HasDisplayDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_DisplayDuration_k_u_BackingField) == 0x1C, "IPDGCAMCGMM.m_DisplayDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_Type_k_u_BackingField) == 0x20, "IPDGCAMCGMM.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(IPDGCAMCGMM, m_Text_k_u_BackingField) == 0x28, "IPDGCAMCGMM.m_Text_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
