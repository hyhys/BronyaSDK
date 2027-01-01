#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJKFCOIBIOK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCABDC0)
#define NJKFCOIBIOK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCCABDF0)
#define NJKFCOIBIOK_HBJIKNIIMGN_OFFSET UNITYSDK_OFFSET(0xCCABE60)
#define NJKFCOIBIOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCABF10)
#define NJKFCOIBIOK_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0xCCABF70)

namespace offsets {
struct NJKFCOIBIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80081u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_NIHOBIGHEPD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCABDC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCCABDF0u;
    static constexpr ::std::uintptr_t kRva_HBJIKNIIMGN = 0xCCABE60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCABF10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FOEGMPIAPDG = 0xCCABF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJKFCOIBIOK_TypeDefinitionIndex = 80081u;
#pragma pack(push, 1)
class NJKFCOIBIOK : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::System::Boolean NIHOBIGHEPD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCABDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJKFCOIBIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJKFCOIBIOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCCABDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJKFCOIBIOK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJKFCOIBIOK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBJIKNIIMGN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBJIKNIIMGN { static constexpr ::std::uintptr_t rva = 0xCCABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJIKNIIMGN"; using Fn = Fn_HBJIKNIIMGN; };
    ::System::Void HBJIKNIIMGN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJKFCOIBIOK_HBJIKNIIMGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJKFCOIBIOK_HBJIKNIIMGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCABF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJKFCOIBIOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJKFCOIBIOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FOEGMPIAPDG = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_FOEGMPIAPDG { static constexpr ::std::uintptr_t rva = 0xCCABF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEGMPIAPDG"; using Fn = Fn_FOEGMPIAPDG; };
    ::OBJANKHLNGO* FOEGMPIAPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJKFCOIBIOK_FOEGMPIAPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJKFCOIBIOK_FOEGMPIAPDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJKFCOIBIOK) == 0x20, "NJKFCOIBIOK size mismatch");
static_assert(offsetof(NJKFCOIBIOK, GJALMBBNNOF) == 0x10, "NJKFCOIBIOK.GJALMBBNNOF offset mismatch");
static_assert(offsetof(NJKFCOIBIOK, NIHOBIGHEPD) == 0x18, "NJKFCOIBIOK.NIHOBIGHEPD offset mismatch");
UNITYSDK_DIAG_POP
