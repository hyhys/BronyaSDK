#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFACIDBLAAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCF910)
#define JFACIDBLAAO_APGGGOFKEDG_OFFSET UNITYSDK_OFFSET(0x1EBCF550)
#define JFACIDBLAAO_JENBKAJFBMH_OFFSET UNITYSDK_OFFSET(0x1EBCF5B0)
#define JFACIDBLAAO_KCKGCBPHGBD_OFFSET UNITYSDK_OFFSET(0x1EBCF6D0)
#define JFACIDBLAAO_KCKGCBPHGBD_OFFSET_2 UNITYSDK_OFFSET(0x1EBCF760)
#define JFACIDBLAAO_CKCLHJNCCLE_OFFSET UNITYSDK_OFFSET(0x1EBCF7F0)
#define JFACIDBLAAO_CKCLHJNCCLE_OFFSET_2 UNITYSDK_OFFSET(0x1EBCF880)

namespace offsets {
struct JFACIDBLAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BLAFDNIANMB = 0x1C460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCF910u;
    static constexpr ::std::uintptr_t kRva_APGGGOFKEDG = 0x1EBCF550u;
    static constexpr ::std::uintptr_t kRva_JENBKAJFBMH = 0x1EBCF5B0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD = 0x1EBCF6D0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD_2 = 0x1EBCF760u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE = 0x1EBCF7F0u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE_2 = 0x1EBCF880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFACIDBLAAO_TypeDefinitionIndex = 44237u;
#pragma pack(push, 1)
class JFACIDBLAAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BLAFDNIANMB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JFACIDBLAAO_TypeDefinitionIndex, 0x1C460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APGGGOFKEDG = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_APGGGOFKEDG { static constexpr ::std::uintptr_t rva = 0x1EBCF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGGGOFKEDG"; using Fn = Fn_APGGGOFKEDG; };
    static ::Il2CppObject* APGGGOFKEDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_APGGGOFKEDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_APGGGOFKEDG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JENBKAJFBMH = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JENBKAJFBMH { static constexpr ::std::uintptr_t rva = 0x1EBCF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENBKAJFBMH"; using Fn = Fn_JENBKAJFBMH; };
    static ::Il2CppObject* JENBKAJFBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_JENBKAJFBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_JENBKAJFBMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCKGCBPHGBD = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD { static constexpr ::std::uintptr_t rva = 0x1EBCF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD; };
    static ::Il2CppObject* KCKGCBPHGBD(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_KCKGCBPHGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_KCKGCBPHGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKGCBPHGBD_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD_2 { static constexpr ::std::uintptr_t rva = 0x1EBCF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD_2; };
    static ::Il2CppObject* KCKGCBPHGBD_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_KCKGCBPHGBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_KCKGCBPHGBD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE { static constexpr ::std::uintptr_t rva = 0x1EBCF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE; };
    static ::Il2CppObject* CKCLHJNCCLE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_CKCLHJNCCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_CKCLHJNCCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE_2 { static constexpr ::std::uintptr_t rva = 0x1EBCF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE_2; };
    static ::Il2CppObject* CKCLHJNCCLE_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFACIDBLAAO_CKCLHJNCCLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFACIDBLAAO_CKCLHJNCCLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFACIDBLAAO) == 0x10, "JFACIDBLAAO size mismatch");
UNITYSDK_DIAG_POP
