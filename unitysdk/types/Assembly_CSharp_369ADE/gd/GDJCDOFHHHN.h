#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDJCDOFHHHN_CTOR_OFFSET UNITYSDK_OFFSET(0x17423AC0)
#define GDJCDOFHHHN_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x17423A40)
#define GDJCDOFHHHN_GET_ISDISAPPEAREDONCE_OFFSET UNITYSDK_OFFSET(0x17423AA0)
#define GDJCDOFHHHN_SET_ISDISAPPEAREDONCE_OFFSET UNITYSDK_OFFSET(0x17423AB0)

namespace offsets {
struct GDJCDOFHHHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDisappearedOnce_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17423AC0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x17423A40u;
    static constexpr ::std::uintptr_t kRva_get_IsDisappearedOnce = 0x17423AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisappearedOnce = 0x17423AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDJCDOFHHHN_TypeDefinitionIndex = 69685u;
#pragma pack(push, 1)
class GDJCDOFHHHN : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDisappearedOnce_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17423AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJCDOFHHHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJCDOFHHHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x17423A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::BMGHLHHJEGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJCDOFHHHN_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJCDOFHHHN_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisappearedOnce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisappearedOnce { static constexpr ::std::uintptr_t rva = 0x17423AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisappearedOnce"; using Fn = Fn_get_IsDisappearedOnce; };
    ::System::Boolean get_IsDisappearedOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJCDOFHHHN_GET_ISDISAPPEAREDONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJCDOFHHHN_GET_ISDISAPPEAREDONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisappearedOnce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisappearedOnce { static constexpr ::std::uintptr_t rva = 0x17423AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisappearedOnce"; using Fn = Fn_set_IsDisappearedOnce; };
    ::System::Void set_IsDisappearedOnce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJCDOFHHHN_SET_ISDISAPPEAREDONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJCDOFHHHN_SET_ISDISAPPEAREDONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDJCDOFHHHN) == 0x18, "GDJCDOFHHHN size mismatch");
static_assert(offsetof(GDJCDOFHHHN, m_IsDisappearedOnce_k_u_BackingField) == 0x10, "GDJCDOFHHHN.m_IsDisappearedOnce_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
