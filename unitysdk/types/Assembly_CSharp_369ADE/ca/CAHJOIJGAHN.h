#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAHJOIJGAHN_CTOR_OFFSET UNITYSDK_OFFSET(0xD52C750)
#define CAHJOIJGAHN_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xD52C7F0)
#define CAHJOIJGAHN_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0xD52C800)

namespace offsets {
struct CAHJOIJGAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Command_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD52C750u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0xD52C7F0u;
    static constexpr ::std::uintptr_t kRva_get_Command = 0xD52C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHJOIJGAHN_TypeDefinitionIndex = 80913u;
#pragma pack(push, 1)
class CAHJOIJGAHN : public ::Il2CppObject {
public:
    ::JJKEEKKIBEK* m_Command_k_u_BackingField; // 0x10
    ::System::Int32 m_Sequence_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::JJKEEKKIBEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD52C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::JJKEEKKIBEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHJOIJGAHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::JJKEEKKIBEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHJOIJGAHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0xD52C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int32 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHJOIJGAHN_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHJOIJGAHN_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Command = ::JJKEEKKIBEK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Command { static constexpr ::std::uintptr_t rva = 0xD52C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Command"; using Fn = Fn_get_Command; };
    ::JJKEEKKIBEK* get_Command(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHJOIJGAHN_GET_COMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJKEEKKIBEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHJOIJGAHN_GET_COMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHJOIJGAHN) == 0x20, "CAHJOIJGAHN size mismatch");
static_assert(offsetof(CAHJOIJGAHN, m_Command_k_u_BackingField) == 0x10, "CAHJOIJGAHN.m_Command_k_u_BackingField offset mismatch");
static_assert(offsetof(CAHJOIJGAHN, m_Sequence_k_u_BackingField) == 0x18, "CAHJOIJGAHN.m_Sequence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
