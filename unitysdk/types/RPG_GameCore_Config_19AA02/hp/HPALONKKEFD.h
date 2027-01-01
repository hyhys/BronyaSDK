#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define HPALONKKEFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF48860)
#define HPALONKKEFD_GET_ISMAINTYPE_OFFSET UNITYSDK_OFFSET(0x1EF48840)
#define HPALONKKEFD_GET_ISSTRUCTHANDLE_OFFSET UNITYSDK_OFFSET(0x1EF48850)

namespace offsets {
struct HPALONKKEFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsMainType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsStructHandle_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF48860u;
    static constexpr ::std::uintptr_t kRva_get_IsMainType = 0x1EF48840u;
    static constexpr ::std::uintptr_t kRva_get_IsStructHandle = 0x1EF48850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPALONKKEFD_TypeDefinitionIndex = 11047u;
#pragma pack(push, 1)
class HPALONKKEFD : public ::System::Attribute {
public:
    ::System::Boolean m_IsMainType_k_u_BackingField; // 0x10
    ::System::Boolean m_IsStructHandle_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF48860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPALONKKEFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPALONKKEFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsMainType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainType { static constexpr ::std::uintptr_t rva = 0x1EF48840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainType"; using Fn = Fn_get_IsMainType; };
    ::System::Boolean get_IsMainType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPALONKKEFD_GET_ISMAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPALONKKEFD_GET_ISMAINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStructHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStructHandle { static constexpr ::std::uintptr_t rva = 0x1EF48850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStructHandle"; using Fn = Fn_get_IsStructHandle; };
    ::System::Boolean get_IsStructHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPALONKKEFD_GET_ISSTRUCTHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPALONKKEFD_GET_ISSTRUCTHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPALONKKEFD) == 0x18, "HPALONKKEFD size mismatch");
static_assert(offsetof(HPALONKKEFD, m_IsMainType_k_u_BackingField) == 0x10, "HPALONKKEFD.m_IsMainType_k_u_BackingField offset mismatch");
static_assert(offsetof(HPALONKKEFD, m_IsStructHandle_k_u_BackingField) == 0x11, "HPALONKKEFD.m_IsStructHandle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
