#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGAFIPIKPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1774C560)
#define HGAFIPIKPLJ_GET_WILLREUSE_OFFSET UNITYSDK_OFFSET(0x1774C4F0)
#define HGAFIPIKPLJ_SET_WILLREUSE_OFFSET UNITYSDK_OFFSET(0x1774C500)
#define HGAFIPIKPLJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1774C510)

namespace offsets {
struct HGAFIPIKPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACKBJOOHPBF = 0x10u;
    static constexpr ::std::size_t kField_m_WillReuse_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774C560u;
    static constexpr ::std::uintptr_t kRva_get_WillReuse = 0x1774C4F0u;
    static constexpr ::std::uintptr_t kRva_set_WillReuse = 0x1774C500u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1774C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGAFIPIKPLJ_TypeDefinitionIndex = 63587u;
#pragma pack(push, 1)
class HGAFIPIKPLJ : public ::Il2CppObject {
public:
    ::Il2CppObject* ACKBJOOHPBF; // 0x10
    ::System::Boolean m_WillReuse_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAFIPIKPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAFIPIKPLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WillReuse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillReuse { static constexpr ::std::uintptr_t rva = 0x1774C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillReuse"; using Fn = Fn_get_WillReuse; };
    ::System::Boolean get_WillReuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAFIPIKPLJ_GET_WILLREUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAFIPIKPLJ_GET_WILLREUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillReuse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WillReuse { static constexpr ::std::uintptr_t rva = 0x1774C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillReuse"; using Fn = Fn_set_WillReuse; };
    ::System::Void set_WillReuse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAFIPIKPLJ_SET_WILLREUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAFIPIKPLJ_SET_WILLREUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1774C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAFIPIKPLJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAFIPIKPLJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGAFIPIKPLJ) == 0x20, "HGAFIPIKPLJ size mismatch");
static_assert(offsetof(HGAFIPIKPLJ, ACKBJOOHPBF) == 0x10, "HGAFIPIKPLJ.ACKBJOOHPBF offset mismatch");
static_assert(offsetof(HGAFIPIKPLJ, m_WillReuse_k_u_BackingField) == 0x18, "HGAFIPIKPLJ.m_WillReuse_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
