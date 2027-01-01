#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDNBAKIOMIC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCECE0)
#define NDNBAKIOMIC_GET_UINTPARAMS_OFFSET UNITYSDK_OFFSET(0xCBCECC0)
#define NDNBAKIOMIC_GET_STRINGPARAMS_OFFSET UNITYSDK_OFFSET(0xCBCECD0)

namespace offsets {
struct NDNBAKIOMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66988u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StringParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UintParams_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCECE0u;
    static constexpr ::std::uintptr_t kRva_get_UintParams = 0xCBCECC0u;
    static constexpr ::std::uintptr_t kRva_get_StringParams = 0xCBCECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDNBAKIOMIC_TypeDefinitionIndex = 66988u;
#pragma pack(push, 1)
class NDNBAKIOMIC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_StringParams_k_u_BackingField; // 0x10
    ::Il2CppObject* m_UintParams_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNBAKIOMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNBAKIOMIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_UintParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UintParams { static constexpr ::std::uintptr_t rva = 0xCBCECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintParams"; using Fn = Fn_get_UintParams; };
    ::Il2CppObject* get_UintParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNBAKIOMIC_GET_UINTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNBAKIOMIC_GET_UINTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringParams { static constexpr ::std::uintptr_t rva = 0xCBCECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringParams"; using Fn = Fn_get_StringParams; };
    ::Il2CppObject* get_StringParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDNBAKIOMIC_GET_STRINGPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDNBAKIOMIC_GET_STRINGPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDNBAKIOMIC) == 0x20, "NDNBAKIOMIC size mismatch");
static_assert(offsetof(NDNBAKIOMIC, m_StringParams_k_u_BackingField) == 0x10, "NDNBAKIOMIC.m_StringParams_k_u_BackingField offset mismatch");
static_assert(offsetof(NDNBAKIOMIC, m_UintParams_k_u_BackingField) == 0x18, "NDNBAKIOMIC.m_UintParams_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
