#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define MOIIIDMHOFK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E27B80)
#define MOIIIDMHOFK_GET_CONFLICTGUID_OFFSET UNITYSDK_OFFSET(0x20E27C80)
#define MOIIIDMHOFK_GET_ADDINGCONCRETE_OFFSET UNITYSDK_OFFSET(0x20E27C90)
#define MOIIIDMHOFK_GET_EXISTINGCONCRETE_OFFSET UNITYSDK_OFFSET(0x20E27CA0)

namespace offsets {
struct MOIIIDMHOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46200u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddingConcrete_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ExistingConcrete_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ConflictGuid_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E27B80u;
    static constexpr ::std::uintptr_t kRva_get_ConflictGuid = 0x20E27C80u;
    static constexpr ::std::uintptr_t kRva_get_AddingConcrete = 0x20E27C90u;
    static constexpr ::std::uintptr_t kRva_get_ExistingConcrete = 0x20E27CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOIIIDMHOFK_TypeDefinitionIndex = 46200u;
#pragma pack(push, 1)
class MOIIIDMHOFK : public ::System::Exception {
public:
    ::ECIAICDLAHO* m_AddingConcrete_k_u_BackingField; // 0x88
    ::ECIAICDLAHO* m_ExistingConcrete_k_u_BackingField; // 0x90
    ::System::Guid m_ConflictGuid_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Guid, ::ECIAICDLAHO*, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E27B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Guid a1, ::ECIAICDLAHO* a2, ::ECIAICDLAHO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIIIDMHOFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::ECIAICDLAHO*, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIIIDMHOFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ConflictGuid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConflictGuid { static constexpr ::std::uintptr_t rva = 0x20E27C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConflictGuid"; using Fn = Fn_get_ConflictGuid; };
    ::System::Guid get_ConflictGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIIIDMHOFK_GET_CONFLICTGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIIIDMHOFK_GET_CONFLICTGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddingConcrete = ::ECIAICDLAHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddingConcrete { static constexpr ::std::uintptr_t rva = 0x20E27C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddingConcrete"; using Fn = Fn_get_AddingConcrete; };
    ::ECIAICDLAHO* get_AddingConcrete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIIIDMHOFK_GET_ADDINGCONCRETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECIAICDLAHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIIIDMHOFK_GET_ADDINGCONCRETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExistingConcrete = ::ECIAICDLAHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExistingConcrete { static constexpr ::std::uintptr_t rva = 0x20E27CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExistingConcrete"; using Fn = Fn_get_ExistingConcrete; };
    ::ECIAICDLAHO* get_ExistingConcrete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIIIDMHOFK_GET_EXISTINGCONCRETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECIAICDLAHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIIIDMHOFK_GET_EXISTINGCONCRETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOIIIDMHOFK) == 0xA8, "MOIIIDMHOFK size mismatch");
static_assert(offsetof(MOIIIDMHOFK, m_AddingConcrete_k_u_BackingField) == 0x88, "MOIIIDMHOFK.m_AddingConcrete_k_u_BackingField offset mismatch");
static_assert(offsetof(MOIIIDMHOFK, m_ExistingConcrete_k_u_BackingField) == 0x90, "MOIIIDMHOFK.m_ExistingConcrete_k_u_BackingField offset mismatch");
static_assert(offsetof(MOIIIDMHOFK, m_ConflictGuid_k_u_BackingField) == 0x98, "MOIIIDMHOFK.m_ConflictGuid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
