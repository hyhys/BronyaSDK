#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/gj/GJCOFAFLAEI.h"

#define DCIAAMADOGH_CTOR_OFFSET UNITYSDK_OFFSET(0xF867140)
#define DCIAAMADOGH_GET_EXPSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF867150)
#define DCIAAMADOGH_SET_EXPSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF867160)
#define DCIAAMADOGH_GET_EXP_OFFSET UNITYSDK_OFFSET(0xF867170)
#define DCIAAMADOGH_SET_EXP_OFFSET UNITYSDK_OFFSET(0xF867180)
#define DCIAAMADOGH_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xF867190)
#define DCIAAMADOGH_SET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xF8671A0)
#define DCIAAMADOGH_NJDEGEGEJGO_OFFSET UNITYSDK_OFFSET(0xF8671B0)
#define DCIAAMADOGH_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xF867200)
#define DCIAAMADOGH_CPEEIHDCIFD_OFFSET UNITYSDK_OFFSET(0xF867380)

namespace offsets {
struct DCIAAMADOGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpSourceType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Exp_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SourceID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF867140u;
    static constexpr ::std::uintptr_t kRva_get_ExpSourceType = 0xF867150u;
    static constexpr ::std::uintptr_t kRva_set_ExpSourceType = 0xF867160u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0xF867170u;
    static constexpr ::std::uintptr_t kRva_set_Exp = 0xF867180u;
    static constexpr ::std::uintptr_t kRva_get_SourceID = 0xF867190u;
    static constexpr ::std::uintptr_t kRva_set_SourceID = 0xF8671A0u;
    static constexpr ::std::uintptr_t kRva_NJDEGEGEJGO = 0xF8671B0u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xF867200u;
    static constexpr ::std::uintptr_t kRva_CPEEIHDCIFD = 0xF867380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCIAAMADOGH_TypeDefinitionIndex = 83719u;
#pragma pack(push, 1)
class DCIAAMADOGH : public ::Il2CppObject {
public:
    ::GJCOFAFLAEI m_ExpSourceType_k_u_BackingField; // 0x10
    ::System::UInt32 m_Exp_k_u_BackingField; // 0x14
    ::System::UInt32 m_SourceID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJCOFAFLAEI, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF867140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJCOFAFLAEI a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJCOFAFLAEI, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ExpSourceType = ::GJCOFAFLAEI (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpSourceType { static constexpr ::std::uintptr_t rva = 0xF867150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpSourceType"; using Fn = Fn_get_ExpSourceType; };
    ::GJCOFAFLAEI get_ExpSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_GET_EXPSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJCOFAFLAEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_GET_EXPSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpSourceType = ::System::Void (*)(void*, ::GJCOFAFLAEI, const ::MethodInfo*);
    struct Hook_set_ExpSourceType { static constexpr ::std::uintptr_t rva = 0xF867160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpSourceType"; using Fn = Fn_set_ExpSourceType; };
    ::System::Void set_ExpSourceType(::GJCOFAFLAEI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_SET_EXPSOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJCOFAFLAEI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_SET_EXPSOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0xF867170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Exp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Exp { static constexpr ::std::uintptr_t rva = 0xF867180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exp"; using Fn = Fn_set_Exp; };
    ::System::Void set_Exp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_SET_EXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_SET_EXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceID { static constexpr ::std::uintptr_t rva = 0xF867190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceID"; using Fn = Fn_get_SourceID; };
    ::System::UInt32 get_SourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_GET_SOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_GET_SOURCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SourceID { static constexpr ::std::uintptr_t rva = 0xF8671A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceID"; using Fn = Fn_set_SourceID; };
    ::System::Void set_SourceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_SET_SOURCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_SET_SOURCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJDEGEGEJGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJDEGEGEJGO { static constexpr ::std::uintptr_t rva = 0xF8671B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDEGEGEJGO"; using Fn = Fn_NJDEGEGEJGO; };
    ::System::Boolean NJDEGEGEJGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_NJDEGEGEJGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_NJDEGEGEJGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xF867200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPEEIHDCIFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPEEIHDCIFD { static constexpr ::std::uintptr_t rva = 0xF867380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEEIHDCIFD"; using Fn = Fn_CPEEIHDCIFD; };
    ::System::UInt32 CPEEIHDCIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIAAMADOGH_CPEEIHDCIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIAAMADOGH_CPEEIHDCIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCIAAMADOGH) == 0x20, "DCIAAMADOGH size mismatch");
static_assert(offsetof(DCIAAMADOGH, m_ExpSourceType_k_u_BackingField) == 0x10, "DCIAAMADOGH.m_ExpSourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(DCIAAMADOGH, m_Exp_k_u_BackingField) == 0x14, "DCIAAMADOGH.m_Exp_k_u_BackingField offset mismatch");
static_assert(offsetof(DCIAAMADOGH, m_SourceID_k_u_BackingField) == 0x18, "DCIAAMADOGH.m_SourceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
