#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POIONNNNCMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5428D0)
#define POIONNNNCMJ_GET_CONSTRAINT_OFFSET UNITYSDK_OFFSET(0x1E5428B0)
#define POIONNNNCMJ_GET_TRACKER_OFFSET UNITYSDK_OFFSET(0x1E5428C0)

namespace offsets {
struct POIONNNNCMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43454u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Constraint_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Tracker_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5428D0u;
    static constexpr ::std::uintptr_t kRva_get_Constraint = 0x1E5428B0u;
    static constexpr ::std::uintptr_t kRva_get_Tracker = 0x1E5428C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POIONNNNCMJ_TypeDefinitionIndex = 43454u;
#pragma pack(push, 1)
class POIONNNNCMJ : public ::Il2CppObject {
public:
    ::KKGMHJNMOID* m_Constraint_k_u_BackingField; // 0x10
    ::JEBPFBNCALB* m_Tracker_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKGMHJNMOID*, ::JEBPFBNCALB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5428D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKGMHJNMOID* a1, ::JEBPFBNCALB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIONNNNCMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKGMHJNMOID*, ::JEBPFBNCALB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIONNNNCMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Constraint = ::KKGMHJNMOID* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraint { static constexpr ::std::uintptr_t rva = 0x1E5428B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraint"; using Fn = Fn_get_Constraint; };
    ::KKGMHJNMOID* get_Constraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIONNNNCMJ_GET_CONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKGMHJNMOID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIONNNNCMJ_GET_CONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tracker = ::JEBPFBNCALB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tracker { static constexpr ::std::uintptr_t rva = 0x1E5428C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tracker"; using Fn = Fn_get_Tracker; };
    ::JEBPFBNCALB* get_Tracker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POIONNNNCMJ_GET_TRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBPFBNCALB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POIONNNNCMJ_GET_TRACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POIONNNNCMJ) == 0x20, "POIONNNNCMJ size mismatch");
static_assert(offsetof(POIONNNNCMJ, m_Constraint_k_u_BackingField) == 0x10, "POIONNNNCMJ.m_Constraint_k_u_BackingField offset mismatch");
static_assert(offsetof(POIONNNNCMJ, m_Tracker_k_u_BackingField) == 0x18, "POIONNNNCMJ.m_Tracker_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
