#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDMAOFKFDEE.h"

#define GDGBGBCOGFM_CTOR_OFFSET UNITYSDK_OFFSET(0x17421680)
#define GDGBGBCOGFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17421690)
#define GDGBGBCOGFM_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x174215B0)
#define GDGBGBCOGFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x174215C0)

namespace offsets {
struct GDGBGBCOGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x55BA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17421680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17421690u;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0x174215B0u;
    static constexpr int kSlot_IMGJKLCIGEL = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x174215C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDGBGBCOGFM_TypeDefinitionIndex = 81107u;
#pragma pack(push, 1)
class GDGBGBCOGFM : public ::CDMAOFKFDEE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GDGBGBCOGFM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::GDGBGBCOGFM**>(::Il2CppClass::GetStaticFieldFromIndex(GDGBGBCOGFM_TypeDefinitionIndex, 0x55BA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17421680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBGBCOGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBGBCOGFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17421690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBGBCOGFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBGBCOGFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IMGJKLCIGEL = ::MKJAGOGKIGA (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0x174215B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::MKJAGOGKIGA IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBGBCOGFM_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MKJAGOGKIGA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBGBCOGFM_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKJAGOGKIGA CallVirtual_IMGJKLCIGEL() {
        return ::unitysdk::invoke_virtual<::MKJAGOGKIGA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x174215C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGBGBCOGFM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGBGBCOGFM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDGBGBCOGFM) == 0x10, "GDGBGBCOGFM size mismatch");
UNITYSDK_DIAG_POP
