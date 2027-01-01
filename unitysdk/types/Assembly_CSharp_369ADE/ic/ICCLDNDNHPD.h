#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICCLDNDNHPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1793BA50)
#define ICCLDNDNHPD_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1793BA20)
#define ICCLDNDNHPD_GBMBMFOJCFG_OFFSET UNITYSDK_OFFSET(0x1793BA30)
#define ICCLDNDNHPD_EINOOAJLCJN_OFFSET UNITYSDK_OFFSET(0x1793BA40)

namespace offsets {
struct ICCLDNDNHPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82867u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793BA50u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1793BA20u;
    static constexpr ::std::uintptr_t kRva_GBMBMFOJCFG = 0x1793BA30u;
    static constexpr ::std::uintptr_t kRva_EINOOAJLCJN = 0x1793BA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCLDNDNHPD_TypeDefinitionIndex = 82867u;
#pragma pack(push, 1)
class ICCLDNDNHPD : public ::Il2CppObject {
public:
    ::NJMLJBNICND* m_Owner_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJMLJBNICND*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJMLJBNICND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCLDNDNHPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMLJBNICND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCLDNDNHPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::NJMLJBNICND* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1793BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::NJMLJBNICND* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCLDNDNHPD_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJMLJBNICND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCLDNDNHPD_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMBMFOJCFG = ::DLECIKAMKEG* (*)(void*, const ::MethodInfo*);
    struct Hook_GBMBMFOJCFG { static constexpr ::std::uintptr_t rva = 0x1793BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMBMFOJCFG"; using Fn = Fn_GBMBMFOJCFG; };
    ::DLECIKAMKEG* GBMBMFOJCFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCLDNDNHPD_GBMBMFOJCFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLECIKAMKEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCLDNDNHPD_GBMBMFOJCFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EINOOAJLCJN = ::DLECIKAMKEG* (*)(void*, const ::MethodInfo*);
    struct Hook_EINOOAJLCJN { static constexpr ::std::uintptr_t rva = 0x1793BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINOOAJLCJN"; using Fn = Fn_EINOOAJLCJN; };
    ::DLECIKAMKEG* EINOOAJLCJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCLDNDNHPD_EINOOAJLCJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLECIKAMKEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCLDNDNHPD_EINOOAJLCJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCLDNDNHPD) == 0x18, "ICCLDNDNHPD size mismatch");
static_assert(offsetof(ICCLDNDNHPD, m_Owner_k_u_BackingField) == 0x10, "ICCLDNDNHPD.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
