#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBEKMNHAJGA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF76E80)
#define JBEKMNHAJGA_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xBF76E70)

namespace offsets {
struct JBEKMNHAJGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85461u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF76E80u;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xBF76E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBEKMNHAJGA_TypeDefinitionIndex = 85461u;
#pragma pack(push, 1)
class JBEKMNHAJGA : public ::Il2CppObject {
public:
    ::Il2CppList<::MFKCHBKHKLO*>* m_Entries_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF76E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBEKMNHAJGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBEKMNHAJGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entries = ::Il2CppList<::MFKCHBKHKLO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xBF76E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppList<::MFKCHBKHKLO*>* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBEKMNHAJGA_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MFKCHBKHKLO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBEKMNHAJGA_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBEKMNHAJGA) == 0x18, "JBEKMNHAJGA size mismatch");
static_assert(offsetof(JBEKMNHAJGA, m_Entries_k_u_BackingField) == 0x10, "JBEKMNHAJGA.m_Entries_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
