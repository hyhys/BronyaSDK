#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPAHEBOCFF.h"

#define EJPMJLOHFGK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01C70)
#define EJPMJLOHFGK_GET_STAR_OFFSET UNITYSDK_OFFSET(0x16F01C60)

namespace offsets {
struct EJPMJLOHFGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F01C70u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0x16F01C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJPMJLOHFGK_TypeDefinitionIndex = 82711u;
#pragma pack(push, 1)
class EJPMJLOHFGK : public ::FKPAHEBOCFF {
public:
    ::System::UInt32 m_Star_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F01C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPMJLOHFGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPMJLOHFGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0x16F01C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJPMJLOHFGK_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJPMJLOHFGK_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJPMJLOHFGK) == 0x28, "EJPMJLOHFGK size mismatch");
static_assert(offsetof(EJPMJLOHFGK, m_Star_k_u_BackingField) == 0x20, "EJPMJLOHFGK.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
