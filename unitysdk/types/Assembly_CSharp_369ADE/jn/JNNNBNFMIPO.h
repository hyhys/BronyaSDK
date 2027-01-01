#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNNNBNFMIPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1AB7F0)
#define JNNNBNFMIPO_GET_NORMALIZEDSPEED_OFFSET UNITYSDK_OFFSET(0xC1AB410)
#define JNNNBNFMIPO_SET_NORMALIZEDSPEED_OFFSET UNITYSDK_OFFSET(0xC1AB420)
#define JNNNBNFMIPO_GET_ISMOVESTARTED_OFFSET UNITYSDK_OFFSET(0xC1AB430)
#define JNNNBNFMIPO_SET_ISMOVESTARTED_OFFSET UNITYSDK_OFFSET(0xC1AB440)
#define JNNNBNFMIPO_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xC1AB450)
#define JNNNBNFMIPO_SET_ISEND_OFFSET UNITYSDK_OFFSET(0xC1AB460)
#define JNNNBNFMIPO_ABMOFABKKAF_OFFSET UNITYSDK_OFFSET(0xC1AB470)
#define JNNNBNFMIPO_FFKOJDLGNDK_OFFSET UNITYSDK_OFFSET(0xC1AB480)
#define JNNNBNFMIPO_BILLILENDLH_OFFSET UNITYSDK_OFFSET(0xC1AB490)
#define JNNNBNFMIPO_NHMNPADILHH_OFFSET UNITYSDK_OFFSET(0xC1AB4E0)
#define JNNNBNFMIPO_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0xC1AB530)
#define JNNNBNFMIPO_LKBBHPLKIDI_OFFSET UNITYSDK_OFFSET(0xC1AB720)
#define JNNNBNFMIPO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC1AB760)

