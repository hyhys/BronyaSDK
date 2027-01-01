#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BKFGHKEMJJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88AFF0)
#define BKFGHKEMJJG_GET_OUTPUTTYPE_OFFSET UNITYSDK_OFFSET(0x1E88AFD0)
#define BKFGHKEMJJG_GET_ISANIMATORTRIGGER_OFFSET UNITYSDK_OFFSET(0x1E88AFE0)

namespace offsets {
struct BKFGHKEMJJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44885u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OutPutType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsAnimatorTrigger_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88AFF0u;
    static constexpr ::std::uintptr_t kRva_get_OutPutType = 0x1E88AFD0u;
    static constexpr ::std::uintptr_t kRva_get_IsAnimatorTrigger = 0x1E88AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKFGHKEMJJG_TypeDefinitionIndex = 44885u;
#pragma pack(push, 1)
class BKFGHKEMJJG : public ::System::Attribute {
public:
    ::System::String* m_OutPutType_k_u_BackingField; // 0x10
    ::System::Boolean m_IsAnimatorTrigger_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGHKEMJJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGHKEMJJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OutPutType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutPutType { static constexpr ::std::uintptr_t rva = 0x1E88AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutPutType"; using Fn = Fn_get_OutPutType; };
    ::System::String* get_OutPutType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGHKEMJJG_GET_OUTPUTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGHKEMJJG_GET_OUTPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAnimatorTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnimatorTrigger { static constexpr ::std::uintptr_t rva = 0x1E88AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnimatorTrigger"; using Fn = Fn_get_IsAnimatorTrigger; };
    ::System::Boolean get_IsAnimatorTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGHKEMJJG_GET_ISANIMATORTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGHKEMJJG_GET_ISANIMATORTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKFGHKEMJJG) == 0x20, "BKFGHKEMJJG size mismatch");
static_assert(offsetof(BKFGHKEMJJG, m_OutPutType_k_u_BackingField) == 0x10, "BKFGHKEMJJG.m_OutPutType_k_u_BackingField offset mismatch");
static_assert(offsetof(BKFGHKEMJJG, m_IsAnimatorTrigger_k_u_BackingField) == 0x18, "BKFGHKEMJJG.m_IsAnimatorTrigger_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
