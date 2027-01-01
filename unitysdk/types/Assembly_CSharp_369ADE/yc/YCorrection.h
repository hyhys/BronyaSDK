#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define YCORRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x16D0E940)
#define YCORRECTION_GET_ENABLEYCORRECTION_OFFSET UNITYSDK_OFFSET(0x16D0E5C0)
#define YCORRECTION_SET_ENABLEYCORRECTION_OFFSET UNITYSDK_OFFSET(0x16D0E5D0)
#define YCORRECTION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16D0E5E0)

namespace offsets {
struct YCorrection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableYCorrection_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D0E940u;
    static constexpr ::std::uintptr_t kRva_get_EnableYCorrection = 0x16D0E5C0u;
    static constexpr ::std::uintptr_t kRva_set_EnableYCorrection = 0x16D0E5D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x16D0E5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t YCorrection_TypeDefinitionIndex = 49443u;
#pragma pack(push, 1)
class YCorrection : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_EnableYCorrection_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D0E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || YCORRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + YCORRECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableYCorrection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableYCorrection { static constexpr ::std::uintptr_t rva = 0x16D0E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableYCorrection"; using Fn = Fn_get_EnableYCorrection; };
    ::System::Boolean get_EnableYCorrection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || YCORRECTION_GET_ENABLEYCORRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + YCORRECTION_GET_ENABLEYCORRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableYCorrection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableYCorrection { static constexpr ::std::uintptr_t rva = 0x16D0E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableYCorrection"; using Fn = Fn_set_EnableYCorrection; };
    ::System::Void set_EnableYCorrection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || YCORRECTION_SET_ENABLEYCORRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + YCORRECTION_SET_ENABLEYCORRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x16D0E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || YCORRECTION_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + YCORRECTION_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(YCorrection) == 0x20, "YCorrection size mismatch");
static_assert(offsetof(YCorrection, m_EnableYCorrection_k_u_BackingField) == 0x18, "YCorrection.m_EnableYCorrection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
