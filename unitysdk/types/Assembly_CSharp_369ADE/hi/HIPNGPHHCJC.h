#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPNGPHHCJC_CTOR_OFFSET UNITYSDK_OFFSET(0x177CC510)
#define HIPNGPHHCJC_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x177CC4D0)
#define HIPNGPHHCJC_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x177CC4E0)
#define HIPNGPHHCJC_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0x177CC4F0)
#define HIPNGPHHCJC_SET_QUESTID_OFFSET UNITYSDK_OFFSET(0x177CC500)

namespace offsets {
struct HIPNGPHHCJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83715u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CC510u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x177CC4D0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x177CC4E0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0x177CC4F0u;
    static constexpr ::std::uintptr_t kRva_set_QuestID = 0x177CC500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIPNGPHHCJC_TypeDefinitionIndex = 83715u;
#pragma pack(push, 1)
class HIPNGPHHCJC : public ::Il2CppObject {
public:
    ::System::UInt32 m_QuestID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPNGPHHCJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPNGPHHCJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x177CC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPNGPHHCJC_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPNGPHHCJC_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x177CC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPNGPHHCJC_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPNGPHHCJC_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0x177CC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPNGPHHCJC_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPNGPHHCJC_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestID { static constexpr ::std::uintptr_t rva = 0x177CC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestID"; using Fn = Fn_set_QuestID; };
    ::System::Void set_QuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPNGPHHCJC_SET_QUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPNGPHHCJC_SET_QUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIPNGPHHCJC) == 0x18, "HIPNGPHHCJC size mismatch");
static_assert(offsetof(HIPNGPHHCJC, m_QuestID_k_u_BackingField) == 0x10, "HIPNGPHHCJC.m_QuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(HIPNGPHHCJC, m_Level_k_u_BackingField) == 0x14, "HIPNGPHHCJC.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
