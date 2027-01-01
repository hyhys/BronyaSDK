#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDBGPMBIGNN_CTOR_OFFSET UNITYSDK_OFFSET(0x17413150)
#define GDBGPMBIGNN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17413140)

namespace offsets {
struct GDBGPMBIGNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84037u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17413150u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17413140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBGPMBIGNN_TypeDefinitionIndex = 84037u;
#pragma pack(push, 1)
class GDBGPMBIGNN : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17413150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBGPMBIGNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBGPMBIGNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17413140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBGPMBIGNN_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBGPMBIGNN_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBGPMBIGNN) == 0x18, "GDBGPMBIGNN size mismatch");
static_assert(offsetof(GDBGPMBIGNN, m_Name_k_u_BackingField) == 0x10, "GDBGPMBIGNN.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
