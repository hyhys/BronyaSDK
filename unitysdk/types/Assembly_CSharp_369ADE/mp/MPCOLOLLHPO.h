#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MPCOLOLLHPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA96C00)
#define MPCOLOLLHPO_GET_ID_OFFSET UNITYSDK_OFFSET(0xCA96BB0)
#define MPCOLOLLHPO_SET_ID_OFFSET UNITYSDK_OFFSET(0xCA96BC0)
#define MPCOLOLLHPO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xCA96BD0)
#define MPCOLOLLHPO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xCA96BF0)

namespace offsets {
struct MPCOLOLLHPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64728u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA96C00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCA96BB0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCA96BC0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xCA96BD0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xCA96BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPCOLOLLHPO_TypeDefinitionIndex = 64728u;
#pragma pack(push, 1)
class MPCOLOLLHPO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA96C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOLOLLHPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOLOLLHPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCA96BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOLOLLHPO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOLOLLHPO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCA96BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOLOLLHPO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOLOLLHPO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xCA96BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOLOLLHPO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOLOLLHPO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xCA96BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPCOLOLLHPO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPCOLOLLHPO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPCOLOLLHPO) == 0x20, "MPCOLOLLHPO size mismatch");
static_assert(offsetof(MPCOLOLLHPO, m_Position_k_u_BackingField) == 0x10, "MPCOLOLLHPO.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(MPCOLOLLHPO, m_ID_k_u_BackingField) == 0x1C, "MPCOLOLLHPO.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
