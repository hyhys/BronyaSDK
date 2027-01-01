#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMDGFKHCAGP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41CE0)
#define EMDGFKHCAGP_GET_SLICENB_OFFSET UNITYSDK_OFFSET(0x16F41B20)
#define EMDGFKHCAGP_SET_SLICENB_OFFSET UNITYSDK_OFFSET(0x16F41B30)
#define EMDGFKHCAGP_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x16F41B40)
#define EMDGFKHCAGP_NEENDNIHBFM_OFFSET UNITYSDK_OFFSET(0x16F41B90)
#define EMDGFKHCAGP_MDNPFMJDBBG_OFFSET UNITYSDK_OFFSET(0x16F41C60)

namespace offsets {
struct EMDGFKHCAGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFMDDNNMAAB = 0x10u;
    static constexpr ::std::size_t kField_m_SliceNb_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IHFIFLGIHIM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41CE0u;
    static constexpr ::std::uintptr_t kRva_get_SliceNb = 0x16F41B20u;
    static constexpr ::std::uintptr_t kRva_set_SliceNb = 0x16F41B30u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x16F41B40u;
    static constexpr ::std::uintptr_t kRva_NEENDNIHBFM = 0x16F41B90u;
    static constexpr ::std::uintptr_t kRva_MDNPFMJDBBG = 0x16F41C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMDGFKHCAGP_TypeDefinitionIndex = 59525u;
#pragma pack(push, 1)
class EMDGFKHCAGP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* EFMDDNNMAAB; // 0x10
    ::System::Int32 m_SliceNb_k_u_BackingField; // 0x18
    ::System::Boolean IHFIFLGIHIM; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SliceNb = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SliceNb { static constexpr ::std::uintptr_t rva = 0x16F41B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SliceNb"; using Fn = Fn_get_SliceNb; };
    ::System::Int32 get_SliceNb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_GET_SLICENB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_GET_SLICENB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SliceNb = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SliceNb { static constexpr ::std::uintptr_t rva = 0x16F41B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SliceNb"; using Fn = Fn_set_SliceNb; };
    ::System::Void set_SliceNb(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_SET_SLICENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_SET_SLICENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x16F41B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEENDNIHBFM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEENDNIHBFM { static constexpr ::std::uintptr_t rva = 0x16F41B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEENDNIHBFM"; using Fn = Fn_NEENDNIHBFM; };
    ::System::Int32 NEENDNIHBFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_NEENDNIHBFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_NEENDNIHBFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDNPFMJDBBG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MDNPFMJDBBG { static constexpr ::std::uintptr_t rva = 0x16F41C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNPFMJDBBG"; using Fn = Fn_MDNPFMJDBBG; };
    ::System::Void MDNPFMJDBBG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDGFKHCAGP_MDNPFMJDBBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDGFKHCAGP_MDNPFMJDBBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMDGFKHCAGP) == 0x20, "EMDGFKHCAGP size mismatch");
static_assert(offsetof(EMDGFKHCAGP, EFMDDNNMAAB) == 0x10, "EMDGFKHCAGP.EFMDDNNMAAB offset mismatch");
static_assert(offsetof(EMDGFKHCAGP, m_SliceNb_k_u_BackingField) == 0x18, "EMDGFKHCAGP.m_SliceNb_k_u_BackingField offset mismatch");
static_assert(offsetof(EMDGFKHCAGP, IHFIFLGIHIM) == 0x1C, "EMDGFKHCAGP.IHFIFLGIHIM offset mismatch");
UNITYSDK_DIAG_POP
