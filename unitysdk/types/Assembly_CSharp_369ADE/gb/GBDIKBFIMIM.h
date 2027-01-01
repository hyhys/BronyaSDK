#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBDIKBFIMIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1737FE40)
#define GBDIKBFIMIM_GET_DAY_OFFSET UNITYSDK_OFFSET(0x1737FE50)
#define GBDIKBFIMIM_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x1737FE60)

namespace offsets {
struct GBDIKBFIMIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737FE40u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x1737FE50u;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0x1737FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBDIKBFIMIM_TypeDefinitionIndex = 85773u;
#pragma pack(push, 1)
class GBDIKBFIMIM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Entries_k_u_BackingField; // 0x10
    ::System::UInt32 m_Day_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDIKBFIMIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDIKBFIMIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x1737FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDIKBFIMIM_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDIKBFIMIM_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0x1737FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBDIKBFIMIM_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBDIKBFIMIM_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBDIKBFIMIM) == 0x20, "GBDIKBFIMIM size mismatch");
static_assert(offsetof(GBDIKBFIMIM, m_Entries_k_u_BackingField) == 0x10, "GBDIKBFIMIM.m_Entries_k_u_BackingField offset mismatch");
static_assert(offsetof(GBDIKBFIMIM, m_Day_k_u_BackingField) == 0x18, "GBDIKBFIMIM.m_Day_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
