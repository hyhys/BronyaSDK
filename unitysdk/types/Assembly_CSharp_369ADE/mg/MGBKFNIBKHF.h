#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGBKFNIBKHF_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MGBKFNIBKHF_SET_ID_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MGBKFNIBKHF_GET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MGBKFNIBKHF_SET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x9AC0)

namespace offsets {
struct MGBKFNIBKHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TransitionFactory_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Id = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_TransitionFactory = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_TransitionFactory = 0x9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGBKFNIBKHF_TypeDefinitionIndex = 85213u;
#pragma pack(push, 1)
struct MGBKFNIBKHF {
    ::System::String* m_Id_k_u_BackingField; // 0x0
    ::OOJKAGHIAOC* m_TransitionFactory_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBKFNIBKHF_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBKFNIBKHF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBKFNIBKHF_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBKFNIBKHF_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitionFactory = ::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionFactory { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionFactory"; using Fn = Fn_get_TransitionFactory; };
    ::OOJKAGHIAOC* get_TransitionFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBKFNIBKHF_GET_TRANSITIONFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBKFNIBKHF_GET_TRANSITIONFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionFactory = ::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*);
    struct Hook_set_TransitionFactory { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionFactory"; using Fn = Fn_set_TransitionFactory; };
    ::System::Void set_TransitionFactory(::OOJKAGHIAOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBKFNIBKHF_SET_TRANSITIONFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBKFNIBKHF_SET_TRANSITIONFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGBKFNIBKHF) == 0x10, "MGBKFNIBKHF size mismatch");
static_assert(offsetof(MGBKFNIBKHF, m_Id_k_u_BackingField) == 0x0, "MGBKFNIBKHF.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(MGBKFNIBKHF, m_TransitionFactory_k_u_BackingField) == 0x8, "MGBKFNIBKHF.m_TransitionFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
