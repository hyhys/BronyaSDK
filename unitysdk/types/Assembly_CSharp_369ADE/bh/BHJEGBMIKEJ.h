#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BHJEGBMIKEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC5377B0)
#define BHJEGBMIKEJ_GET_AGGREGATEROOTTYPE_OFFSET UNITYSDK_OFFSET(0xC5377A0)

namespace offsets {
struct BHJEGBMIKEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51592u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AggregateRootType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5377B0u;
    static constexpr ::std::uintptr_t kRva_get_AggregateRootType = 0xC5377A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHJEGBMIKEJ_TypeDefinitionIndex = 51592u;
#pragma pack(push, 1)
class BHJEGBMIKEJ : public ::System::Attribute {
public:
    ::System::Type* m_AggregateRootType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5377B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEGBMIKEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEGBMIKEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AggregateRootType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AggregateRootType { static constexpr ::std::uintptr_t rva = 0xC5377A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AggregateRootType"; using Fn = Fn_get_AggregateRootType; };
    ::System::Type* get_AggregateRootType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEGBMIKEJ_GET_AGGREGATEROOTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEGBMIKEJ_GET_AGGREGATEROOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHJEGBMIKEJ) == 0x18, "BHJEGBMIKEJ size mismatch");
static_assert(offsetof(BHJEGBMIKEJ, m_AggregateRootType_k_u_BackingField) == 0x10, "BHJEGBMIKEJ.m_AggregateRootType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
