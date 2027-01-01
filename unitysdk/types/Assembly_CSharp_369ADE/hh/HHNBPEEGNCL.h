#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHNBPEEGNCL_CTOR_OFFSET UNITYSDK_OFFSET(0x177960D0)
#define HHNBPEEGNCL_GET_ISLIVE_OFFSET UNITYSDK_OFFSET(0x17795FB0)
#define HHNBPEEGNCL_SET_ISLIVE_OFFSET UNITYSDK_OFFSET(0x17795FC0)
#define HHNBPEEGNCL_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0x17795FD0)

namespace offsets {
struct HHNBPEEGNCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLive_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177960D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLive = 0x17795FB0u;
    static constexpr ::std::uintptr_t kRva_set_IsLive = 0x17795FC0u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0x17795FD0u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHNBPEEGNCL_TypeDefinitionIndex = 75726u;
#pragma pack(push, 1)
class HHNBPEEGNCL : public ::Il2CppObject {
public:
    ::System::Boolean m_IsLive_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177960D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNBPEEGNCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNBPEEGNCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLive { static constexpr ::std::uintptr_t rva = 0x17795FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLive"; using Fn = Fn_get_IsLive; };
    ::System::Boolean get_IsLive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNBPEEGNCL_GET_ISLIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNBPEEGNCL_GET_ISLIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLive { static constexpr ::std::uintptr_t rva = 0x17795FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLive"; using Fn = Fn_set_IsLive; };
    ::System::Void set_IsLive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNBPEEGNCL_SET_ISLIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNBPEEGNCL_SET_ISLIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0x17795FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::DMDPOFBLBIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHNBPEEGNCL_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHNBPEEGNCL_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::DMDPOFBLBIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHNBPEEGNCL) == 0x18, "HHNBPEEGNCL size mismatch");
static_assert(offsetof(HHNBPEEGNCL, m_IsLive_k_u_BackingField) == 0x10, "HHNBPEEGNCL.m_IsLive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
