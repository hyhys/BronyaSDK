#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define EABAKHCJHKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDE1DB0)
#define EABAKHCJHKG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FDE1E00)
#define EABAKHCJHKG_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1FDE1E10)

namespace offsets {
struct EABAKHCJHKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Arguments_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDE1DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FDE1E00u;
    static constexpr ::std::uintptr_t kRva_get_Arguments = 0x1FDE1E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EABAKHCJHKG_TypeDefinitionIndex = 6335u;
#pragma pack(push, 1)
class EABAKHCJHKG : public ::System::Attribute {
public:
    ::Il2CppArray<::System::String*>* m_Arguments_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDE1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAKHCJHKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAKHCJHKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FDE1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAKHCJHKG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAKHCJHKG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Arguments = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arguments { static constexpr ::std::uintptr_t rva = 0x1FDE1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arguments"; using Fn = Fn_get_Arguments; };
    ::Il2CppArray<::System::String*>* get_Arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAKHCJHKG_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAKHCJHKG_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EABAKHCJHKG) == 0x18, "EABAKHCJHKG size mismatch");
static_assert(offsetof(EABAKHCJHKG, m_Arguments_k_u_BackingField) == 0x10, "EABAKHCJHKG.m_Arguments_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
