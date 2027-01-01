#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define KALBNGGLCDO_CTOR_OFFSET UNITYSDK_OFFSET(0x20E19870)
#define KALBNGGLCDO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E19880)
#define KALBNGGLCDO_GET_ID_OFFSET UNITYSDK_OFFSET(0x20E19890)

namespace offsets {
struct KALBNGGLCDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46178u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E19870u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E19880u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x20E19890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KALBNGGLCDO_TypeDefinitionIndex = 46178u;
#pragma pack(push, 1)
class KALBNGGLCDO : public ::System::Attribute {
public:
    ::System::String* m_Id_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E19870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALBNGGLCDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALBNGGLCDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E19880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALBNGGLCDO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALBNGGLCDO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x20E19890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALBNGGLCDO_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALBNGGLCDO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KALBNGGLCDO) == 0x18, "KALBNGGLCDO size mismatch");
static_assert(offsetof(KALBNGGLCDO, m_Id_k_u_BackingField) == 0x10, "KALBNGGLCDO.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
