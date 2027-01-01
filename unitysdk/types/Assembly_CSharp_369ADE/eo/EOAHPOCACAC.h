#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOAHPOCACAC_CTOR_OFFSET UNITYSDK_OFFSET(0x3070BB0)
#define EOAHPOCACAC_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define EOAHPOCACAC_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct EOAHPOCACAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3070BB0u;
    static constexpr ::std::uintptr_t kRva_get_ViewModel = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOAHPOCACAC_TypeDefinitionIndex = 85212u;
#pragma pack(push, 1)
struct EOAHPOCACAC {
    ::Il2CppObject* m_ViewModel_k_u_BackingField; // 0x0
    ::System::String* m_Id_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3070BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOAHPOCACAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOAHPOCACAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ViewModel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModel { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModel"; using Fn = Fn_get_ViewModel; };
    ::Il2CppObject* get_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOAHPOCACAC_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOAHPOCACAC_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOAHPOCACAC_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOAHPOCACAC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOAHPOCACAC) == 0x10, "EOAHPOCACAC size mismatch");
static_assert(offsetof(EOAHPOCACAC, m_ViewModel_k_u_BackingField) == 0x0, "EOAHPOCACAC.m_ViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(EOAHPOCACAC, m_Id_k_u_BackingField) == 0x8, "EOAHPOCACAC.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
