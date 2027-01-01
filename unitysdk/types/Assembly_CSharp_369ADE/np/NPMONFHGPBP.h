#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPMONFHGPBP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC1870)
#define NPMONFHGPBP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDC19E0)
#define NPMONFHGPBP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCDC1700)
#define NPMONFHGPBP_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xCDC18B0)
#define NPMONFHGPBP_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xCDC1940)

namespace offsets {
struct NPMONFHGPBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x4CAF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC1870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDC19E0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCDC1700u;
    static constexpr ::std::uintptr_t kRva_NDINLCMBHMG = 0xCDC18B0u;
    static constexpr ::std::uintptr_t kRva_CBPIGOCOHLK = 0xCDC1940u;
    static constexpr int kSlot_CBPIGOCOHLK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMONFHGPBP_TypeDefinitionIndex = 51410u;
#pragma pack(push, 1)
class NPMONFHGPBP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(NPMONFHGPBP_TypeDefinitionIndex, 0x4CAF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMONFHGPBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMONFHGPBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDC19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMONFHGPBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMONFHGPBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::NPMONFHGPBP* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCDC1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::NPMONFHGPBP* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMONFHGPBP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPMONFHGPBP* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMONFHGPBP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDINLCMBHMG = ::System::Void (*)(::NPMONFHGPBP*, const ::MethodInfo*);
    struct Hook_NDINLCMBHMG { static constexpr ::std::uintptr_t rva = 0xCDC18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDINLCMBHMG"; using Fn = Fn_NDINLCMBHMG; };
    static ::System::Void NDINLCMBHMG(::NPMONFHGPBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMONFHGPBP_NDINLCMBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NPMONFHGPBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMONFHGPBP_NDINLCMBHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBPIGOCOHLK = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CBPIGOCOHLK { static constexpr ::std::uintptr_t rva = 0xCDC1940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBPIGOCOHLK"; using Fn = Fn_CBPIGOCOHLK; };
    ::GGJFAFONDHN* CBPIGOCOHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMONFHGPBP_CBPIGOCOHLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMONFHGPBP_CBPIGOCOHLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CBPIGOCOHLK() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
