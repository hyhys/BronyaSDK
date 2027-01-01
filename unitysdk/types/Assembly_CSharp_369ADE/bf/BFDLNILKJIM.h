#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BFDLNILKJIM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0B890)
#define BFDLNILKJIM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF0B840)
#define BFDLNILKJIM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xBF0B860)
#define BFDLNILKJIM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF0B870)
#define BFDLNILKJIM_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xBF0B880)

namespace offsets {
struct BFDLNILKJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0B890u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xBF0B840u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xBF0B860u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xBF0B870u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xBF0B880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFDLNILKJIM_TypeDefinitionIndex = 84924u;
#pragma pack(push, 1)
class BFDLNILKJIM : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLNILKJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLNILKJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xBF0B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLNILKJIM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLNILKJIM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xBF0B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLNILKJIM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLNILKJIM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xBF0B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLNILKJIM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLNILKJIM_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xBF0B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLNILKJIM_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLNILKJIM_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFDLNILKJIM) == 0x30, "BFDLNILKJIM size mismatch");
static_assert(offsetof(BFDLNILKJIM, m_Position_k_u_BackingField) == 0x10, "BFDLNILKJIM.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(BFDLNILKJIM, m_Rotation_k_u_BackingField) == 0x1C, "BFDLNILKJIM.m_Rotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
