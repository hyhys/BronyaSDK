#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OOADCLKADJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0643F0)
#define OOADCLKADJC_GET_ID_OFFSET UNITYSDK_OFFSET(0xD064390)
#define OOADCLKADJC_SET_ID_OFFSET UNITYSDK_OFFSET(0xD0643A0)
#define OOADCLKADJC_GET_FUNTITLENAME_OFFSET UNITYSDK_OFFSET(0xD0643B0)
#define OOADCLKADJC_SET_FUNTITLENAME_OFFSET UNITYSDK_OFFSET(0xD0643C0)
#define OOADCLKADJC_GET_FUNTITLEDESC_OFFSET UNITYSDK_OFFSET(0xD0643D0)
#define OOADCLKADJC_SET_FUNTITLEDESC_OFFSET UNITYSDK_OFFSET(0xD0643E0)

namespace offsets {
struct OOADCLKADJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66467u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FunTitleDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FunTitleName_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0643F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD064390u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD0643A0u;
    static constexpr ::std::uintptr_t kRva_get_FunTitleName = 0xD0643B0u;
    static constexpr ::std::uintptr_t kRva_set_FunTitleName = 0xD0643C0u;
    static constexpr ::std::uintptr_t kRva_get_FunTitleDesc = 0xD0643D0u;
    static constexpr ::std::uintptr_t kRva_set_FunTitleDesc = 0xD0643E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOADCLKADJC_TypeDefinitionIndex = 66467u;
#pragma pack(push, 1)
class OOADCLKADJC : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID m_FunTitleDesc_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_FunTitleName_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0643F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD064390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD0643A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FunTitleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunTitleName { static constexpr ::std::uintptr_t rva = 0xD0643B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunTitleName"; using Fn = Fn_get_FunTitleName; };
    ::RPG::Client::TextID get_FunTitleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_GET_FUNTITLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_GET_FUNTITLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FunTitleName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FunTitleName { static constexpr ::std::uintptr_t rva = 0xD0643C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FunTitleName"; using Fn = Fn_set_FunTitleName; };
    ::System::Void set_FunTitleName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_SET_FUNTITLENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_SET_FUNTITLENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FunTitleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunTitleDesc { static constexpr ::std::uintptr_t rva = 0xD0643D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunTitleDesc"; using Fn = Fn_get_FunTitleDesc; };
    ::RPG::Client::TextID get_FunTitleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_GET_FUNTITLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_GET_FUNTITLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FunTitleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FunTitleDesc { static constexpr ::std::uintptr_t rva = 0xD0643E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FunTitleDesc"; using Fn = Fn_set_FunTitleDesc; };
    ::System::Void set_FunTitleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADCLKADJC_SET_FUNTITLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADCLKADJC_SET_FUNTITLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOADCLKADJC) == 0x38, "OOADCLKADJC size mismatch");
static_assert(offsetof(OOADCLKADJC, m_ID_k_u_BackingField) == 0x10, "OOADCLKADJC.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(OOADCLKADJC, m_FunTitleDesc_k_u_BackingField) == 0x18, "OOADCLKADJC.m_FunTitleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(OOADCLKADJC, m_FunTitleName_k_u_BackingField) == 0x28, "OOADCLKADJC.m_FunTitleName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
