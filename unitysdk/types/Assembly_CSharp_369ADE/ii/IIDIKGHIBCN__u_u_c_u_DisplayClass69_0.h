#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB4B50)
#define IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_OBSERVECOMBINEHINTREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0xBDB8750)

namespace offsets {
struct IIDIKGHIBCN__u_u_c_u_DisplayClass69_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88104u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bangbooID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB4B50u;
    static constexpr ::std::uintptr_t kRva_u_u_ObserveCombineHintRequest_b_u_0 = 0xBDB8750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDIKGHIBCN__u_u_c_u_DisplayClass69_0_TypeDefinitionIndex = 88104u;
#pragma pack(push, 1)
class IIDIKGHIBCN__u_u_c_u_DisplayClass69_0 : public ::Il2CppObject {
public:
    ::System::UInt32 bangbooID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ObserveCombineHintRequest_b_u_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ObserveCombineHintRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDB8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObserveCombineHintRequest>b__0"; using Fn = Fn_u_u_ObserveCombineHintRequest_b_u_0; };
    ::System::UInt32 u_u_ObserveCombineHintRequest_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_OBSERVECOMBINEHINTREQUEST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDIKGHIBCN_U_U_C_U_DISPLAYCLASS69_0_OBSERVECOMBINEHINTREQUEST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDIKGHIBCN__u_u_c_u_DisplayClass69_0) == 0x18, "IIDIKGHIBCN__u_u_c_u_DisplayClass69_0 size mismatch");
static_assert(offsetof(IIDIKGHIBCN__u_u_c_u_DisplayClass69_0, bangbooID) == 0x10, "IIDIKGHIBCN__u_u_c_u_DisplayClass69_0.bangbooID offset mismatch");
UNITYSDK_DIAG_POP
