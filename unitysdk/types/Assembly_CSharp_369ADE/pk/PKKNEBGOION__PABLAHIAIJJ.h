#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKKNEBGOION_PABLAHIAIJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD423D50)
#define PKKNEBGOION_PABLAHIAIJJ_NBNJIFPEMMH_OFFSET UNITYSDK_OFFSET(0xD424110)
#define PKKNEBGOION_PABLAHIAIJJ_MMMAJPKLFLH_OFFSET UNITYSDK_OFFSET(0xD4243F0)
#define PKKNEBGOION_PABLAHIAIJJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD41F7C0)

namespace offsets {
struct PKKNEBGOION__PABLAHIAIJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64767u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFICKNNNFGD = 0x10u;
    static constexpr ::std::size_t kField_LKGHPDODGDI = 0x18u;
    static constexpr ::std::size_t kField_EPFJBLDCENH = 0x20u;
    static constexpr ::std::size_t kField_HIPFFICBFEA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD423D50u;
    static constexpr ::std::uintptr_t kRva_NBNJIFPEMMH = 0xD424110u;
    static constexpr ::std::uintptr_t kRva_MMMAJPKLFLH = 0xD4243F0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD41F7C0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKKNEBGOION__PABLAHIAIJJ_TypeDefinitionIndex = 64767u;
#pragma pack(push, 1)
class PKKNEBGOION__PABLAHIAIJJ : public ::Il2CppObject {
public:
    ::Il2CppObject* GFICKNNNFGD; // 0x10
    ::PKKNEBGOION* LKGHPDODGDI; // 0x18
    ::System::UInt32 EPFJBLDCENH; // 0x20
    ::System::Boolean HIPFFICBFEA; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PKKNEBGOION*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD423D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PKKNEBGOION* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_PABLAHIAIJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKKNEBGOION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_PABLAHIAIJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBNJIFPEMMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBNJIFPEMMH { static constexpr ::std::uintptr_t rva = 0xD424110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNJIFPEMMH"; using Fn = Fn_NBNJIFPEMMH; };
    ::System::Void NBNJIFPEMMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_PABLAHIAIJJ_NBNJIFPEMMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_PABLAHIAIJJ_NBNJIFPEMMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMMAJPKLFLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMMAJPKLFLH { static constexpr ::std::uintptr_t rva = 0xD4243F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMAJPKLFLH"; using Fn = Fn_MMMAJPKLFLH; };
    ::System::Void MMMAJPKLFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_PABLAHIAIJJ_MMMAJPKLFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_PABLAHIAIJJ_MMMAJPKLFLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD41F7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_PABLAHIAIJJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_PABLAHIAIJJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKKNEBGOION__PABLAHIAIJJ) == 0x28, "PKKNEBGOION__PABLAHIAIJJ size mismatch");
static_assert(offsetof(PKKNEBGOION__PABLAHIAIJJ, GFICKNNNFGD) == 0x10, "PKKNEBGOION__PABLAHIAIJJ.GFICKNNNFGD offset mismatch");
static_assert(offsetof(PKKNEBGOION__PABLAHIAIJJ, LKGHPDODGDI) == 0x18, "PKKNEBGOION__PABLAHIAIJJ.LKGHPDODGDI offset mismatch");
static_assert(offsetof(PKKNEBGOION__PABLAHIAIJJ, EPFJBLDCENH) == 0x20, "PKKNEBGOION__PABLAHIAIJJ.EPFJBLDCENH offset mismatch");
static_assert(offsetof(PKKNEBGOION__PABLAHIAIJJ, HIPFFICBFEA) == 0x24, "PKKNEBGOION__PABLAHIAIJJ.HIPFFICBFEA offset mismatch");
UNITYSDK_DIAG_POP
