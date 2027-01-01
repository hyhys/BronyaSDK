#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAIBIPBBMFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F9360)
#define KAIBIPBBMFD_GET_ENCHANTID_OFFSET UNITYSDK_OFFSET(0xC1F9380)
#define KAIBIPBBMFD_SET_ENCHANTID_OFFSET UNITYSDK_OFFSET(0xC1F9390)
#define KAIBIPBBMFD_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC1F93A0)
#define KAIBIPBBMFD_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC1F93B0)
#define KAIBIPBBMFD_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC1F93C0)
#define KAIBIPBBMFD_PDFIOIAAMCM_OFFSET UNITYSDK_OFFSET(0xC1F9430)
#define KAIBIPBBMFD_CEDHDEKHHFD_OFFSET UNITYSDK_OFFSET(0xC1F94D0)

namespace offsets {
struct KAIBIPBBMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63993u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnchantID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F9360u;
    static constexpr ::std::uintptr_t kRva_get_EnchantID = 0xC1F9380u;
    static constexpr ::std::uintptr_t kRva_set_EnchantID = 0xC1F9390u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC1F93A0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC1F93B0u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC1F93C0u;
    static constexpr ::std::uintptr_t kRva_PDFIOIAAMCM = 0xC1F9430u;
    static constexpr ::std::uintptr_t kRva_CEDHDEKHHFD = 0xC1F94D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAIBIPBBMFD_TypeDefinitionIndex = 63993u;
#pragma pack(push, 1)
class KAIBIPBBMFD : public ::Il2CppObject {
public:
    ::System::UInt32 m_Level_k_u_BackingField; // 0x10
    ::System::UInt32 m_EnchantID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingEnchantLevelRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingEnchantLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingEnchantLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnchantID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnchantID { static constexpr ::std::uintptr_t rva = 0xC1F9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnchantID"; using Fn = Fn_get_EnchantID; };
    ::System::UInt32 get_EnchantID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_GET_ENCHANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_GET_ENCHANTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnchantID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnchantID { static constexpr ::std::uintptr_t rva = 0xC1F9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnchantID"; using Fn = Fn_set_EnchantID; };
    ::System::Void set_EnchantID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_SET_ENCHANTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_SET_ENCHANTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC1F93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC1F93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChenLingEnchantLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC1F93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChenLingEnchantLevelRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingEnchantLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDFIOIAAMCM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDFIOIAAMCM { static constexpr ::std::uintptr_t rva = 0xC1F9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFIOIAAMCM"; using Fn = Fn_PDFIOIAAMCM; };
    ::System::UInt32 PDFIOIAAMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_PDFIOIAAMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_PDFIOIAAMCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDHDEKHHFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEDHDEKHHFD { static constexpr ::std::uintptr_t rva = 0xC1F94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHDEKHHFD"; using Fn = Fn_CEDHDEKHHFD; };
    ::System::UInt32 CEDHDEKHHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAIBIPBBMFD_CEDHDEKHHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAIBIPBBMFD_CEDHDEKHHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAIBIPBBMFD) == 0x18, "KAIBIPBBMFD size mismatch");
static_assert(offsetof(KAIBIPBBMFD, m_Level_k_u_BackingField) == 0x10, "KAIBIPBBMFD.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(KAIBIPBBMFD, m_EnchantID_k_u_BackingField) == 0x14, "KAIBIPBBMFD.m_EnchantID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
