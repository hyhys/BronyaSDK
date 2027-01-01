#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC216180)
#define BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_3_OFFSET UNITYSDK_OFFSET(0xC216830)
#define BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_4_OFFSET UNITYSDK_OFFSET(0xC216880)

namespace offsets {
struct BGEKDIJFCBB__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88036u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC216180u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_3 = 0xC216830u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateEntry_b_u_4 = 0xC216880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEKDIJFCBB__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 88036u;
#pragma pack(push, 1)
class BGEKDIJFCBB__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC216180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_3 = ::System::Boolean (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC216830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__3"; using Fn = Fn_u_u_CreateEntry_b_u_3; };
    ::System::Boolean u_u_CreateEntry_b_u_3(::KBOGIAMLFLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KBOGIAMLFLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateEntry_b_u_4 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CreateEntry_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC216880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateEntry>b__4"; using Fn = Fn_u_u_CreateEntry_b_u_4; };
    ::System::Boolean u_u_CreateEntry_b_u_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_U_U_C_U_DISPLAYCLASS20_0_CREATEENTRY_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEKDIJFCBB__u_u_c_u_DisplayClass20_0) == 0x18, "BGEKDIJFCBB__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(BGEKDIJFCBB__u_u_c_u_DisplayClass20_0, id) == 0x10, "BGEKDIJFCBB__u_u_c_u_DisplayClass20_0.id offset mismatch");
UNITYSDK_DIAG_POP
