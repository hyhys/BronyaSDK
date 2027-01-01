#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLMLDPMGNNI_CTOR_OFFSET UNITYSDK_OFFSET(0xC16ADB0)
#define JLMLDPMGNNI_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xC16ADC0)
#define JLMLDPMGNNI_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xC16ADD0)

namespace offsets {
struct JLMLDPMGNNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FigurePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16ADB0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xC16ADC0u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xC16ADD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMLDPMGNNI_TypeDefinitionIndex = 85459u;
#pragma pack(push, 1)
class JLMLDPMGNNI : public ::Il2CppObject {
public:
    ::System::String* m_FigurePath_k_u_BackingField; // 0x10
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLDPMGNNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLDPMGNNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xC16ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLDPMGNNI_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLDPMGNNI_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xC16ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLDPMGNNI_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLDPMGNNI_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMLDPMGNNI) == 0x20, "JLMLDPMGNNI size mismatch");
static_assert(offsetof(JLMLDPMGNNI, m_FigurePath_k_u_BackingField) == 0x10, "JLMLDPMGNNI.m_FigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(JLMLDPMGNNI, m_MonsterID_k_u_BackingField) == 0x18, "JLMLDPMGNNI.m_MonsterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
