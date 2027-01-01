#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPGEJMGJLOF_GET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BPGEJMGJLOF_SET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x9AB0)

namespace offsets {
struct BPGEJMGJLOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85214u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransitionFactory_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_TransitionFactory = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_TransitionFactory = 0x9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGEJMGJLOF_TypeDefinitionIndex = 85214u;
#pragma pack(push, 1)
struct BPGEJMGJLOF {
    ::OOJKAGHIAOC* m_TransitionFactory_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_TransitionFactory = ::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionFactory { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionFactory"; using Fn = Fn_get_TransitionFactory; };
    ::OOJKAGHIAOC* get_TransitionFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGEJMGJLOF_GET_TRANSITIONFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGEJMGJLOF_GET_TRANSITIONFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionFactory = ::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*);
    struct Hook_set_TransitionFactory { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionFactory"; using Fn = Fn_set_TransitionFactory; };
    ::System::Void set_TransitionFactory(::OOJKAGHIAOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGEJMGJLOF_SET_TRANSITIONFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGEJMGJLOF_SET_TRANSITIONFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGEJMGJLOF) == 0x8, "BPGEJMGJLOF size mismatch");
static_assert(offsetof(BPGEJMGJLOF, m_TransitionFactory_k_u_BackingField) == 0x0, "BPGEJMGJLOF.m_TransitionFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
