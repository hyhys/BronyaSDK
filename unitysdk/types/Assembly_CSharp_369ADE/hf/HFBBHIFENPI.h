#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HFBBHIFENPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1771DFF0)
#define HFBBHIFENPI_GET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0x1771E010)
#define HFBBHIFENPI_SET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0x1771E020)
#define HFBBHIFENPI_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1771E030)
#define HFBBHIFENPI_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1771E050)
#define HFBBHIFENPI_GET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1771E060)
#define HFBBHIFENPI_SET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1771E070)

namespace offsets {
struct HFBBHIFENPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86715u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceRuntimeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AddScore_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771DFF0u;
    static constexpr ::std::uintptr_t kRva_get_AddScore = 0x1771E010u;
    static constexpr ::std::uintptr_t kRva_set_AddScore = 0x1771E020u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x1771E030u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0x1771E050u;
    static constexpr ::std::uintptr_t kRva_get_SourceRuntimeID = 0x1771E060u;
    static constexpr ::std::uintptr_t kRva_set_SourceRuntimeID = 0x1771E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBBHIFENPI_TypeDefinitionIndex = 86715u;
#pragma pack(push, 1)
class HFBBHIFENPI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x10
    ::System::Int32 m_SourceRuntimeID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_AddScore_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AddScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddScore { static constexpr ::std::uintptr_t rva = 0x1771E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddScore"; using Fn = Fn_get_AddScore; };
    ::System::UInt32 get_AddScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_GET_ADDSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_GET_ADDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddScore { static constexpr ::std::uintptr_t rva = 0x1771E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddScore"; using Fn = Fn_set_AddScore; };
    ::System::Void set_AddScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_SET_ADDSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_SET_ADDSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x1771E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0x1771E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x1771E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceRuntimeID"; using Fn = Fn_get_SourceRuntimeID; };
    ::System::Int32 get_SourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_GET_SOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_GET_SOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x1771E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceRuntimeID"; using Fn = Fn_set_SourceRuntimeID; };
    ::System::Void set_SourceRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBBHIFENPI_SET_SOURCERUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBBHIFENPI_SET_SOURCERUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBBHIFENPI) == 0x28, "HFBBHIFENPI size mismatch");
static_assert(offsetof(HFBBHIFENPI, m_WorldPosition_k_u_BackingField) == 0x10, "HFBBHIFENPI.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBBHIFENPI, m_SourceRuntimeID_k_u_BackingField) == 0x1C, "HFBBHIFENPI.m_SourceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBBHIFENPI, m_AddScore_k_u_BackingField) == 0x20, "HFBBHIFENPI.m_AddScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
