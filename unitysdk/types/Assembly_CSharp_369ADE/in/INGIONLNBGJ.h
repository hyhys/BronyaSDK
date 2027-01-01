#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INGIONLNBGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA7FF0)
#define INGIONLNBGJ_GET_ROOTSTATE_OFFSET UNITYSDK_OFFSET(0xBEA8000)

namespace offsets {
struct INGIONLNBGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootState_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA7FF0u;
    static constexpr ::std::uintptr_t kRva_get_RootState = 0xBEA8000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INGIONLNBGJ_TypeDefinitionIndex = 86506u;
#pragma pack(push, 1)
class INGIONLNBGJ : public ::Il2CppObject {
public:
    ::System::String* m_RootState_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGIONLNBGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGIONLNBGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootState { static constexpr ::std::uintptr_t rva = 0xBEA8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootState"; using Fn = Fn_get_RootState; };
    ::System::String* get_RootState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INGIONLNBGJ_GET_ROOTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INGIONLNBGJ_GET_ROOTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INGIONLNBGJ) == 0x18, "INGIONLNBGJ size mismatch");
static_assert(offsetof(INGIONLNBGJ, m_RootState_k_u_BackingField) == 0x10, "INGIONLNBGJ.m_RootState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
