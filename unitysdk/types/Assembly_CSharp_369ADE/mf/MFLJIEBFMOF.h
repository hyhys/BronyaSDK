#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DanmuType.h"

#define MFLJIEBFMOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC93B580)
#define MFLJIEBFMOF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC93B560)
#define MFLJIEBFMOF_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC93B570)

namespace offsets {
struct MFLJIEBFMOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72083u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC93B580u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC93B560u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xC93B570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFLJIEBFMOF_TypeDefinitionIndex = 72083u;
#pragma pack(push, 1)
class MFLJIEBFMOF : public ::Il2CppObject {
public:
    ::RPG::GameCore::DanmuType m_Type_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC93B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLJIEBFMOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLJIEBFMOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::DanmuType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC93B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::DanmuType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLJIEBFMOF_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DanmuType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLJIEBFMOF_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xC93B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::DanmuType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLJIEBFMOF_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLJIEBFMOF_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFLJIEBFMOF) == 0x18, "MFLJIEBFMOF size mismatch");
static_assert(offsetof(MFLJIEBFMOF, m_Type_k_u_BackingField) == 0x10, "MFLJIEBFMOF.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
