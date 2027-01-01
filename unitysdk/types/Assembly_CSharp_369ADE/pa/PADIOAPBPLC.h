#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PADIOAPBPLC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D3220)
#define PADIOAPBPLC_GET_ISASCEND_OFFSET UNITYSDK_OFFSET(0xD0D3200)
#define PADIOAPBPLC_SET_ISASCEND_OFFSET UNITYSDK_OFFSET(0xD0D3210)

namespace offsets {
struct PADIOAPBPLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_IsAscend_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D3220u;
    static constexpr ::std::uintptr_t kRva_get_u_IsAscend = 0xD0D3200u;
    static constexpr ::std::uintptr_t kRva_set_u_IsAscend = 0xD0D3210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PADIOAPBPLC_TypeDefinitionIndex = 81756u;
#pragma pack(push, 1)
class PADIOAPBPLC : public ::Il2CppObject {
public:
    ::System::Boolean u_u_IsAscend_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelComparerBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelComparerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADIOAPBPLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelComparerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADIOAPBPLC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsAscend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsAscend { static constexpr ::std::uintptr_t rva = 0xD0D3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsAscend"; using Fn = Fn_get_u_IsAscend; };
    ::System::Boolean get_u_IsAscend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADIOAPBPLC_GET_ISASCEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADIOAPBPLC_GET_ISASCEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_IsAscend = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_IsAscend { static constexpr ::std::uintptr_t rva = 0xD0D3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__IsAscend"; using Fn = Fn_set_u_IsAscend; };
    ::System::Void set_u_IsAscend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADIOAPBPLC_SET_ISASCEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADIOAPBPLC_SET_ISASCEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PADIOAPBPLC) == 0x18, "PADIOAPBPLC size mismatch");
static_assert(offsetof(PADIOAPBPLC, u_u_IsAscend_k_u_BackingField) == 0x10, "PADIOAPBPLC.u_u_IsAscend_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
