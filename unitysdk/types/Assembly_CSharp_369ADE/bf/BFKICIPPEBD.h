#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFKICIPPEBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC205B20)
#define BFKICIPPEBD_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xC205C10)
#define BFKICIPPEBD_GET_HASUNREADDOT_OFFSET UNITYSDK_OFFSET(0xC205C20)

namespace offsets {
struct BFKICIPPEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76823u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasUnreadDot_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC205B20u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xC205C10u;
    static constexpr ::std::uintptr_t kRva_get_HasUnreadDot = 0xC205C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFKICIPPEBD_TypeDefinitionIndex = 76823u;
#pragma pack(push, 1)
class BFKICIPPEBD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_HasUnreadDot_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Title_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC205B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKICIPPEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKICIPPEBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xC205C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::Il2CppObject* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKICIPPEBD_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKICIPPEBD_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnreadDot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnreadDot { static constexpr ::std::uintptr_t rva = 0xC205C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnreadDot"; using Fn = Fn_get_HasUnreadDot; };
    ::Il2CppObject* get_HasUnreadDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKICIPPEBD_GET_HASUNREADDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKICIPPEBD_GET_HASUNREADDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFKICIPPEBD) == 0x20, "BFKICIPPEBD size mismatch");
static_assert(offsetof(BFKICIPPEBD, m_HasUnreadDot_k_u_BackingField) == 0x10, "BFKICIPPEBD.m_HasUnreadDot_k_u_BackingField offset mismatch");
static_assert(offsetof(BFKICIPPEBD, m_Title_k_u_BackingField) == 0x18, "BFKICIPPEBD.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
