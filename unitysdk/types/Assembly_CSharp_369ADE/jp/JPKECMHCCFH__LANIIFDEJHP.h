#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKECMHCCFH_LANIIFDEJHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E3A70)
#define JPKECMHCCFH_LANIIFDEJHP_DGPLJLNMIDO_OFFSET UNITYSDK_OFFSET(0xC1E3A90)
#define JPKECMHCCFH_LANIIFDEJHP_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xC1E3F70)
#define JPKECMHCCFH_LANIIFDEJHP_LFPNIPDMOOM_OFFSET UNITYSDK_OFFSET(0xC1E3FC0)
#define JPKECMHCCFH_LANIIFDEJHP_HOBKJMHIJHC_OFFSET UNITYSDK_OFFSET(0xC1E4010)

namespace offsets {
struct JPKECMHCCFH__LANIIFDEJHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E3A70u;
    static constexpr ::std::uintptr_t kRva_DGPLJLNMIDO = 0xC1E3A90u;
    static constexpr int kSlot_DGPLJLNMIDO = 4;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xC1E3F70u;
    static constexpr int kSlot_MNLPJLBAJKJ = 5;
    static constexpr ::std::uintptr_t kRva_LFPNIPDMOOM = 0xC1E3FC0u;
    static constexpr int kSlot_LFPNIPDMOOM = 6;
    static constexpr ::std::uintptr_t kRva_HOBKJMHIJHC = 0xC1E4010u;
    static constexpr int kSlot_HOBKJMHIJHC = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKECMHCCFH__LANIIFDEJHP_TypeDefinitionIndex = 75386u;
#pragma pack(push, 1)
class JPKECMHCCFH__LANIIFDEJHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LANIIFDEJHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LANIIFDEJHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGPLJLNMIDO = ::DKMNJFFMIFK (*)(void*, const ::MethodInfo*);
    struct Hook_DGPLJLNMIDO { static constexpr ::std::uintptr_t rva = 0xC1E3A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGPLJLNMIDO"; using Fn = Fn_DGPLJLNMIDO; };
    ::DKMNJFFMIFK DGPLJLNMIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LANIIFDEJHP_DGPLJLNMIDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DKMNJFFMIFK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LANIIFDEJHP_DGPLJLNMIDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DKMNJFFMIFK CallVirtual_DGPLJLNMIDO() {
        return ::unitysdk::invoke_virtual<::DKMNJFFMIFK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xC1E3F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LANIIFDEJHP_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LANIIFDEJHP_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LFPNIPDMOOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPNIPDMOOM { static constexpr ::std::uintptr_t rva = 0xC1E3FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LFPNIPDMOOM"; using Fn = Fn_LFPNIPDMOOM; };
    ::System::String* LFPNIPDMOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LANIIFDEJHP_LFPNIPDMOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LANIIFDEJHP_LFPNIPDMOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LFPNIPDMOOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HOBKJMHIJHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJMHIJHC { static constexpr ::std::uintptr_t rva = 0xC1E4010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HOBKJMHIJHC"; using Fn = Fn_HOBKJMHIJHC; };
    ::System::String* HOBKJMHIJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LANIIFDEJHP_HOBKJMHIJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LANIIFDEJHP_HOBKJMHIJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOBKJMHIJHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKECMHCCFH__LANIIFDEJHP) == 0x10, "JPKECMHCCFH__LANIIFDEJHP size mismatch");
UNITYSDK_DIAG_POP
