#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMJNELLLAAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE259A0)
#define BMJNELLLAAE_GET_ADDFEVER_OFFSET UNITYSDK_OFFSET(0xCE259C0)
#define BMJNELLLAAE_SET_ADDFEVER_OFFSET UNITYSDK_OFFSET(0xCE259D0)
#define BMJNELLLAAE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xCE259E0)
#define BMJNELLLAAE_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xCE25A00)
#define BMJNELLLAAE_GET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCE25A10)
#define BMJNELLLAAE_SET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCE25A20)

namespace offsets {
struct BMJNELLLAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86709u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddFever_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE259A0u;
    static constexpr ::std::uintptr_t kRva_get_AddFever = 0xCE259C0u;
    static constexpr ::std::uintptr_t kRva_set_AddFever = 0xCE259D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xCE259E0u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0xCE25A00u;
    static constexpr ::std::uintptr_t kRva_get_SourceRuntimeID = 0xCE25A10u;
    static constexpr ::std::uintptr_t kRva_set_SourceRuntimeID = 0xCE25A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMJNELLLAAE_TypeDefinitionIndex = 86709u;
#pragma pack(push, 1)
class BMJNELLLAAE : public ::Il2CppObject {
public:
    ::System::UInt32 m_AddFever_k_u_BackingField; // 0x10
    ::System::Int32 m_SourceRuntimeID_k_u_BackingField; // 0x14
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE259A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AddFever = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddFever { static constexpr ::std::uintptr_t rva = 0xCE259C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddFever"; using Fn = Fn_get_AddFever; };
    ::System::UInt32 get_AddFever(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_GET_ADDFEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_GET_ADDFEVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddFever = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddFever { static constexpr ::std::uintptr_t rva = 0xCE259D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddFever"; using Fn = Fn_set_AddFever; };
    ::System::Void set_AddFever(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_SET_ADDFEVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_SET_ADDFEVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xCE259E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0xCE25A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xCE25A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceRuntimeID"; using Fn = Fn_get_SourceRuntimeID; };
    ::System::Int32 get_SourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_GET_SOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_GET_SOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xCE25A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceRuntimeID"; using Fn = Fn_set_SourceRuntimeID; };
    ::System::Void set_SourceRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNELLLAAE_SET_SOURCERUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNELLLAAE_SET_SOURCERUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMJNELLLAAE) == 0x28, "BMJNELLLAAE size mismatch");
static_assert(offsetof(BMJNELLLAAE, m_AddFever_k_u_BackingField) == 0x10, "BMJNELLLAAE.m_AddFever_k_u_BackingField offset mismatch");
static_assert(offsetof(BMJNELLLAAE, m_SourceRuntimeID_k_u_BackingField) == 0x14, "BMJNELLLAAE.m_SourceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(BMJNELLLAAE, m_WorldPosition_k_u_BackingField) == 0x18, "BMJNELLLAAE.m_WorldPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