namespace offsets {
struct JNNNBNFMIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59414u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAEDDCDNPNB = 0x10u;
    static constexpr ::std::size_t kField_MMNEINMMDND = 0x18u;
    static constexpr ::std::size_t kField_PFNKEBHPLBH = 0x20u;
    static constexpr ::std::size_t kField_LGCMBBBDLCA = 0x24u;
    static constexpr ::std::size_t kField_AKLKCNFCKGK = 0x28u;
    static constexpr ::std::size_t kField_NAOGOGOFDKH = 0x2Cu;
    static constexpr ::std::size_t kField_PGNBMBBFPMB = 0x30u;
    static constexpr ::std::size_t kField_m_IsEnd_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsMoveStarted_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_AFFJFFIDKAH = 0x36u;
    static constexpr ::std::size_t kField_APHAMLGICNL = 0x38u;
    static constexpr ::std::size_t kField_PGFBFDJIDLM = 0x3Cu;
    static constexpr ::std::size_t kField_m_NormalizedSpeed_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1AB7F0u;
    static constexpr ::std::uintptr_t kRva_get_NormalizedSpeed = 0xC1AB410u;
    static constexpr ::std::uintptr_t kRva_set_NormalizedSpeed = 0xC1AB420u;
    static constexpr ::std::uintptr_t kRva_get_IsMoveStarted = 0xC1AB430u;
    static constexpr ::std::uintptr_t kRva_set_IsMoveStarted = 0xC1AB440u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xC1AB450u;
    static constexpr ::std::uintptr_t kRva_set_IsEnd = 0xC1AB460u;
    static constexpr ::std::uintptr_t kRva_ABMOFABKKAF = 0xC1AB470u;
    static constexpr ::std::uintptr_t kRva_FFKOJDLGNDK = 0xC1AB480u;
    static constexpr ::std::uintptr_t kRva_BILLILENDLH = 0xC1AB490u;
    static constexpr ::std::uintptr_t kRva_NHMNPADILHH = 0xC1AB4E0u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0xC1AB530u;
    static constexpr ::std::uintptr_t kRva_LKBBHPLKIDI = 0xC1AB720u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC1AB760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNNNBNFMIPO_TypeDefinitionIndex = 59414u;
#pragma pack(push, 1)
class JNNNBNFMIPO : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* HAEDDCDNPNB; // 0x10
    ::DKCDIEEKMBP* MMNEINMMDND; // 0x18
    ::System::Single PFNKEBHPLBH; // 0x20
    ::System::Single LGCMBBBDLCA; // 0x24
    ::System::Single AKLKCNFCKGK; // 0x28
    ::System::Single NAOGOGOFDKH; // 0x2C
    ::System::Single PGNBMBBFPMB; // 0x30
    ::System::Boolean m_IsEnd_k_u_BackingField; // 0x34
    ::System::Boolean m_IsMoveStarted_k_u_BackingField; // 0x35
    ::System::Boolean AFFJFFIDKAH; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Single APHAMLGICNL; // 0x38
    ::System::Single PGFBFDJIDLM; // 0x3C
    ::System::Single m_NormalizedSpeed_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1AB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalizedSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalizedSpeed { static constexpr ::std::uintptr_t rva = 0xC1AB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalizedSpeed"; using Fn = Fn_get_NormalizedSpeed; };
    ::System::Single get_NormalizedSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_GET_NORMALIZEDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_GET_NORMALIZEDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalizedSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NormalizedSpeed { static constexpr ::std::uintptr_t rva = 0xC1AB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalizedSpeed"; using Fn = Fn_set_NormalizedSpeed; };
    ::System::Void set_NormalizedSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_SET_NORMALIZEDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_SET_NORMALIZEDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMoveStarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoveStarted { static constexpr ::std::uintptr_t rva = 0xC1AB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoveStarted"; using Fn = Fn_get_IsMoveStarted; };
    ::System::Boolean get_IsMoveStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_GET_ISMOVESTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_GET_ISMOVESTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMoveStarted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMoveStarted { static constexpr ::std::uintptr_t rva = 0xC1AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMoveStarted"; using Fn = Fn_set_IsMoveStarted; };
    ::System::Void set_IsMoveStarted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_SET_ISMOVESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_SET_ISMOVESTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xC1AB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnd { static constexpr ::std::uintptr_t rva = 0xC1AB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnd"; using Fn = Fn_set_IsEnd; };
    ::System::Void set_IsEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_SET_ISEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_SET_ISEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABMOFABKKAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABMOFABKKAF { static constexpr ::std::uintptr_t rva = 0xC1AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABMOFABKKAF"; using Fn = Fn_ABMOFABKKAF; };
    ::System::Boolean ABMOFABKKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_ABMOFABKKAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_ABMOFABKKAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKOJDLGNDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFKOJDLGNDK { static constexpr ::std::uintptr_t rva = 0xC1AB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKOJDLGNDK"; using Fn = Fn_FFKOJDLGNDK; };
    ::System::Boolean FFKOJDLGNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_FFKOJDLGNDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_FFKOJDLGNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BILLILENDLH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BILLILENDLH { static constexpr ::std::uintptr_t rva = 0xC1AB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILLILENDLH"; using Fn = Fn_BILLILENDLH; };
    ::System::Single BILLILENDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_BILLILENDLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_BILLILENDLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMNPADILHH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHMNPADILHH { static constexpr ::std::uintptr_t rva = 0xC1AB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMNPADILHH"; using Fn = Fn_NHMNPADILHH; };
    ::System::Single NHMNPADILHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_NHMNPADILHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_NHMNPADILHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0xC1AB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_LPFBANCOMPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKBBHPLKIDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKBBHPLKIDI { static constexpr ::std::uintptr_t rva = 0xC1AB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBBHPLKIDI"; using Fn = Fn_LKBBHPLKIDI; };
    ::System::Void LKBBHPLKIDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_LKBBHPLKIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_LKBBHPLKIDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::JNNNBNFMIPO* (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC1AB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::JNNNBNFMIPO* PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNNBNFMIPO_PJPFIHFAHGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNNNBNFMIPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNNBNFMIPO_PJPFIHFAHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNNNBNFMIPO) == 0x48, "JNNNBNFMIPO size mismatch");
static_assert(offsetof(JNNNBNFMIPO, HAEDDCDNPNB) == 0x10, "JNNNBNFMIPO.HAEDDCDNPNB offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, MMNEINMMDND) == 0x18, "JNNNBNFMIPO.MMNEINMMDND offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, PFNKEBHPLBH) == 0x20, "JNNNBNFMIPO.PFNKEBHPLBH offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, LGCMBBBDLCA) == 0x24, "JNNNBNFMIPO.LGCMBBBDLCA offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, AKLKCNFCKGK) == 0x28, "JNNNBNFMIPO.AKLKCNFCKGK offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, NAOGOGOFDKH) == 0x2C, "JNNNBNFMIPO.NAOGOGOFDKH offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, PGNBMBBFPMB) == 0x30, "JNNNBNFMIPO.PGNBMBBFPMB offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, m_IsEnd_k_u_BackingField) == 0x34, "JNNNBNFMIPO.m_IsEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, m_IsMoveStarted_k_u_BackingField) == 0x35, "JNNNBNFMIPO.m_IsMoveStarted_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, AFFJFFIDKAH) == 0x36, "JNNNBNFMIPO.AFFJFFIDKAH offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, APHAMLGICNL) == 0x38, "JNNNBNFMIPO.APHAMLGICNL offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, PGFBFDJIDLM) == 0x3C, "JNNNBNFMIPO.PGFBFDJIDLM offset mismatch");
static_assert(offsetof(JNNNBNFMIPO, m_NormalizedSpeed_k_u_BackingField) == 0x40, "JNNNBNFMIPO.m_NormalizedSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
