#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176E0420)

namespace offsets {
struct HDCIKKPIPKA__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78436u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E0420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDCIKKPIPKA__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78436u;
#pragma pack(push, 1)
class HDCIKKPIPKA__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* result; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDCIKKPIPKA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDCIKKPIPKA__u_u_c_u_DisplayClass0_0) == 0x18, "HDCIKKPIPKA__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(HDCIKKPIPKA__u_u_c_u_DisplayClass0_0, result) == 0x10, "HDCIKKPIPKA__u_u_c_u_DisplayClass0_0.result offset mismatch");
UNITYSDK_DIAG_POP
