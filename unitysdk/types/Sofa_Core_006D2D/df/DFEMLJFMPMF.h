#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define DFEMLJFMPMF_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8B40)
#define DFEMLJFMPMF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DF8B50)
#define DFEMLJFMPMF_GET_ID_OFFSET UNITYSDK_OFFSET(0x20DF8BD0)

namespace offsets {
struct DFEMLJFMPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45850u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF8B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DF8B50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x20DF8BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFEMLJFMPMF_TypeDefinitionIndex = 45850u;
#pragma pack(push, 1)
class DFEMLJFMPMF : public ::System::Attribute {
public:
    ::System::String* m_ID_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEMLJFMPMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEMLJFMPMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DF8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEMLJFMPMF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEMLJFMPMF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x20DF8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::String* get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEMLJFMPMF_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEMLJFMPMF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFEMLJFMPMF) == 0x18, "DFEMLJFMPMF size mismatch");
static_assert(offsetof(DFEMLJFMPMF, m_ID_k_u_BackingField) == 0x10, "DFEMLJFMPMF.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
