#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKAAIFEKNP_KHFNHLHDOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x13E23B30)
#define DNKAAIFEKNP_KHFNHLHDOMI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x13E2F8D0)

namespace offsets {
struct DNKAAIFEKNP__KHFNHLHDOMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62408u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAIANGHGOLL = 0x10u;
    static constexpr ::std::size_t kField_NJIOMOHBILM = 0x18u;
    static constexpr ::std::size_t kField_LNINPPNDFMF = 0x1Cu;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x20u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x24u;
    static constexpr ::std::size_t kField_KPMGKCOBHPB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E23B30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x13E2F8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__KHFNHLHDOMI_TypeDefinitionIndex = 62408u;
#pragma pack(push, 1)
class DNKAAIFEKNP__KHFNHLHDOMI : public ::Il2CppObject {
public:
    ::System::String* DAIANGHGOLL; // 0x10
    ::System::Int32 NJIOMOHBILM; // 0x18
    ::System::Int32 LNINPPNDFMF; // 0x1C
    ::System::Int32 FIMNPJLNLEE; // 0x20
    ::System::Int32 DOBKKDIECDO; // 0x24
    ::System::Int32 KPMGKCOBHPB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E23B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_KHFNHLHDOMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_KHFNHLHDOMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x13E2F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_KHFNHLHDOMI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_KHFNHLHDOMI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__KHFNHLHDOMI) == 0x30, "DNKAAIFEKNP__KHFNHLHDOMI size mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, DAIANGHGOLL) == 0x10, "DNKAAIFEKNP__KHFNHLHDOMI.DAIANGHGOLL offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, NJIOMOHBILM) == 0x18, "DNKAAIFEKNP__KHFNHLHDOMI.NJIOMOHBILM offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, LNINPPNDFMF) == 0x1C, "DNKAAIFEKNP__KHFNHLHDOMI.LNINPPNDFMF offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, FIMNPJLNLEE) == 0x20, "DNKAAIFEKNP__KHFNHLHDOMI.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, DOBKKDIECDO) == 0x24, "DNKAAIFEKNP__KHFNHLHDOMI.DOBKKDIECDO offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__KHFNHLHDOMI, KPMGKCOBHPB) == 0x28, "DNKAAIFEKNP__KHFNHLHDOMI.KPMGKCOBHPB offset mismatch");
UNITYSDK_DIAG_POP
