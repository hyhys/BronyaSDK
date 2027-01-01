#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDDKBMDPKMA_CTOR_OFFSET UNITYSDK_OFFSET(0x17112200)
#define FDDKBMDPKMA_GET_DISHSETID_OFFSET UNITYSDK_OFFSET(0x171121C0)
#define FDDKBMDPKMA_SET_DISHSETID_OFFSET UNITYSDK_OFFSET(0x171121D0)
#define FDDKBMDPKMA_GET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x171121E0)
#define FDDKBMDPKMA_SET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x171121F0)

namespace offsets {
struct FDDKBMDPKMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78302u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DishIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DishSetId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17112200u;
    static constexpr ::std::uintptr_t kRva_get_DishSetId = 0x171121C0u;
    static constexpr ::std::uintptr_t kRva_set_DishSetId = 0x171121D0u;
    static constexpr ::std::uintptr_t kRva_get_DishIds = 0x171121E0u;
    static constexpr ::std::uintptr_t kRva_set_DishIds = 0x171121F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDDKBMDPKMA_TypeDefinitionIndex = 78302u;
#pragma pack(push, 1)
class FDDKBMDPKMA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DishIds_k_u_BackingField; // 0x10
    ::System::UInt32 m_DishSetId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17112200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDKBMDPKMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDKBMDPKMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishSetId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishSetId { static constexpr ::std::uintptr_t rva = 0x171121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishSetId"; using Fn = Fn_get_DishSetId; };
    ::System::UInt32 get_DishSetId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDKBMDPKMA_GET_DISHSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDKBMDPKMA_GET_DISHSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishSetId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DishSetId { static constexpr ::std::uintptr_t rva = 0x171121D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishSetId"; using Fn = Fn_set_DishSetId; };
    ::System::Void set_DishSetId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDKBMDPKMA_SET_DISHSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDKBMDPKMA_SET_DISHSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DishIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishIds { static constexpr ::std::uintptr_t rva = 0x171121E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishIds"; using Fn = Fn_get_DishIds; };
    ::Il2CppObject* get_DishIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDKBMDPKMA_GET_DISHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDKBMDPKMA_GET_DISHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DishIds { static constexpr ::std::uintptr_t rva = 0x171121F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishIds"; using Fn = Fn_set_DishIds; };
    ::System::Void set_DishIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDKBMDPKMA_SET_DISHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDKBMDPKMA_SET_DISHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDDKBMDPKMA) == 0x20, "FDDKBMDPKMA size mismatch");
static_assert(offsetof(FDDKBMDPKMA, m_DishIds_k_u_BackingField) == 0x10, "FDDKBMDPKMA.m_DishIds_k_u_BackingField offset mismatch");
static_assert(offsetof(FDDKBMDPKMA, m_DishSetId_k_u_BackingField) == 0x18, "FDDKBMDPKMA.m_DishSetId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
