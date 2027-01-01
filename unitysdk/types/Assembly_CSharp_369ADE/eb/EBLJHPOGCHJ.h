#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBLJHPOGCHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1521BDD0)
#define EBLJHPOGCHJ_NEFIENBJGCJ_OFFSET UNITYSDK_OFFSET(0x1521B7D0)
#define EBLJHPOGCHJ_OLGOPIBHGLD_OFFSET UNITYSDK_OFFSET(0x1521BD80)
#define EBLJHPOGCHJ_GET_FRIENDS_OFFSET UNITYSDK_OFFSET(0x1521BDC0)

namespace offsets {
struct EBLJHPOGCHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Friends_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521BDD0u;
    static constexpr ::std::uintptr_t kRva_NEFIENBJGCJ = 0x1521B7D0u;
    static constexpr ::std::uintptr_t kRva_OLGOPIBHGLD = 0x1521BD80u;
    static constexpr ::std::uintptr_t kRva_get_Friends = 0x1521BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBLJHPOGCHJ_TypeDefinitionIndex = 78411u;
#pragma pack(push, 1)
class EBLJHPOGCHJ : public ::Il2CppObject {
public:
    ::Il2CppList<::ELIEBFOEFNN*>* m_Friends_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLJHPOGCHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLJHPOGCHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEFIENBJGCJ = ::System::Void (*)(void*, ::KNKGKMFEHLB*, const ::MethodInfo*);
    struct Hook_NEFIENBJGCJ { static constexpr ::std::uintptr_t rva = 0x1521B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFIENBJGCJ"; using Fn = Fn_NEFIENBJGCJ; };
    ::System::Void NEFIENBJGCJ(::KNKGKMFEHLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLJHPOGCHJ_NEFIENBJGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNKGKMFEHLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLJHPOGCHJ_NEFIENBJGCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLGOPIBHGLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLGOPIBHGLD { static constexpr ::std::uintptr_t rva = 0x1521BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGOPIBHGLD"; using Fn = Fn_OLGOPIBHGLD; };
    ::System::Void OLGOPIBHGLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLJHPOGCHJ_OLGOPIBHGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLJHPOGCHJ_OLGOPIBHGLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Friends = ::Il2CppList<::ELIEBFOEFNN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Friends { static constexpr ::std::uintptr_t rva = 0x1521BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Friends"; using Fn = Fn_get_Friends; };
    ::Il2CppList<::ELIEBFOEFNN*>* get_Friends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLJHPOGCHJ_GET_FRIENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ELIEBFOEFNN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLJHPOGCHJ_GET_FRIENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBLJHPOGCHJ) == 0x18, "EBLJHPOGCHJ size mismatch");
static_assert(offsetof(EBLJHPOGCHJ, m_Friends_k_u_BackingField) == 0x10, "EBLJHPOGCHJ.m_Friends_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
