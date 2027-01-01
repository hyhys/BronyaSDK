#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKNDHMPPNNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCACAC10)
#define BKNDHMPPNNH_CCTOR_OFFSET UNITYSDK_OFFSET(0xCACAC20)
#define BKNDHMPPNNH_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0xCACAA20)
#define BKNDHMPPNNH_PIMJNLHCGOL_OFFSET UNITYSDK_OFFSET(0xCACAA60)
#define BKNDHMPPNNH_ACDBKJLJAKM_OFFSET UNITYSDK_OFFSET(0xCACAAE0)
#define BKNDHMPPNNH_OAFOOCLBDKD_OFFSET UNITYSDK_OFFSET(0xCACAB90)

namespace offsets {
struct BKNDHMPPNNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x31F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACAC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCACAC20u;
    static constexpr ::std::uintptr_t kRva_OPGLAKFNMLD = 0xCACAA20u;
    static constexpr int kSlot_OPGLAKFNMLD = 4;
    static constexpr ::std::uintptr_t kRva_PIMJNLHCGOL = 0xCACAA60u;
    static constexpr int kSlot_PIMJNLHCGOL = 5;
    static constexpr ::std::uintptr_t kRva_ACDBKJLJAKM = 0xCACAAE0u;
    static constexpr int kSlot_ACDBKJLJAKM = 6;
    static constexpr ::std::uintptr_t kRva_OAFOOCLBDKD = 0xCACAB90u;
    static constexpr int kSlot_OAFOOCLBDKD = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKNDHMPPNNH_TypeDefinitionIndex = 76738u;
#pragma pack(push, 1)
class BKNDHMPPNNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BALMEHEPCDM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::BALMEHEPCDM**>(::Il2CppClass::GetStaticFieldFromIndex(BKNDHMPPNNH_TypeDefinitionIndex, 0x31F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCACAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OPGLAKFNMLD = ::RPG::Client::Textmap::Parameter::MetricNumberFormatMode (*)(void*, const ::MethodInfo*);
    struct Hook_OPGLAKFNMLD { static constexpr ::std::uintptr_t rva = 0xCACAA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OPGLAKFNMLD"; using Fn = Fn_OPGLAKFNMLD; };
    ::RPG::Client::Textmap::Parameter::MetricNumberFormatMode OPGLAKFNMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_OPGLAKFNMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::Parameter::MetricNumberFormatMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_OPGLAKFNMLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Textmap::Parameter::MetricNumberFormatMode CallVirtual_OPGLAKFNMLD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Textmap::Parameter::MetricNumberFormatMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIMJNLHCGOL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PIMJNLHCGOL { static constexpr ::std::uintptr_t rva = 0xCACAA60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PIMJNLHCGOL"; using Fn = Fn_PIMJNLHCGOL; };
    ::System::String* PIMJNLHCGOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_PIMJNLHCGOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_PIMJNLHCGOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_PIMJNLHCGOL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ACDBKJLJAKM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDBKJLJAKM { static constexpr ::std::uintptr_t rva = 0xCACAAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACDBKJLJAKM"; using Fn = Fn_ACDBKJLJAKM; };
    ::System::String* ACDBKJLJAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_ACDBKJLJAKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_ACDBKJLJAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ACDBKJLJAKM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OAFOOCLBDKD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OAFOOCLBDKD { static constexpr ::std::uintptr_t rva = 0xCACAB90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OAFOOCLBDKD"; using Fn = Fn_OAFOOCLBDKD; };
    ::System::String* OAFOOCLBDKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNDHMPPNNH_OAFOOCLBDKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNDHMPPNNH_OAFOOCLBDKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_OAFOOCLBDKD() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKNDHMPPNNH) == 0x10, "BKNDHMPPNNH size mismatch");
UNITYSDK_DIAG_POP
