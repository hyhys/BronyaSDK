#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPAHEBOCFF.h"

#define EBDAMDDGCGK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25940)
#define EBDAMDDGCGK_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x14B25930)

namespace offsets {
struct EBDAMDDGCGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntityConfigPath_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B25940u;
    static constexpr ::std::uintptr_t kRva_get_EntityConfigPath = 0x14B25930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBDAMDDGCGK_TypeDefinitionIndex = 82712u;
#pragma pack(push, 1)
class EBDAMDDGCGK : public ::FKPAHEBOCFF {
public:
    ::System::String* m_EntityConfigPath_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B25940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDAMDDGCGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDAMDDGCGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EntityConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityConfigPath { static constexpr ::std::uintptr_t rva = 0x14B25930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityConfigPath"; using Fn = Fn_get_EntityConfigPath; };
    ::System::String* get_EntityConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDAMDDGCGK_GET_ENTITYCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDAMDDGCGK_GET_ENTITYCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBDAMDDGCGK) == 0x28, "EBDAMDDGCGK size mismatch");
static_assert(offsetof(EBDAMDDGCGK, m_EntityConfigPath_k_u_BackingField) == 0x20, "EBDAMDDGCGK.m_EntityConfigPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
