#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NGJILGODIOP_CTOR_OFFSET UNITYSDK_OFFSET(0x20E28F30)
#define NGJILGODIOP_GET_STAGESTEPTYPE_OFFSET UNITYSDK_OFFSET(0x20E29140)

namespace offsets {
struct NGJILGODIOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46088u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageStepType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E28F30u;
    static constexpr ::std::uintptr_t kRva_get_StageStepType = 0x20E29140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJILGODIOP_TypeDefinitionIndex = 46088u;
#pragma pack(push, 1)
class NGJILGODIOP : public ::System::Attribute {
public:
    ::System::Type* m_StageStepType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E28F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJILGODIOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJILGODIOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageStepType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageStepType { static constexpr ::std::uintptr_t rva = 0x20E29140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageStepType"; using Fn = Fn_get_StageStepType; };
    ::System::Type* get_StageStepType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJILGODIOP_GET_STAGESTEPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJILGODIOP_GET_STAGESTEPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJILGODIOP) == 0x18, "NGJILGODIOP size mismatch");
static_assert(offsetof(NGJILGODIOP, m_StageStepType_k_u_BackingField) == 0x10, "NGJILGODIOP.m_StageStepType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
