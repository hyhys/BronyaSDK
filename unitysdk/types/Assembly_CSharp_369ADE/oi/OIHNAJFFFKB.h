#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OIHNAJFFFKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7F980)
#define OIHNAJFFFKB_GET_ID_OFFSET UNITYSDK_OFFSET(0xCF7F920)
#define OIHNAJFFFKB_SET_ID_OFFSET UNITYSDK_OFFSET(0xCF7F930)
#define OIHNAJFFFKB_GET_PERCENTAGEVALUE_OFFSET UNITYSDK_OFFSET(0xCF7F940)
#define OIHNAJFFFKB_SET_PERCENTAGEVALUE_OFFSET UNITYSDK_OFFSET(0xCF7F950)
#define OIHNAJFFFKB_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCF7F960)
#define OIHNAJFFFKB_SET_DESC_OFFSET UNITYSDK_OFFSET(0xCF7F970)

namespace offsets {
struct OIHNAJFFFKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71421u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PercentageValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7F980u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCF7F920u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCF7F930u;
    static constexpr ::std::uintptr_t kRva_get_PercentageValue = 0xCF7F940u;
    static constexpr ::std::uintptr_t kRva_set_PercentageValue = 0xCF7F950u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xCF7F960u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xCF7F970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIHNAJFFFKB_TypeDefinitionIndex = 71421u;
#pragma pack(push, 1)
class OIHNAJFFFKB : public ::Il2CppObject {
public:
    ::System::Single m_PercentageValue_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCF7F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCF7F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PercentageValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentageValue { static constexpr ::std::uintptr_t rva = 0xCF7F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PercentageValue"; using Fn = Fn_get_PercentageValue; };
    ::System::Single get_PercentageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_GET_PERCENTAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_GET_PERCENTAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PercentageValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PercentageValue { static constexpr ::std::uintptr_t rva = 0xCF7F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PercentageValue"; using Fn = Fn_set_PercentageValue; };
    ::System::Void set_PercentageValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_SET_PERCENTAGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_SET_PERCENTAGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xCF7F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xCF7F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNAJFFFKB_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNAJFFFKB_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIHNAJFFFKB) == 0x28, "OIHNAJFFFKB size mismatch");
static_assert(offsetof(OIHNAJFFFKB, m_PercentageValue_k_u_BackingField) == 0x10, "OIHNAJFFFKB.m_PercentageValue_k_u_BackingField offset mismatch");
static_assert(offsetof(OIHNAJFFFKB, m_ID_k_u_BackingField) == 0x14, "OIHNAJFFFKB.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(OIHNAJFFFKB, m_Desc_k_u_BackingField) == 0x18, "OIHNAJFFFKB.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
