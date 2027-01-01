#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHKGNKFGIDF_CTOR_OFFSET UNITYSDK_OFFSET(0x171D31C0)
#define FHKGNKFGIDF_GET_SENDERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x171D31D0)

namespace offsets {
struct FHKGNKFGIDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83896u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SenderRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D31C0u;
    static constexpr ::std::uintptr_t kRva_get_SenderRuntimeID = 0x171D31D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHKGNKFGIDF_TypeDefinitionIndex = 83896u;
#pragma pack(push, 1)
class FHKGNKFGIDF : public ::Il2CppObject {
public:
    ::System::Int32 m_SenderRuntimeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKGNKFGIDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKGNKFGIDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SenderRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderRuntimeID { static constexpr ::std::uintptr_t rva = 0x171D31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderRuntimeID"; using Fn = Fn_get_SenderRuntimeID; };
    ::System::Int32 get_SenderRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHKGNKFGIDF_GET_SENDERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHKGNKFGIDF_GET_SENDERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHKGNKFGIDF) == 0x18, "FHKGNKFGIDF size mismatch");
static_assert(offsetof(FHKGNKFGIDF, m_SenderRuntimeID_k_u_BackingField) == 0x10, "FHKGNKFGIDF.m_SenderRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
