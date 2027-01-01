#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLNDGLGCJCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC16B550)
#define JLNDGLGCJCG_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0xC16B4B0)
#define JLNDGLGCJCG_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0xC16B4C0)
#define JLNDGLGCJCG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC16B4D0)

namespace offsets {
struct JLNDGLGCJCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66981u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Params_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16B550u;
    static constexpr ::std::uintptr_t kRva_get_Params = 0xC16B4B0u;
    static constexpr ::std::uintptr_t kRva_set_Params = 0xC16B4C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC16B4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLNDGLGCJCG_TypeDefinitionIndex = 66981u;
#pragma pack(push, 1)
class JLNDGLGCJCG : public ::Il2CppObject {
public:
    ::NDNBAKIOMIC* m_Params_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNDGLGCJCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNDGLGCJCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Params = ::NDNBAKIOMIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Params { static constexpr ::std::uintptr_t rva = 0xC16B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Params"; using Fn = Fn_get_Params; };
    ::NDNBAKIOMIC* get_Params(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNDGLGCJCG_GET_PARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDNBAKIOMIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNDGLGCJCG_GET_PARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Params = ::System::Void (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_set_Params { static constexpr ::std::uintptr_t rva = 0xC16B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Params"; using Fn = Fn_set_Params; };
    ::System::Void set_Params(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNDGLGCJCG_SET_PARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNDGLGCJCG_SET_PARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JLNDGLGCJCG* (*)(::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC16B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JLNDGLGCJCG* BPLPBPMEODA(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNDGLGCJCG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLNDGLGCJCG* (*)(::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNDGLGCJCG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLNDGLGCJCG) == 0x18, "JLNDGLGCJCG size mismatch");
static_assert(offsetof(JLNDGLGCJCG, m_Params_k_u_BackingField) == 0x10, "JLNDGLGCJCG.m_Params_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
