#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPAHEBOCFF.h"

#define PIDNMBGGMNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A2750)
#define PIDNMBGGMNK_GET_COST_OFFSET UNITYSDK_OFFSET(0xD3A2740)

namespace offsets {
struct PIDNMBGGMNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A2750u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xD3A2740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIDNMBGGMNK_TypeDefinitionIndex = 82710u;
#pragma pack(push, 1)
class PIDNMBGGMNK : public ::FKPAHEBOCFF {
public:
    ::System::Int32 m_Cost_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNMBGGMNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNMBGGMNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Cost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xD3A2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::Int32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIDNMBGGMNK_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIDNMBGGMNK_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIDNMBGGMNK) == 0x28, "PIDNMBGGMNK size mismatch");
static_assert(offsetof(PIDNMBGGMNK, m_Cost_k_u_BackingField) == 0x20, "PIDNMBGGMNK.m_Cost_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
