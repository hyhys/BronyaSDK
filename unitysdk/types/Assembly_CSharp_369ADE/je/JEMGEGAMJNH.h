#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEMGEGAMJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC06DD30)
#define JEMGEGAMJNH_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xC06DB00)
#define JEMGEGAMJNH_JLCEBBCCLJJ_OFFSET UNITYSDK_OFFSET(0xC06DB70)
#define JEMGEGAMJNH_LHDLBGLFDMC_OFFSET UNITYSDK_OFFSET(0xC06DBE0)
#define JEMGEGAMJNH_DFBDPIFJEIC_OFFSET UNITYSDK_OFFSET(0xC06DC30)
#define JEMGEGAMJNH_LFPNIPDMOOM_OFFSET UNITYSDK_OFFSET(0xC06DC70)
#define JEMGEGAMJNH_HOBKJMHIJHC_OFFSET UNITYSDK_OFFSET(0xC06DCB0)
#define JEMGEGAMJNH_AHNPFJHEGLA_OFFSET UNITYSDK_OFFSET(0xC06DCF0)

namespace offsets {
struct JEMGEGAMJNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06DD30u;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xC06DB00u;
    static constexpr int kSlot_MNLPJLBAJKJ = 4;
    static constexpr ::std::uintptr_t kRva_JLCEBBCCLJJ = 0xC06DB70u;
    static constexpr int kSlot_JLCEBBCCLJJ = 5;
    static constexpr ::std::uintptr_t kRva_LHDLBGLFDMC = 0xC06DBE0u;
    static constexpr int kSlot_LHDLBGLFDMC = 6;
    static constexpr ::std::uintptr_t kRva_DFBDPIFJEIC = 0xC06DC30u;
    static constexpr int kSlot_DFBDPIFJEIC = 7;
    static constexpr ::std::uintptr_t kRva_LFPNIPDMOOM = 0xC06DC70u;
    static constexpr int kSlot_LFPNIPDMOOM = 8;
    static constexpr ::std::uintptr_t kRva_HOBKJMHIJHC = 0xC06DCB0u;
    static constexpr int kSlot_HOBKJMHIJHC = 9;
    static constexpr ::std::uintptr_t kRva_AHNPFJHEGLA = 0xC06DCF0u;
    static constexpr int kSlot_AHNPFJHEGLA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEMGEGAMJNH_TypeDefinitionIndex = 75073u;
#pragma pack(push, 1)
class JEMGEGAMJNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xC06DB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLCEBBCCLJJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JLCEBBCCLJJ { static constexpr ::std::uintptr_t rva = 0xC06DB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLCEBBCCLJJ"; using Fn = Fn_JLCEBBCCLJJ; };
    ::System::String* JLCEBBCCLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_JLCEBBCCLJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_JLCEBBCCLJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JLCEBBCCLJJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LHDLBGLFDMC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LHDLBGLFDMC { static constexpr ::std::uintptr_t rva = 0xC06DBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LHDLBGLFDMC"; using Fn = Fn_LHDLBGLFDMC; };
    ::System::String* LHDLBGLFDMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_LHDLBGLFDMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_LHDLBGLFDMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LHDLBGLFDMC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFBDPIFJEIC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DFBDPIFJEIC { static constexpr ::std::uintptr_t rva = 0xC06DC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFBDPIFJEIC"; using Fn = Fn_DFBDPIFJEIC; };
    ::System::String* DFBDPIFJEIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_DFBDPIFJEIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_DFBDPIFJEIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DFBDPIFJEIC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LFPNIPDMOOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPNIPDMOOM { static constexpr ::std::uintptr_t rva = 0xC06DC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LFPNIPDMOOM"; using Fn = Fn_LFPNIPDMOOM; };
    ::System::String* LFPNIPDMOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_LFPNIPDMOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_LFPNIPDMOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LFPNIPDMOOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HOBKJMHIJHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJMHIJHC { static constexpr ::std::uintptr_t rva = 0xC06DCB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HOBKJMHIJHC"; using Fn = Fn_HOBKJMHIJHC; };
    ::System::String* HOBKJMHIJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_HOBKJMHIJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_HOBKJMHIJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOBKJMHIJHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHNPFJHEGLA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AHNPFJHEGLA { static constexpr ::std::uintptr_t rva = 0xC06DCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHNPFJHEGLA"; using Fn = Fn_AHNPFJHEGLA; };
    ::System::String* AHNPFJHEGLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEMGEGAMJNH_AHNPFJHEGLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEMGEGAMJNH_AHNPFJHEGLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AHNPFJHEGLA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEMGEGAMJNH) == 0x10, "JEMGEGAMJNH size mismatch");
UNITYSDK_DIAG_POP
