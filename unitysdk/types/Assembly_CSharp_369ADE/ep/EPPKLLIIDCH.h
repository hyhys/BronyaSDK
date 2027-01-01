#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPPKLLIIDCH_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC7900)
#define EPPKLLIIDCH_GET_SENDERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16FC7910)

namespace offsets {
struct EPPKLLIIDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SenderRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC7900u;
    static constexpr ::std::uintptr_t kRva_get_SenderRuntimeID = 0x16FC7910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPKLLIIDCH_TypeDefinitionIndex = 83888u;
#pragma pack(push, 1)
class EPPKLLIIDCH : public ::Il2CppObject {
public:
    ::System::Int32 m_SenderRuntimeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPKLLIIDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPKLLIIDCH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SenderRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderRuntimeID { static constexpr ::std::uintptr_t rva = 0x16FC7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderRuntimeID"; using Fn = Fn_get_SenderRuntimeID; };
    ::System::Int32 get_SenderRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPKLLIIDCH_GET_SENDERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPKLLIIDCH_GET_SENDERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPKLLIIDCH) == 0x18, "EPPKLLIIDCH size mismatch");
static_assert(offsetof(EPPKLLIIDCH, m_SenderRuntimeID_k_u_BackingField) == 0x10, "EPPKLLIIDCH.m_SenderRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
