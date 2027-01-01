#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILPPBGLJABD.h"

#define BPEPAGNCKJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD15A190)
#define BPEPAGNCKJM_FMJPMFEDIJL_OFFSET UNITYSDK_OFFSET(0xD15A050)
#define BPEPAGNCKJM_HKDKHAJDONC_OFFSET UNITYSDK_OFFSET(0xD15A230)
#define BPEPAGNCKJM_JGJONOPAOJK_OFFSET UNITYSDK_OFFSET(0xD15A270)
#define BPEPAGNCKJM_OPMHNOIKBGA_OFFSET UNITYSDK_OFFSET(0xD15A2B0)

namespace offsets {
struct BPEPAGNCKJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64893u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CJOGBBKCCPA = 0x6C350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15A190u;
    static constexpr ::std::uintptr_t kRva_FMJPMFEDIJL = 0xD15A050u;
    static constexpr ::std::uintptr_t kRva_HKDKHAJDONC = 0xD15A230u;
    static constexpr int kSlot_HKDKHAJDONC = 4;
    static constexpr ::std::uintptr_t kRva_JGJONOPAOJK = 0xD15A270u;
    static constexpr int kSlot_JGJONOPAOJK = 5;
    static constexpr ::std::uintptr_t kRva_OPMHNOIKBGA = 0xD15A2B0u;
    static constexpr int kSlot_OPMHNOIKBGA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPEPAGNCKJM_TypeDefinitionIndex = 64893u;
#pragma pack(push, 1)
class BPEPAGNCKJM : public ::ILPPBGLJABD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BPEPAGNCKJM** StaticGet_CJOGBBKCCPA() noexcept {
        return reinterpret_cast<::BPEPAGNCKJM**>(::Il2CppClass::GetStaticFieldFromIndex(BPEPAGNCKJM_TypeDefinitionIndex, 0x6C350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPAGNCKJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPAGNCKJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMJPMFEDIJL = ::BPEPAGNCKJM* (*)(const ::MethodInfo*);
    struct Hook_FMJPMFEDIJL { static constexpr ::std::uintptr_t rva = 0xD15A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJPMFEDIJL"; using Fn = Fn_FMJPMFEDIJL; };
    static ::BPEPAGNCKJM* FMJPMFEDIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPAGNCKJM_FMJPMFEDIJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPEPAGNCKJM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPAGNCKJM_FMJPMFEDIJL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKDKHAJDONC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKDKHAJDONC { static constexpr ::std::uintptr_t rva = 0xD15A230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKDKHAJDONC"; using Fn = Fn_HKDKHAJDONC; };
    ::System::Boolean HKDKHAJDONC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPAGNCKJM_HKDKHAJDONC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPAGNCKJM_HKDKHAJDONC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKDKHAJDONC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JGJONOPAOJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGJONOPAOJK { static constexpr ::std::uintptr_t rva = 0xD15A270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JGJONOPAOJK"; using Fn = Fn_JGJONOPAOJK; };
    ::System::Boolean JGJONOPAOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPAGNCKJM_JGJONOPAOJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPAGNCKJM_JGJONOPAOJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGJONOPAOJK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OPMHNOIKBGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPMHNOIKBGA { static constexpr ::std::uintptr_t rva = 0xD15A2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPMHNOIKBGA"; using Fn = Fn_OPMHNOIKBGA; };
    ::System::Boolean OPMHNOIKBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPAGNCKJM_OPMHNOIKBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPAGNCKJM_OPMHNOIKBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPMHNOIKBGA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPEPAGNCKJM) == 0x30, "BPEPAGNCKJM size mismatch");
UNITYSDK_DIAG_POP
