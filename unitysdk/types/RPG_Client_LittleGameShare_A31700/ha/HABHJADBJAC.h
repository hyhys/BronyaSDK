#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HABHJADBJAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E611C60)

namespace offsets {
struct HABHJADBJAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38755u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMEEEFHANBE = 0x10u;
    static constexpr ::std::size_t kField_FINHAKENMLD = 0x18u;
    static constexpr ::std::size_t kField_EJBAIBHBJPP = 0x1Cu;
    static constexpr ::std::size_t kField_OMDMEDDJBEN = 0x20u;
    static constexpr ::std::size_t kField_BBFENNFGLHP = 0x24u;
    static constexpr ::std::size_t kField_HLLKBPLHNJJ = 0x28u;
    static constexpr ::std::size_t kField_AHAIKCIPHCG = 0x30u;
    static constexpr ::std::size_t kField_MFCBJINIDDI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E611C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HABHJADBJAC_TypeDefinitionIndex = 38755u;
#pragma pack(push, 1)
class HABHJADBJAC : public ::Il2CppObject {
public:
    ::System::Double KMEEEFHANBE; // 0x10
    ::System::Int32 FINHAKENMLD; // 0x18
    ::System::Int32 EJBAIBHBJPP; // 0x1C
    ::System::Int32 OMDMEDDJBEN; // 0x20
    ::System::Int32 BBFENNFGLHP; // 0x24
    ::System::Double HLLKBPLHNJJ; // 0x28
    ::System::Int32 AHAIKCIPHCG; // 0x30
    ::System::Int32 MFCBJINIDDI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E611C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABHJADBJAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABHJADBJAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HABHJADBJAC) == 0x38, "HABHJADBJAC size mismatch");
static_assert(offsetof(HABHJADBJAC, KMEEEFHANBE) == 0x10, "HABHJADBJAC.KMEEEFHANBE offset mismatch");
static_assert(offsetof(HABHJADBJAC, FINHAKENMLD) == 0x18, "HABHJADBJAC.FINHAKENMLD offset mismatch");
static_assert(offsetof(HABHJADBJAC, EJBAIBHBJPP) == 0x1C, "HABHJADBJAC.EJBAIBHBJPP offset mismatch");
static_assert(offsetof(HABHJADBJAC, OMDMEDDJBEN) == 0x20, "HABHJADBJAC.OMDMEDDJBEN offset mismatch");
static_assert(offsetof(HABHJADBJAC, BBFENNFGLHP) == 0x24, "HABHJADBJAC.BBFENNFGLHP offset mismatch");
static_assert(offsetof(HABHJADBJAC, HLLKBPLHNJJ) == 0x28, "HABHJADBJAC.HLLKBPLHNJJ offset mismatch");
static_assert(offsetof(HABHJADBJAC, AHAIKCIPHCG) == 0x30, "HABHJADBJAC.AHAIKCIPHCG offset mismatch");
static_assert(offsetof(HABHJADBJAC, MFCBJINIDDI) == 0x34, "HABHJADBJAC.MFCBJINIDDI offset mismatch");
UNITYSDK_DIAG_POP
