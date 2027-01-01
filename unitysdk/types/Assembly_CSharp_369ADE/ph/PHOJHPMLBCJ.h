#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PHOJHPMLBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD39A990)
#define PHOJHPMLBCJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD39A930)
#define PHOJHPMLBCJ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD39A940)
#define PHOJHPMLBCJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD39A950)
#define PHOJHPMLBCJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD39A960)
#define PHOJHPMLBCJ_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD39A970)
#define PHOJHPMLBCJ_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD39A980)

namespace offsets {
struct PHOJHPMLBCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39A990u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD39A930u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xD39A940u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD39A950u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD39A960u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD39A970u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD39A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHOJHPMLBCJ_TypeDefinitionIndex = 85456u;
#pragma pack(push, 1)
class PHOJHPMLBCJ : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD39A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xD39A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD39A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD39A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD39A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD39A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJHPMLBCJ_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJHPMLBCJ_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHOJHPMLBCJ) == 0x38, "PHOJHPMLBCJ size mismatch");
static_assert(offsetof(PHOJHPMLBCJ, m_Desc_k_u_BackingField) == 0x10, "PHOJHPMLBCJ.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(PHOJHPMLBCJ, m_Level_k_u_BackingField) == 0x20, "PHOJHPMLBCJ.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PHOJHPMLBCJ, m_Name_k_u_BackingField) == 0x28, "PHOJHPMLBCJ.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
