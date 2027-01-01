#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GNFKMKHOCKD_CTOR_OFFSET UNITYSDK_OFFSET(0x175A2940)
#define GNFKMKHOCKD_GET_COMPONENTINTERFACES_OFFSET UNITYSDK_OFFSET(0x175A2930)

namespace offsets {
struct GNFKMKHOCKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77456u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComponentInterfaces_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A2940u;
    static constexpr ::std::uintptr_t kRva_get_ComponentInterfaces = 0x175A2930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNFKMKHOCKD_TypeDefinitionIndex = 77456u;
#pragma pack(push, 1)
class GNFKMKHOCKD : public ::System::Attribute {
public:
    ::Il2CppArray<::System::Type*>* m_ComponentInterfaces_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKMKHOCKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKMKHOCKD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComponentInterfaces = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComponentInterfaces { static constexpr ::std::uintptr_t rva = 0x175A2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComponentInterfaces"; using Fn = Fn_get_ComponentInterfaces; };
    ::Il2CppArray<::System::Type*>* get_ComponentInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNFKMKHOCKD_GET_COMPONENTINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNFKMKHOCKD_GET_COMPONENTINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNFKMKHOCKD) == 0x18, "GNFKMKHOCKD size mismatch");
static_assert(offsetof(GNFKMKHOCKD, m_ComponentInterfaces_k_u_BackingField) == 0x10, "GNFKMKHOCKD.m_ComponentInterfaces_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
