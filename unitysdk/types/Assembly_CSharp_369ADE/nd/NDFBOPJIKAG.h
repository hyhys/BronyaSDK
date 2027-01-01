#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDFBOPJIKAG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB99D20)
#define NDFBOPJIKAG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCB99D00)
#define NDFBOPJIKAG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xCB99D10)

namespace offsets {
struct NDFBOPJIKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84352u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB99D20u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xCB99D00u;
    static constexpr int kSlot_get_Desc = 4;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xCB99D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFBOPJIKAG_TypeDefinitionIndex = 84352u;
#pragma pack(push, 1)
class NDFBOPJIKAG : public ::Il2CppObject {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB99D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFBOPJIKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFBOPJIKAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xCB99D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFBOPJIKAG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFBOPJIKAG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xCB99D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFBOPJIKAG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFBOPJIKAG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFBOPJIKAG) == 0x18, "NDFBOPJIKAG size mismatch");
static_assert(offsetof(NDFBOPJIKAG, m_Desc_k_u_BackingField) == 0x10, "NDFBOPJIKAG.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
