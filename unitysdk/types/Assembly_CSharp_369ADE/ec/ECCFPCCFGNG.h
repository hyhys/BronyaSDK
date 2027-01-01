#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ECCFPCCFGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x15222ED0)
#define ECCFPCCFGNG_GET_PRODUCTNAME_OFFSET UNITYSDK_OFFSET(0x15222DD0)
#define ECCFPCCFGNG_SET_PRODUCTNAME_OFFSET UNITYSDK_OFFSET(0x15222DE0)
#define ECCFPCCFGNG_GET_PRODUCTPORTRAITPATH_OFFSET UNITYSDK_OFFSET(0x15222DF0)
#define ECCFPCCFGNG_SET_PRODUCTPORTRAITPATH_OFFSET UNITYSDK_OFFSET(0x15222E00)
#define ECCFPCCFGNG_GET_PRODUCTSTATS_OFFSET UNITYSDK_OFFSET(0x15222E10)
#define ECCFPCCFGNG_SET_PRODUCTSTATS_OFFSET UNITYSDK_OFFSET(0x15222E20)
#define ECCFPCCFGNG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x15222E30)

namespace offsets {
struct ECCFPCCFGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProductStats_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProductPortraitPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProductName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15222ED0u;
    static constexpr ::std::uintptr_t kRva_get_ProductName = 0x15222DD0u;
    static constexpr ::std::uintptr_t kRva_set_ProductName = 0x15222DE0u;
    static constexpr ::std::uintptr_t kRva_get_ProductPortraitPath = 0x15222DF0u;
    static constexpr ::std::uintptr_t kRva_set_ProductPortraitPath = 0x15222E00u;
    static constexpr ::std::uintptr_t kRva_get_ProductStats = 0x15222E10u;
    static constexpr ::std::uintptr_t kRva_set_ProductStats = 0x15222E20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x15222E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECCFPCCFGNG_TypeDefinitionIndex = 84873u;
#pragma pack(push, 1)
class ECCFPCCFGNG : public ::Il2CppObject {
public:
    ::AKMFECNJFBG* m_ProductStats_k_u_BackingField; // 0x10
    ::System::String* m_ProductPortraitPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_ProductName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15222ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ProductName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductName { static constexpr ::std::uintptr_t rva = 0x15222DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductName"; using Fn = Fn_get_ProductName; };
    ::RPG::Client::TextID get_ProductName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_GET_PRODUCTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_GET_PRODUCTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ProductName { static constexpr ::std::uintptr_t rva = 0x15222DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductName"; using Fn = Fn_set_ProductName; };
    ::System::Void set_ProductName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_SET_PRODUCTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_SET_PRODUCTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductPortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductPortraitPath { static constexpr ::std::uintptr_t rva = 0x15222DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductPortraitPath"; using Fn = Fn_get_ProductPortraitPath; };
    ::System::String* get_ProductPortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_GET_PRODUCTPORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_GET_PRODUCTPORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductPortraitPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ProductPortraitPath { static constexpr ::std::uintptr_t rva = 0x15222E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductPortraitPath"; using Fn = Fn_set_ProductPortraitPath; };
    ::System::Void set_ProductPortraitPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_SET_PRODUCTPORTRAITPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_SET_PRODUCTPORTRAITPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductStats = ::AKMFECNJFBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductStats { static constexpr ::std::uintptr_t rva = 0x15222E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductStats"; using Fn = Fn_get_ProductStats; };
    ::AKMFECNJFBG* get_ProductStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_GET_PRODUCTSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKMFECNJFBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_GET_PRODUCTSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductStats = ::System::Void (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_set_ProductStats { static constexpr ::std::uintptr_t rva = 0x15222E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductStats"; using Fn = Fn_set_ProductStats; };
    ::System::Void set_ProductStats(::AKMFECNJFBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_SET_PRODUCTSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_SET_PRODUCTSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECCFPCCFGNG* (*)(::RPG::Client::TextID, ::System::String*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x15222E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ECCFPCCFGNG* BPLPBPMEODA(::RPG::Client::TextID a1, ::System::String* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCFPCCFGNG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECCFPCCFGNG* (*)(::RPG::Client::TextID, ::System::String*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCFPCCFGNG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECCFPCCFGNG) == 0x30, "ECCFPCCFGNG size mismatch");
static_assert(offsetof(ECCFPCCFGNG, m_ProductStats_k_u_BackingField) == 0x10, "ECCFPCCFGNG.m_ProductStats_k_u_BackingField offset mismatch");
static_assert(offsetof(ECCFPCCFGNG, m_ProductPortraitPath_k_u_BackingField) == 0x18, "ECCFPCCFGNG.m_ProductPortraitPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ECCFPCCFGNG, m_ProductName_k_u_BackingField) == 0x20, "ECCFPCCFGNG.m_ProductName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
