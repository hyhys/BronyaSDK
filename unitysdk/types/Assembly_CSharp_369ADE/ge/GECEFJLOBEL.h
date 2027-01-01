#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GECEFJLOBEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1744F910)
#define GECEFJLOBEL_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0x1744F8F0)
#define GECEFJLOBEL_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0x1744F900)

namespace offsets {
struct GECEFJLOBEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFinal_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WaveID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1744F910u;
    static constexpr ::std::uintptr_t kRva_get_WaveID = 0x1744F8F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0x1744F900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECEFJLOBEL_TypeDefinitionIndex = 82725u;
#pragma pack(push, 1)
class GECEFJLOBEL : public ::Il2CppObject {
public:
    ::System::Boolean m_IsFinal_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_WaveID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1744F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECEFJLOBEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECEFJLOBEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_WaveID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveID { static constexpr ::std::uintptr_t rva = 0x1744F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveID"; using Fn = Fn_get_WaveID; };
    ::System::Int32 get_WaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECEFJLOBEL_GET_WAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECEFJLOBEL_GET_WAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0x1744F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Boolean get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECEFJLOBEL_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECEFJLOBEL_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECEFJLOBEL) == 0x18, "GECEFJLOBEL size mismatch");
static_assert(offsetof(GECEFJLOBEL, m_IsFinal_k_u_BackingField) == 0x10, "GECEFJLOBEL.m_IsFinal_k_u_BackingField offset mismatch");
static_assert(offsetof(GECEFJLOBEL, m_WaveID_k_u_BackingField) == 0x14, "GECEFJLOBEL.m_WaveID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
