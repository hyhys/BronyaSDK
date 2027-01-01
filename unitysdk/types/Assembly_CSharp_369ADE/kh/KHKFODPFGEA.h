#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingContentType.h"

#define KHKFODPFGEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC393420)
#define KHKFODPFGEA_GET_DAY_OFFSET UNITYSDK_OFFSET(0xC3933A0)
#define KHKFODPFGEA_SET_DAY_OFFSET UNITYSDK_OFFSET(0xC3933B0)
#define KHKFODPFGEA_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xC3933C0)
#define KHKFODPFGEA_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xC3933D0)
#define KHKFODPFGEA_GET_MATCH_OFFSET UNITYSDK_OFFSET(0xC3933E0)
#define KHKFODPFGEA_SET_MATCH_OFFSET UNITYSDK_OFFSET(0xC3933F0)
#define KHKFODPFGEA_GET_DEVELOPMENT_OFFSET UNITYSDK_OFFSET(0xC393400)
#define KHKFODPFGEA_SET_DEVELOPMENT_OFFSET UNITYSDK_OFFSET(0xC393410)

namespace offsets {
struct KHKFODPFGEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87116u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Development_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Match_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ContentType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC393420u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xC3933A0u;
    static constexpr ::std::uintptr_t kRva_set_Day = 0xC3933B0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0xC3933C0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0xC3933D0u;
    static constexpr ::std::uintptr_t kRva_get_Match = 0xC3933E0u;
    static constexpr ::std::uintptr_t kRva_set_Match = 0xC3933F0u;
    static constexpr ::std::uintptr_t kRva_get_Development = 0xC393400u;
    static constexpr ::std::uintptr_t kRva_set_Development = 0xC393410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHKFODPFGEA_TypeDefinitionIndex = 87116u;
#pragma pack(push, 1)
class KHKFODPFGEA : public ::Il2CppObject {
public:
    ::NFHKMGFPINI* m_Development_k_u_BackingField; // 0x10
    ::DHAOLPGKOAP* m_Match_k_u_BackingField; // 0x18
    ::RPG::GameCore::B51RacingContentType m_ContentType_k_u_BackingField; // 0x20
    ::System::UInt32 m_Day_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC393420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xC3933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Day = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Day { static constexpr ::std::uintptr_t rva = 0xC3933B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Day"; using Fn = Fn_set_Day; };
    ::System::Void set_Day(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_SET_DAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_SET_DAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::RPG::GameCore::B51RacingContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0xC3933C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::RPG::GameCore::B51RacingContentType get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::B51RacingContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0xC3933D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::RPG::GameCore::B51RacingContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Match = ::DHAOLPGKOAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Match { static constexpr ::std::uintptr_t rva = 0xC3933E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Match"; using Fn = Fn_get_Match; };
    ::DHAOLPGKOAP* get_Match(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_GET_MATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHAOLPGKOAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_GET_MATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Match = ::System::Void (*)(void*, ::DHAOLPGKOAP*, const ::MethodInfo*);
    struct Hook_set_Match { static constexpr ::std::uintptr_t rva = 0xC3933F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Match"; using Fn = Fn_set_Match; };
    ::System::Void set_Match(::DHAOLPGKOAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_SET_MATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHAOLPGKOAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_SET_MATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Development = ::NFHKMGFPINI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Development { static constexpr ::std::uintptr_t rva = 0xC393400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Development"; using Fn = Fn_get_Development; };
    ::NFHKMGFPINI* get_Development(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_GET_DEVELOPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFHKMGFPINI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_GET_DEVELOPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Development = ::System::Void (*)(void*, ::NFHKMGFPINI*, const ::MethodInfo*);
    struct Hook_set_Development { static constexpr ::std::uintptr_t rva = 0xC393410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Development"; using Fn = Fn_set_Development; };
    ::System::Void set_Development(::NFHKMGFPINI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKFODPFGEA_SET_DEVELOPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFHKMGFPINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKFODPFGEA_SET_DEVELOPMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHKFODPFGEA) == 0x28, "KHKFODPFGEA size mismatch");
static_assert(offsetof(KHKFODPFGEA, m_Development_k_u_BackingField) == 0x10, "KHKFODPFGEA.m_Development_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKFODPFGEA, m_Match_k_u_BackingField) == 0x18, "KHKFODPFGEA.m_Match_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKFODPFGEA, m_ContentType_k_u_BackingField) == 0x20, "KHKFODPFGEA.m_ContentType_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKFODPFGEA, m_Day_k_u_BackingField) == 0x24, "KHKFODPFGEA.m_Day_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
