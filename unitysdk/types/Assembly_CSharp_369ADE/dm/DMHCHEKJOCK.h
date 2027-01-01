#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMHCHEKJOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x109B40)
#define DMHCHEKJOCK_JLIPLEDKMLL_OFFSET UNITYSDK_OFFSET(0x1065ED0)

namespace offsets {
struct DMHCHEKJOCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEEGOOPGJKL = 0x0u;
    static constexpr ::std::size_t kField_MOFNCMKCFMP = 0x8u;
    static constexpr ::std::size_t kField_BBEOHEKDCKN = 0x10u;
    static constexpr ::std::size_t kField_DLNEOGECKDF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109B40u;
    static constexpr ::std::uintptr_t kRva_JLIPLEDKMLL = 0x1065ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHCHEKJOCK_TypeDefinitionIndex = 82802u;
#pragma pack(push, 1)
struct DMHCHEKJOCK {
    ::Il2CppObject* FEEGOOPGJKL; // 0x0
    ::LLAJMFHDHNK* MOFNCMKCFMP; // 0x8
    ::ENGCILFEIDN* BBEOHEKDCKN; // 0x10
    ::EOKBDDNBFDN* DLNEOGECKDF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::LLAJMFHDHNK* a2, ::ENGCILFEIDN* a3, ::EOKBDDNBFDN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHCHEKJOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHCHEKJOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JLIPLEDKMLL = ::Il2CppArray<::AOPFJGOELGI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JLIPLEDKMLL { static constexpr ::std::uintptr_t rva = 0x1065ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIPLEDKMLL"; using Fn = Fn_JLIPLEDKMLL; };
    ::Il2CppArray<::AOPFJGOELGI*>* JLIPLEDKMLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHCHEKJOCK_JLIPLEDKMLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AOPFJGOELGI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHCHEKJOCK_JLIPLEDKMLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHCHEKJOCK) == 0x20, "DMHCHEKJOCK size mismatch");
static_assert(offsetof(DMHCHEKJOCK, FEEGOOPGJKL) == 0x0, "DMHCHEKJOCK.FEEGOOPGJKL offset mismatch");
static_assert(offsetof(DMHCHEKJOCK, MOFNCMKCFMP) == 0x8, "DMHCHEKJOCK.MOFNCMKCFMP offset mismatch");
static_assert(offsetof(DMHCHEKJOCK, BBEOHEKDCKN) == 0x10, "DMHCHEKJOCK.BBEOHEKDCKN offset mismatch");
static_assert(offsetof(DMHCHEKJOCK, DLNEOGECKDF) == 0x18, "DMHCHEKJOCK.DLNEOGECKDF offset mismatch");
UNITYSDK_DIAG_POP
