#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KDIKPOCOCOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D4AC0)
#define KDIKPOCOCOM_GET_DAY_OFFSET UNITYSDK_OFFSET(0xC2D4A80)
#define KDIKPOCOCOM_SET_DAY_OFFSET UNITYSDK_OFFSET(0xC2D4A90)
#define KDIKPOCOCOM_GET_TALK_OFFSET UNITYSDK_OFFSET(0xC2D4AA0)
#define KDIKPOCOCOM_SET_TALK_OFFSET UNITYSDK_OFFSET(0xC2D4AB0)

namespace offsets {
struct KDIKPOCOCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85777u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Talk_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D4AC0u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xC2D4A80u;
    static constexpr ::std::uintptr_t kRva_set_Day = 0xC2D4A90u;
    static constexpr ::std::uintptr_t kRva_get_Talk = 0xC2D4AA0u;
    static constexpr ::std::uintptr_t kRva_set_Talk = 0xC2D4AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDIKPOCOCOM_TypeDefinitionIndex = 85777u;
#pragma pack(push, 1)
class KDIKPOCOCOM : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Talk_k_u_BackingField; // 0x10
    ::System::UInt32 m_Day_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIKPOCOCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIKPOCOCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xC2D4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIKPOCOCOM_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIKPOCOCOM_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Day = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Day { static constexpr ::std::uintptr_t rva = 0xC2D4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Day"; using Fn = Fn_set_Day; };
    ::System::Void set_Day(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIKPOCOCOM_SET_DAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIKPOCOCOM_SET_DAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Talk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talk { static constexpr ::std::uintptr_t rva = 0xC2D4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talk"; using Fn = Fn_get_Talk; };
    ::RPG::Client::TextID get_Talk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIKPOCOCOM_GET_TALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIKPOCOCOM_GET_TALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Talk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Talk { static constexpr ::std::uintptr_t rva = 0xC2D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Talk"; using Fn = Fn_set_Talk; };
    ::System::Void set_Talk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDIKPOCOCOM_SET_TALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDIKPOCOCOM_SET_TALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDIKPOCOCOM) == 0x28, "KDIKPOCOCOM size mismatch");
static_assert(offsetof(KDIKPOCOCOM, m_Talk_k_u_BackingField) == 0x10, "KDIKPOCOCOM.m_Talk_k_u_BackingField offset mismatch");
static_assert(offsetof(KDIKPOCOCOM, m_Day_k_u_BackingField) == 0x20, "KDIKPOCOCOM.m_Day_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
