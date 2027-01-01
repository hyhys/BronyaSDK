#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAIJJHGMBNI_CTOR_OFFSET UNITYSDK_OFFSET(0x14B08AC0)
#define EAIJJHGMBNI_GET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x14B08AA0)
#define EAIJJHGMBNI_SET_DISHIDS_OFFSET UNITYSDK_OFFSET(0x14B08AB0)

namespace offsets {
struct EAIJJHGMBNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DishIds_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B08AC0u;
    static constexpr ::std::uintptr_t kRva_get_DishIds = 0x14B08AA0u;
    static constexpr ::std::uintptr_t kRva_set_DishIds = 0x14B08AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAIJJHGMBNI_TypeDefinitionIndex = 78257u;
#pragma pack(push, 1)
class EAIJJHGMBNI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DishIds_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B08AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIJJHGMBNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIJJHGMBNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishIds { static constexpr ::std::uintptr_t rva = 0x14B08AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishIds"; using Fn = Fn_get_DishIds; };
    ::Il2CppObject* get_DishIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIJJHGMBNI_GET_DISHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIJJHGMBNI_GET_DISHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DishIds { static constexpr ::std::uintptr_t rva = 0x14B08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishIds"; using Fn = Fn_set_DishIds; };
    ::System::Void set_DishIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIJJHGMBNI_SET_DISHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIJJHGMBNI_SET_DISHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAIJJHGMBNI) == 0x18, "EAIJJHGMBNI size mismatch");
static_assert(offsetof(EAIJJHGMBNI, m_DishIds_k_u_BackingField) == 0x10, "EAIJJHGMBNI.m_DishIds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
