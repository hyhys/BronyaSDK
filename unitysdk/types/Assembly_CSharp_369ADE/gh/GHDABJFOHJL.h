#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHDABJFOHJL_NEHKLHNLJPM_OFFSET UNITYSDK_OFFSET(0x307A5F0)
#define GHDABJFOHJL_ANDEIIDIJNE_OFFSET UNITYSDK_OFFSET(0x307A650)
#define GHDABJFOHJL_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0x307A6A0)
#define GHDABJFOHJL_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0x307A700)

namespace offsets {
struct GHDABJFOHJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJEAPFGBOD = 0x0u;
    static constexpr ::std::size_t kField_LKFELOKEOIG = 0x8u;
    static constexpr ::std::uintptr_t kRva_NEHKLHNLJPM = 0x307A5F0u;
    static constexpr ::std::uintptr_t kRva_ANDEIIDIJNE = 0x307A650u;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0x307A6A0u;
    static constexpr ::std::uintptr_t kRva_FEADNMNABOL = 0x307A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHDABJFOHJL_TypeDefinitionIndex = 60175u;
#pragma pack(push, 1)
struct GHDABJFOHJL {
    ::MDBKAFBKOGM* NDJEAPFGBOD; // 0x0
    ::Il2CppObject* LKFELOKEOIG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NEHKLHNLJPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NEHKLHNLJPM { static constexpr ::std::uintptr_t rva = 0x307A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHKLHNLJPM"; using Fn = Fn_NEHKLHNLJPM; };
    ::System::Boolean NEHKLHNLJPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDABJFOHJL_NEHKLHNLJPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDABJFOHJL_NEHKLHNLJPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANDEIIDIJNE = ::System::Boolean (*)(void*, ::MDBKAFBKOGM*, const ::MethodInfo*);
    struct Hook_ANDEIIDIJNE { static constexpr ::std::uintptr_t rva = 0x307A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDEIIDIJNE"; using Fn = Fn_ANDEIIDIJNE; };
    ::System::Boolean ANDEIIDIJNE(::MDBKAFBKOGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDABJFOHJL_ANDEIIDIJNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDBKAFBKOGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDABJFOHJL_ANDEIIDIJNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEHMLPBHCG = ::System::Void (*)(void*, ::MDBKAFBKOGM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0x307A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Void AIEHMLPBHCG(::MDBKAFBKOGM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDABJFOHJL_AIEHMLPBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDBKAFBKOGM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDABJFOHJL_AIEHMLPBHCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEADNMNABOL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FEADNMNABOL { static constexpr ::std::uintptr_t rva = 0x307A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADNMNABOL"; using Fn = Fn_FEADNMNABOL; };
    ::Il2CppObject* FEADNMNABOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDABJFOHJL_FEADNMNABOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDABJFOHJL_FEADNMNABOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHDABJFOHJL) == 0x10, "GHDABJFOHJL size mismatch");
static_assert(offsetof(GHDABJFOHJL, NDJEAPFGBOD) == 0x0, "GHDABJFOHJL.NDJEAPFGBOD offset mismatch");
static_assert(offsetof(GHDABJFOHJL, LKFELOKEOIG) == 0x8, "GHDABJFOHJL.LKFELOKEOIG offset mismatch");
UNITYSDK_DIAG_POP
